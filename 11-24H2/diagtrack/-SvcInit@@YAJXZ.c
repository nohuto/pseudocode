/*
 * XREFs of ?SvcInit@@YAJXZ @ 0x1801CEA00
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x1801CDF90 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180021F58 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180116714 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1801550A8 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180199DEC (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CC798 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x1801CCB1C (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801CCB80 (-EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801CCC20 (-EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801CCCBC (-EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCE08 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x1801CDB20 (-RegisterStopCallback@@YAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@details@wil@@QEAA_NXZ @ 0x1801CEF2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@d.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1DC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SvcInit(void)
{
  signed int DiagTrackShutdownEvent; // eax
  signed int v1; // ebx
  int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  char IsEnabled; // al
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // eax
  int v13; // [rsp+28h] [rbp-E0h]
  bool v14; // [rsp+38h] [rbp-D0h] BYREF
  signed int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+68h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+78h] [rbp-90h]
  __int128 v20; // [rsp+88h] [rbp-80h]
  __m128i v21; // [rsp+98h] [rbp-70h]
  char v22; // [rsp+A8h] [rbp-60h]
  __int16 v23; // [rsp+A9h] [rbp-5Fh]
  char v24; // [rsp+ABh] [rbp-5Dh]
  __int64 v25; // [rsp+ACh] [rbp-5Ch]
  int v26; // [rsp+B4h] [rbp-54h]
  __int128 v27; // [rsp+B8h] [rbp-50h]
  __m128i v28; // [rsp+C8h] [rbp-40h]
  __int128 v29; // [rsp+D8h] [rbp-30h]
  __m128i v30; // [rsp+E8h] [rbp-20h]
  __int128 v31; // [rsp+F8h] [rbp-10h]
  __m128i v32; // [rsp+108h] [rbp+0h]
  __int128 v33; // [rsp+118h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(0);
  v1 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v2 = ReportSvcStatus(1u, DiagTrackShutdownEvent, 0);
    if ( v2 < 0 )
    {
      v3 = 650LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    return (unsigned int)v1;
  }
  v14 = 0;
  v16 = *(_OWORD *)&off_18039AD30;
  v17 = *(_OWORD *)&off_18039AD20;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v17, &v16, &v14) >= 0 && v14 )
  {
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v5,
        byte_1803F7311);
  }
  else
  {
    v1 = Microsoft::Diagnostics::Utils::Os::EnableSignatureMitigation();
    if ( v1 < 0 )
    {
      v6 = 671LL;
      goto LABEL_14;
    }
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableDynamicCodeMitigation();
  if ( v1 < 0 )
  {
    v6 = 675LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableRuntimeControlFlowGuard();
  if ( v1 < 0 )
  {
    v6 = 678LL;
    goto LABEL_14;
  }
  std::set_new_handler((void (*)(void))FailFast);
  qword_1804751B0 = (__int64)g_stopEvent;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::GetImpl'::`2'::impl);
  v22 = 0;
  v25 = 0LL;
  v33 = 0LL;
  v18 = 0LL;
  LOWORD(v18) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v21 = si128;
  v20 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v28 = si128;
  LOWORD(v20) = 0;
  LOWORD(v27) = 0;
  LOWORD(v29) = 0;
  LOWORD(v31) = 0;
  v30 = si128;
  v32 = si128;
  if ( IsEnabled )
  {
    v23 = 0;
    v24 = 0;
    v26 = 0;
    HIDWORD(v33) = 0;
    v1 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, &v18);
    Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)&v18);
    if ( v1 < 0 )
    {
      if ( !byte_18047517A || (unsigned int)(v1 + 2017128354) > 1 )
      {
        v12 = wil::verify_hresult<long>(v1);
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          711LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v12,
          v13);
      }
      if ( (unsigned int)dword_180466348 > 2 )
      {
        if ( tlgKeywordOn((__int64)&dword_180466348, 16LL) )
        {
          v15 = v1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v8,
            byte_1803F72CF,
            v9,
            v10,
            (__int64)&v15);
        }
      }
      v2 = ReportSvcStatus(1u, v1, 0);
      if ( v2 < 0 )
      {
        v3 = 706LL;
        goto LABEL_4;
      }
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
      return (unsigned int)v1;
    }
  }
  else
  {
    v23 = 0;
    v24 = 0;
    v26 = 0;
    HIDWORD(v33) = 0;
    v11 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, &v18);
    if ( v11 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        717LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v11,
        v13);
    Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)&v18);
  }
  v1 = RegisterStopCallback();
  if ( v1 < 0 )
  {
    v6 = 722LL;
    goto LABEL_14;
  }
  v1 = ReportSvcStatus(4u, 0, 0);
  if ( v1 < 0 )
  {
    v6 = 725LL;
    goto LABEL_14;
  }
  return 0LL;
}
