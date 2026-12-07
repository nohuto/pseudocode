/*
 * XREFs of ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U3@U2@U2@U2@U2@U2@U2@U2@U2@U3@U2@U2@U2@U2@U3@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444AEBU?$_tlgWrapSz@G@@44445444444445444454444@Z
 *     ??1AppLayoutOperationData@TabletModeTraceLogging@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(
        TabletModeTraceLogging::ApplyLayoutOperationHelper *this,
        struct IAppLayoutOperation *a2)
{
  int AppLayoutOperationData; // eax
  const struct _tlgProvider_t *v4; // rdi
  const GUID *v5; // rax
  int v6; // [rsp+110h] [rbp-80h] BYREF
  int v7; // [rsp+114h] [rbp-7Ch] BYREF
  int v8; // [rsp+118h] [rbp-78h] BYREF
  int v9; // [rsp+11Ch] [rbp-74h] BYREF
  int v10; // [rsp+120h] [rbp-70h] BYREF
  int v11; // [rsp+124h] [rbp-6Ch] BYREF
  int v12; // [rsp+128h] [rbp-68h] BYREF
  int v13; // [rsp+12Ch] [rbp-64h] BYREF
  int v14; // [rsp+130h] [rbp-60h] BYREF
  int v15; // [rsp+134h] [rbp-5Ch] BYREF
  int v16; // [rsp+138h] [rbp-58h] BYREF
  int v17; // [rsp+13Ch] [rbp-54h] BYREF
  int v18; // [rsp+140h] [rbp-50h] BYREF
  int v19; // [rsp+144h] [rbp-4Ch] BYREF
  int v20; // [rsp+148h] [rbp-48h] BYREF
  int v21; // [rsp+14Ch] [rbp-44h] BYREF
  int v22; // [rsp+150h] [rbp-40h] BYREF
  int v23; // [rsp+154h] [rbp-3Ch] BYREF
  int v24; // [rsp+158h] [rbp-38h] BYREF
  int v25; // [rsp+15Ch] [rbp-34h] BYREF
  int v26; // [rsp+160h] [rbp-30h] BYREF
  int v27; // [rsp+164h] [rbp-2Ch] BYREF
  int v28; // [rsp+168h] [rbp-28h] BYREF
  int v29; // [rsp+16Ch] [rbp-24h] BYREF
  DWORD CurrentThreadId; // [rsp+170h] [rbp-20h] BYREF
  const WCHAR *v31; // [rsp+178h] [rbp-18h] BYREF
  const WCHAR *v32; // [rsp+180h] [rbp-10h] BYREF
  const WCHAR *v33; // [rsp+188h] [rbp-8h] BYREF
  const WCHAR *v34; // [rsp+190h] [rbp+0h] BYREF
  __int64 v35; // [rsp+198h] [rbp+8h] BYREF
  _DWORD v36[10]; // [rsp+1A0h] [rbp+10h] BYREF
  const WCHAR *v37; // [rsp+1C8h] [rbp+38h]
  __int128 v38; // [rsp+1D0h] [rbp+40h]
  __int64 v39; // [rsp+1E0h] [rbp+50h]
  __int64 v40; // [rsp+1E8h] [rbp+58h]
  __int128 v41; // [rsp+1F0h] [rbp+60h]
  __int64 v42; // [rsp+200h] [rbp+70h]
  __int64 v43; // [rsp+208h] [rbp+78h]
  __int64 v44; // [rsp+210h] [rbp+80h]
  int v45; // [rsp+218h] [rbp+88h]
  int v46; // [rsp+21Ch] [rbp+8Ch]
  int v47; // [rsp+220h] [rbp+90h]
  int v48; // [rsp+224h] [rbp+94h]
  __int128 v49; // [rsp+240h] [rbp+B0h]
  __int64 v50; // [rsp+250h] [rbp+C0h]
  __int64 v51; // [rsp+258h] [rbp+C8h]
  __int64 v52; // [rsp+260h] [rbp+D0h]
  const WCHAR *v53; // [rsp+268h] [rbp+D8h]
  __int128 v54; // [rsp+270h] [rbp+E0h]
  __int64 v55; // [rsp+280h] [rbp+F0h]
  __int64 v56; // [rsp+288h] [rbp+F8h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+128h]

  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  AppLayoutOperationData = TabletModeTraceLogging::GetAppLayoutOperationData(
                             a2,
                             (struct TabletModeTraceLogging::AppLayoutOperationData *)v36);
  if ( AppLayoutOperationData >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
    v4 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v4 > 5u )
    {
      v6 = HIDWORD(v56);
      v7 = v56;
      v8 = HIDWORD(v55);
      v9 = v55;
      v31 = v53;
      v10 = HIDWORD(v52);
      v11 = v52;
      v12 = HIDWORD(v51);
      v13 = v51;
      v32 = (const WCHAR *)v49;
      v14 = v48;
      v15 = v47;
      v16 = v46;
      v17 = v45;
      v18 = HIDWORD(v44);
      v19 = v44;
      v20 = HIDWORD(v43);
      v21 = v43;
      v33 = (const WCHAR *)v41;
      v22 = HIDWORD(v40);
      v23 = v40;
      v24 = HIDWORD(v39);
      v25 = v39;
      v34 = v37;
      v26 = v36[3];
      v27 = v36[2];
      v28 = v36[1];
      v29 = v36[0];
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0LL;
      v5 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v4,
        byte_18088FB07,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v5,
        (__int64)&v35,
        (__int64)&CurrentThreadId,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        &v34,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        &v33,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        &v32,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v10,
        &v31,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v7,
        (__int64)&v6);
    }
    wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      216LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)(unsigned int)AppLayoutOperationData);
  }
  TabletModeTraceLogging::AppLayoutOperationData::~AppLayoutOperationData((TabletModeTraceLogging::AppLayoutOperationData *)v36);
}
