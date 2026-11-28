/*
 * XREFs of ??$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@std@@YAXAEAVHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@Z @ 0x1800DB730
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1800DB504 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x1800281F0 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::HttpSession,Microsoft::Diagnostics::ProxyOptions const &,unsigned __int64 &,Microsoft::Diagnostics::HttpTimeouts * &>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __m128i **a4)
{
  __m128i *v6; // rdi
  __int64 v7; // rsi
  _BYTE v9[32]; // [rsp+20h] [rbp-78h] BYREF
  int v10; // [rsp+40h] [rbp-58h]
  _BYTE v11[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v12[40]; // [rsp+68h] [rbp-30h] BYREF

  v6 = *a4;
  v7 = *a3;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v9, a2);
  v10 = *(_DWORD *)(a2 + 32);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v11, a2 + 40);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v12, a2 + 72);
  v12[32] = *(_BYTE *)(a2 + 104);
  return Microsoft::Diagnostics::HttpSession::HttpSession(a1, (Microsoft::Diagnostics::ProxyOptions *)v9, v7, v6);
}
