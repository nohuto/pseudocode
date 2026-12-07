/*
 * XREFs of ?ContinueWaitingForRTActive@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@IEAAJXZ
 * Callers:
 *     ?NonRTGrabSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAPEAVCAudioProcessorRTCoreData@@XZ
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@IEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::ContinueWaitingForRTActive(__int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  CompareAddress = 0LL;
  if ( WaitOnAddress((volatile void *)(a1 + 128), &CompareAddress, 8uLL, 0xFFFFFFFF) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    493LL,
    (__int64)"avcore\\audiocore\\Engine\\Include\\RealTimeSafeStruct.h",
    (const char *)0x887C0033LL);
  return 2289827891LL;
}
