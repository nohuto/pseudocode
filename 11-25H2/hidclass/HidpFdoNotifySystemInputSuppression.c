/*
 * XREFs of HidpFdoNotifySystemInputSuppression @ 0x18001E218
 * Callers:
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x180018270 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     TraceLoggingInputSuppressionEntry @ 0x18001DDD4 (TraceLoggingInputSuppressionEntry.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall HidpFdoNotifySystemInputSuppression(__int64 a1, int a2)
{
  NTSTATUS v4; // r10d
  __int64 v5; // rax
  char v6; // dl
  KIRQL v7; // al
  KIRQL NewIrql[4]; // [rsp+68h] [rbp+17h] BYREF
  ULONG v9; // [rsp+6Ch] [rbp+1Bh] BYREF
  ULONG ChangeStamp; // [rsp+70h] [rbp+1Fh] BYREF
  __int128 Buffer; // [rsp+78h] [rbp+27h] BYREF
  __int64 v12; // [rsp+88h] [rbp+37h]

  if ( a2 )
  {
    v9 = 24;
    *(_QWORD *)(a1 + 1824) = 0LL;
    ChangeStamp = 0;
    v12 = 0LL;
    Buffer = 0LL;
    _InterlockedExchange64((volatile __int64 *)(a1 + 1816), MEMORY[0xFFFFF78000000014]);
    v4 = ZwQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0LL, 0LL, &ChangeStamp, &Buffer, &v9);
    if ( v4 >= 0 && v9 == 24 )
    {
      v5 = Buffer - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
      if ( (_QWORD)Buffer == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
        v5 = *((_QWORD *)&Buffer + 1) - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
      if ( !v5 )
        *(_QWORD *)(a1 + 1824) = v12;
    }
    else
    {
      v6 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 672),
          2u,
          9u,
          0x23u,
          (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
          *(_QWORD *)a1,
          v4,
          v9);
    }
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  *(_DWORD *)(a1 + 1776) = a2;
  NewIrql[0] = v7;
  HidFdoRunTimePolicyEngine(a1, NewIrql);
  if ( a2 )
    TraceLoggingInputSuppressionEntry();
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), NewIrql[0]);
}
