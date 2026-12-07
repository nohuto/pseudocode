/*
 * XREFs of DwmpShutdownWinlogonMouseThread
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ??1CKstBase@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@CKstBase@@QEAAXXZ
 */

__int64 DwmpShutdownWinlogonMouseThread()
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  CKstBase *v4; // rbx
  HANDLE ProcessHeap; // rax
  _TP_TIMER *v6[4]; // [rsp+40h] [rbp-30h] BYREF
  char v7; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  GUID *v9; // [rsp+80h] [rbp+10h] BYREF
  GUID *v10; // [rsp+88h] [rbp+18h] BYREF
  __int64 v11; // [rsp+90h] [rbp+20h] BYREF

  if ( gpKstWinLogon )
  {
    v7 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v6, 0);
      v7 = 1;
    }
    CKstBase::Stop((HANDLE *)gpKstWinLogon);
    v4 = gpKstWinLogon;
    if ( gpKstWinLogon )
    {
      CKstBase::~CKstBase((HANDLE *)gpKstWinLogon);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v4);
    }
    gpKstWinLogon = 0LL;
    if ( (unsigned int)dword_18001A000 > 5
      && (qword_18001A010 & 0x400000000000LL) != 0
      && (qword_18001A018 & 0x400000000000LL) == qword_18001A018 )
    {
      v11 = 0x1000000LL;
      v9 = &gDwmInitTargetAppSessionGuid;
      v10 = &gDwmInitTelemetryActivityId;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
        v1,
        byte_1800158A7,
        v2,
        v3,
        (__int64)&v11,
        (__int64 *)&v10,
        (__int64 *)&v9);
    }
    if ( v7 )
    {
      CallWithHangTimeout::~CallWithHangTimeout(v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2007LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwminit\\dll\\dwminit.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
