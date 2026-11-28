/*
 * XREFs of ?GetActiveUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1801FC79C
 * Callers:
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802772C8 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800EAE8C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetActiveUserSidForSession(
        Microsoft::Diagnostics::UserManager *this,
        __int64 a2,
        unsigned int a3)
{
  int SessionActiveShellUserToken; // eax
  int v8; // eax
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  _QWORD *i; // rcx
  int v11; // [rsp+20h] [rbp-38h]
  _BYTE v12[48]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h]
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v15 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  if ( a3 == -1 )
  {
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2, (__int64)qword_180472818);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
    return a2;
  }
  else
  {
    v14 = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &v14,
      0LL);
    SessionActiveShellUserToken = UMgrGetSessionActiveShellUserToken(a3, &v14);
    if ( SessionActiveShellUserToken < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        586LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)SessionActiveShellUserToken,
        v11);
    v16 = 0LL;
    v8 = UMgrQueryUserContext(v14, &v16);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        589LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v8,
        v11);
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a3);
    for ( i = (_QWORD *)*((_QWORD *)Session + 1); i != *((_QWORD **)Session + 2); i += 14 )
    {
      if ( *i == v16 )
      {
        std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2, (__int64)(i + 1));
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
        return a2;
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2, (__int64)qword_180472818);
    return a2;
  }
}
