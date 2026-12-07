/*
 * XREFs of DwmpNotifyUserLogoff
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NXZ
 *     ?DoStackCaptureDirect@@YAXJI@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 */

__int64 DwmpNotifyUserLogoff()
{
  unsigned int v0; // ebx
  CApiPortClient *v1; // rcx
  __int16 v2; // r8
  void *v3; // r9
  HANDLE v4; // rbx
  int v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-50h]
  _TP_TIMER *v8[2]; // [rsp+40h] [rbp-30h] BYREF
  RTL_SRWLOCK SRWLock; // [rsp+50h] [rbp-20h] BYREF
  DWORD ProcessId; // [rsp+58h] [rbp-18h]
  char v11; // [rsp+60h] [rbp-10h]
  int v12; // [rsp+80h] [rbp+10h] BYREF
  ULONG v13; // [rsp+88h] [rbp+18h] BYREF

  v0 = 0;
  v11 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v8, 0);
    v11 = 1;
  }
  AcquireSRWLockShared(&gDwmStateLock);
  if ( ghDwmProcess )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
      && v11 )
    {
      v4 = ghDwmProcess;
      AcquireSRWLockExclusive(&SRWLock);
      ProcessId = GetProcessId(v4);
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v12 = 0;
    v13 = 536870915;
    v5 = CApiPortClient::SendRequest(v1, &v13, v2, v3, v7, &v12);
    v0 = v5;
    if ( v5 < 0 )
    {
      DoStackCaptureDirect(v5, 1796);
    }
  }
  TraceLoggingWriteEtw(8, v0, 0);
  ReleaseSRWLockShared(&gDwmStateLock);
  if ( v11 )
  {
    CallWithHangTimeout::~CallWithHangTimeout(v8);
  }
  return v0;
}
