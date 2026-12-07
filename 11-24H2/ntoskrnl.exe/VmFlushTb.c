/*
 * XREFs of VmFlushTb
 * Callers:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     MiFlushTbList
 * Callees:
 *     VmpFlushTb
 */

struct _KTHREAD *__fastcall VmFlushTb(unsigned int a1, unsigned __int64 *a2, int a3)
{
  struct _KTHREAD *result; // rax
  __int64 Blink; // rcx

  if ( a3 == 1 )
  {
    result = KeGetCurrentThread();
    Blink = (__int64)result->ApcState.Process[3].ProcessListEntry.Blink;
    if ( Blink )
    {
      return (struct _KTHREAD *)VmpFlushTb(Blink, a1, a2);
    }
  }
  return result;
}
