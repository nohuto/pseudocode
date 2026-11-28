/*
 * XREFs of ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x18011B660
 * Callers:
 *     ??$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAVNetworkCost@23@@std@@YA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x18015BC54 (--$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV-$shared_ptr@VHttpSession@Diagnostics@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011C0F4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x18011C2EC (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::HttpConnection::HttpConnection(__int64 a1, _QWORD *a2, _QWORD *a3, char a4)
{
  __int64 v7; // rax
  const WCHAR *v8; // rsi
  HINTERNET *v9; // rbx
  HINTERNET v10; // rax
  const char *v11; // r9
  const char *v12; // r9
  const char *v13; // r9
  std::_Ref_count_base *v14; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h]
  _QWORD *v18; // [rsp+30h] [rbp-D0h]
  _DWORD Buffer[7]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+5Ch] [rbp-A4h]
  __int64 v21; // [rsp+64h] [rbp-9Ch]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v17 = a1;
  v18 = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v7 = a2[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v8 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring(a1 + 16, a3);
  *(_BYTE *)(a1 + 48) = a4;
  v9 = (HINTERNET *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v16, *(void **)(*(_QWORD *)a1 + 120LL));
  if ( *((_QWORD *)v8 + 3) > 7uLL )
    v8 = *(const WCHAR **)v8;
  v10 = WinHttpConnect(*(HINTERNET *)(*(_QWORD *)a1 + 128LL), v8, 0x1BBu, 0);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    a1 + 56,
    v10);
  if ( !*v9 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpconnection.cpp",
      v11);
  if ( *(_BYTE *)(a1 + 48) == (*v9 == 0LL) )
  {
    memset_0(Buffer, 0, 0xE8uLL);
    Buffer[0] = 65538;
    v21 = 1LL;
    v20 = 4LL;
    Buffer[5] = 1;
    Buffer[6] = 1;
    if ( !WinHttpSetOption(*v9, 0x83u, Buffer, 0xE8u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2F,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpconnection.cpp",
        v12);
  }
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v13);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v16);
  v14 = (std::_Ref_count_base *)a2[1];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a1;
}
