/*
 * XREFs of Controller_IsRunningWithIrqlRaisedAndTracked
 * Callers:
 *     ESM_RunStateMachine
 *     ESM_ShouldQueueWorkItem
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

char __fastcall Controller_IsRunningWithIrqlRaisedAndTracked(__int64 a1)
{
  ULONG CurrentProcessorNumber; // eax
  ULONG_PTR v3; // rax
  char v5[4]; // [rsp+28h] [rbp-10h]

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( CurrentProcessorNumber >= *(_DWORD *)(a1 + 1440) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = CurrentProcessorNumber;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0x172u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_DWORD *)v5);
    }
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(
           WdfDriverGlobals,
           *(_QWORD *)a1);
    KeBugCheckEx(0x144u, 4uLL, v3, 2uLL, 4uLL);
  }
  return *(_BYTE *)(*(_QWORD *)(a1 + 1432) + 2LL * CurrentProcessorNumber);
}
