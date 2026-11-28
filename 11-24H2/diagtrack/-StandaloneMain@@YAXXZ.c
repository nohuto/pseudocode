/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x1801CE56C
 * Callers:
 *     RunDll32Main @ 0x1801CF3C0 (RunDll32Main.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017574C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1801CC1F8 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CC798 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _StandaloneMain_::_2_::_lambda_1_::operator() @ 0x1801CC864 (_StandaloneMain_--_2_--_lambda_1_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x1801CCB1C (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x1801CDA80 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x1801CEDB4 (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1DC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F785C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void StandaloneMain(void)
{
  __int64 v0; // rcx
  unsigned __int64 v1; // r9
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  signed int v5; // eax
  unsigned int v6; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int *v7; // [rsp+28h] [rbp-D8h] BYREF
  char v8; // [rsp+30h] [rbp-D0h]
  __int128 v9; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  __int128 v11; // [rsp+60h] [rbp-A0h]
  __m128i v12; // [rsp+70h] [rbp-90h]
  char v13; // [rsp+80h] [rbp-80h]
  __int16 v14; // [rsp+81h] [rbp-7Fh]
  char v15; // [rsp+83h] [rbp-7Dh]
  __int64 v16; // [rsp+84h] [rbp-7Ch]
  int v17; // [rsp+8Ch] [rbp-74h]
  __int128 v18; // [rsp+90h] [rbp-70h]
  __m128i v19; // [rsp+A0h] [rbp-60h]
  __int128 v20; // [rsp+B0h] [rbp-50h]
  __m128i v21; // [rsp+C0h] [rbp-40h]
  __int128 v22; // [rsp+D0h] [rbp-30h]
  __m128i v23; // [rsp+E0h] [rbp-20h]
  __int128 v24; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      byte_1803F71EE);
  v6 = 0;
  v7 = &v6;
  v8 = 1;
  if ( !MarkDiagTrackActive() )
  {
    v6 = 183;
    goto LABEL_14;
  }
  if ( (int)CreateDiagTrackShutdownEvent(1) < 0 )
    goto LABEL_14;
  qword_1804751B0 = (__int64)g_stopEvent;
  v24 = 0LL;
  v9 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9) = 0;
  v11 = 0LL;
  v12 = si128;
  LOWORD(v11) = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v19 = si128;
  LOWORD(v18) = 0;
  v20 = 0LL;
  v21 = si128;
  LOWORD(v20) = 0;
  v22 = 0LL;
  v23 = si128;
  LOWORD(v22) = 0;
  HIDWORD(v24) = 0;
  v6 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, &v9);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)&v9);
  v1 = v6;
  if ( (v6 & 0x80000000) != 0 )
  {
    v2 = 831LL;
LABEL_13:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)v1);
    goto LABEL_14;
  }
  WaitForDiagTrackShutdownEvent();
  if ( !std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(v4, v3) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x348,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)0x46B,
      v6);
  v5 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v6 = v5;
  if ( v5 < 0 )
  {
    v1 = (unsigned int)v5;
    v2 = 846LL;
    goto LABEL_13;
  }
LABEL_14:
  v8 = 0;
  StandaloneMain_::_2_::_lambda_1_::operator()((int **)&v7);
}
