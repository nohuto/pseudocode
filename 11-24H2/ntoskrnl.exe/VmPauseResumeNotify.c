/*
 * XREFs of VmPauseResumeNotify
 * Callers:
 *     <none>
 * Callees:
 *     VmpPauseResumeNotify
 */

__int64 __fastcall VmPauseResumeNotify(int a1)
{
  struct _LIST_ENTRY *Blink; // rcx

  Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( Blink )
  {
    return VmpPauseResumeNotify((__int64)Blink, a1);
  }
  else
  {
    return 3221225608LL;
  }
}
