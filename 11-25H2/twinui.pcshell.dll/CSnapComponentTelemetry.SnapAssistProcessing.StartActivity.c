/*
 * XREFs of ?StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callers:
 *     ??$Start@AEAPEAUIApplicationView@@AEAW4WINDOW_SNAPPING_MODE@@AEAW4SNAP_ASSIST_VIEW_FLAGS@@@SnapAssistProcessing@CSnapComponentTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEAW4WINDOW_SNAPPING_MODE@@AEAW4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@54444444@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetTelemetryIdForView@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=5
void __fastcall CSnapComponentTelemetry::SnapAssistProcessing::StartActivity(
        __int64 a1,
        int (__fastcall ***a2)(ApplicationViewTraceLoggingHelpers *, GUID *, int *),
        unsigned __int16 **a3,
        int a4)
{
  int v5; // r15d
  int TelemetryIdForView; // eax
  int (__fastcall **v9)(ApplicationViewTraceLoggingHelpers *, GUID *, int *); // rax
  int v10; // eax
  int v11; // eax
  int (__fastcall **v12)(ApplicationViewTraceLoggingHelpers *, GUID *, int *); // rax
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // rdi
  WCHAR *v15; // rbx
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rax
  const GUID *v18; // rax
  int v19; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+84h] [rbp-7Ch] BYREF
  int v21; // [rsp+88h] [rbp-78h] BYREF
  int v22; // [rsp+8Ch] [rbp-74h] BYREF
  int v23; // [rsp+90h] [rbp-70h] BYREF
  int v24; // [rsp+94h] [rbp-6Ch] BYREF
  int v25; // [rsp+98h] [rbp-68h] BYREF
  int v26; // [rsp+9Ch] [rbp-64h] BYREF
  DWORD CurrentThreadId; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  const WCHAR *v32; // [rsp+C8h] [rbp-38h] BYREF
  const WCHAR *v33; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v35[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v36; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v5 = (int)a3;
  v35[0] = 0LL;
  v35[1] = (LPVOID)-1LL;
  v35[2] = (LPVOID)-1LL;
  TelemetryIdForView = ApplicationViewTraceLoggingHelpers::GetTelemetryIdForView(a2, (struct IApplicationView *)v35, a3);
  if ( TelemetryIdForView < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      310LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)TelemetryIdForView);
  }
  pv = 0LL;
  v9 = *a2;
  v30 = -1LL;
  v31 = -1LL;
  v10 = ((__int64 (__fastcall *)(int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, int *), LPVOID *))v9[17])(
          a2,
          &pv);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      313LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v10);
  }
  v36 = 0LL;
  v11 = ((__int64 (__fastcall *)(int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, int *), __int128 *))(*a2)[16])(
          a2,
          &v36);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      316LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v11);
  }
  v19 = 0;
  v12 = *a2;
  v28 = 0LL;
  if ( v12[13]((ApplicationViewTraceLoggingHelpers *)a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (int *)&v28) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 32LL))(v28, &v19);
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v13 = WindowManagementLogging::Provider();
  v14 = (__int64)v13;
  v15 = (WCHAR *)v35[0];
  if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x200000000000LL) )
  {
    v20 = HIDWORD(v36);
    v21 = DWORD2(v36);
    v22 = DWORD1(v36);
    v23 = v36;
    v24 = v19;
    v25 = a4;
    v26 = v5;
    v16 = &pvData;
    v17 = &pvData;
    if ( v15 )
    {
      v17 = v15;
    }
    v32 = v17;
    if ( pv )
    {
      v16 = (const WCHAR *)pv;
    }
    v33 = v16;
    CurrentThreadId = GetCurrentThreadId();
    v34 = 0LL;
    v18 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v14,
      byte_1808980FC,
      (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
      v18,
      (__int64)&v34,
      (__int64)&CurrentThreadId,
      &v33,
      &v32,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20);
  }
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(a1);
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v30 = 0LL;
  v31 = 0LL;
  if ( v15 )
  {
    CoTaskMemFree(v15);
  }
}
