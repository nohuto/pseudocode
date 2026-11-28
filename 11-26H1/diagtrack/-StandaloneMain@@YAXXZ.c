/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x180231378
 * Callers:
 *     RunDll32Main @ 0x1802321A0 (RunDll32Main.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801DBBE8 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18022EFDC (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022F614 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _StandaloneMain_::_2_::_lambda_1_::operator() @ 0x18022F75C (_StandaloneMain_--_2_--_lambda_1_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x18022F98C (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18023094C (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x180231B84 (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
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
  _QWORD v9[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v11; // [rsp+80h] [rbp-80h]
  __int16 v12; // [rsp+81h] [rbp-7Fh]
  char v13; // [rsp+83h] [rbp-7Dh]
  __int64 v14; // [rsp+84h] [rbp-7Ch]
  int v15; // [rsp+8Ch] [rbp-74h]
  _QWORD v16[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v17[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v18[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v19; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      byte_180405643);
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
  qword_1804884C0 = (__int64)g_stopEvent;
  v19 = 0LL;
  std::wstring::wstring(v9);
  std::wstring::wstring(v10);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  std::wstring::wstring(v16);
  std::wstring::wstring(v17);
  std::wstring::wstring(v18);
  HIDWORD(v19) = 0;
  v6 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, v9);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)v9);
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
