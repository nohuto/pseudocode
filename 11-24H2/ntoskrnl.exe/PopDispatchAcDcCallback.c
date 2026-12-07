/*
 * XREFs of PopDispatchAcDcCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExNotifyCallback
 */

struct _KTHREAD *PopDispatchAcDcCallback()
{
  struct _KTHREAD *result; // rax

  ExNotifyCallback(ExCbPowerState, (PVOID)1, (PVOID)(dword_140F0D06C == 0));
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return result;
}
