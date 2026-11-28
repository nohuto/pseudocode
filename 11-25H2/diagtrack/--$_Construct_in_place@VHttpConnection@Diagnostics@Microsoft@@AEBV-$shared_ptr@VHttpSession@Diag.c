/*
 * XREFs of ??$_Construct_in_place@VHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAVNetworkCost@23@@std@@YAXAEAVHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAVNetworkCost@23@@Z @ 0x1802F07F8
 * Callers:
 *     ??$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAVNetworkCost@23@@std@@YA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x1801466F8 (--$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV-$shared_ptr@VHttpSession@Diagnostics@.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x18002956C (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::HttpConnection,std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,std::wstring_view &,Microsoft::Diagnostics::NetworkCost &>(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  _QWORD *v4; // rax
  char v5; // r9
  __int64 v6; // r10
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a3;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v8,
    a2);
  v9 = v3;
  return Microsoft::Diagnostics::HttpConnection::HttpConnection(v6, v4, (__int64)&v9, v5);
}
