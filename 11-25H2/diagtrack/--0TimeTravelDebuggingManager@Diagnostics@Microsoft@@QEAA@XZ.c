/*
 * XREFs of ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AA24C
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802796D8 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5B8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015EF40 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
char *__fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager(char *pv)
{
  _TP_TIMER **v2; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  int v7; // eax
  _TP_TIMER *v8; // rax
  const char *v9; // r9
  __int128 v11; // [rsp+20h] [rbp-60h] BYREF
  _FILETIME pftDueTime; // [rsp+30h] [rbp-50h] BYREF
  __int128 v13; // [rsp+40h] [rbp-40h] BYREF
  char *v14; // [rsp+50h] [rbp-30h]
  _BYTE v15[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v14 = pv;
  *(_QWORD *)pv = 0LL;
  v2 = (_TP_TIMER **)(pv + 8);
  *((_QWORD *)pv + 1) = 0LL;
  pv[16] = 0;
  *(GUID *)(pv + 24) = GUID_NULL;
  *((_DWORD *)pv + 10) = 0;
  *((_OWORD *)pv + 3) = 0LL;
  *((_QWORD *)pv + 8) = 0LL;
  *((_QWORD *)pv + 9) = 7LL;
  *((_WORD *)pv + 24) = 0;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(pv + 80), 256);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(void)>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x10,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v4);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv,
    ThreadpoolTimer);
  std::wstring::wstring((__int64)v15, &off_18039C960);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v15, 1, 0LL);
  v11 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v15);
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v11);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
  *(_QWORD *)&v11 = v5;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v5 + 2 * v6) );
  *((_QWORD *)&v11 + 1) = v6;
  v13 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v11, 0, &v13);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v7);
  pftDueTime = (_FILETIME)-72000000000LL;
  v8 = CreateThreadpoolTimer(
         (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders(void)>,
         pv,
         0LL);
  if ( !v8 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v9);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v2,
    v8);
  SetThreadpoolTimer(*v2, &pftDueTime, 0x6DDD00u, 0x3E8u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  return pv;
}
