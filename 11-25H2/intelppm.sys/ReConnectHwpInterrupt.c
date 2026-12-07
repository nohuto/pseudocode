/*
 * XREFs of ReConnectHwpInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 */

NTSTATUS ReConnectHwpInterrupt()
{
  NTSTATUS result; // eax
  char v1[4]; // [rsp+28h] [rbp-10h]

  result = HalPrivateDispatchTable[117]((__int64)HwpInterruptService);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v1 = result;
    return WPP_RECORDER_SF_D(
             WPP_GLOBAL_Control->AutoLogContext,
             2u,
             (ULONG)3,
             0xFu,
             (LPGUID)&WPP_ebd3271b8335377535034de79afdf4e9_Traceguids,
             *(_DWORD *)v1);
  }
  return result;
}
