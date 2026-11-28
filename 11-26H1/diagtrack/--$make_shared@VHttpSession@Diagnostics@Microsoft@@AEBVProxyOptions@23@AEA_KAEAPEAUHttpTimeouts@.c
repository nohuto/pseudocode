/*
 * XREFs of ??$make_shared@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@std@@YA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@34@@Z @ 0x18011D1B0
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x18011D86C (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x18011D2A0 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::HttpSession,Microsoft::Diagnostics::ProxyOptions const &,unsigned __int64 &,Microsoft::Diagnostics::HttpTimeouts * &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  _BYTE v11[32]; // [rsp+30h] [rbp-88h] BYREF
  int v12; // [rsp+50h] [rbp-68h]
  _BYTE v13[32]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v14[40]; // [rsp+78h] [rbp-40h] BYREF
  _DWORD *v15; // [rsp+C0h] [rbp+8h]

  v15 = operator new(0x98uLL);
  *(_OWORD *)v15 = 0LL;
  v15[2] = 1;
  v15[3] = 1;
  *(_QWORD *)v15 = &std::_Ref_count_obj2<Microsoft::Diagnostics::HttpSession>::`vftable';
  v8 = *a4;
  v9 = *a3;
  std::wstring::wstring((__int64)v11, (_QWORD *)a2);
  v12 = *(_DWORD *)(a2 + 32);
  std::wstring::wstring((__int64)v13, (_QWORD *)(a2 + 40));
  std::wstring::wstring((__int64)v14, (_QWORD *)(a2 + 72));
  v14[32] = *(_BYTE *)(a2 + 104);
  Microsoft::Diagnostics::HttpSession::HttpSession(v15 + 4, v11, v9, v8);
  *a1 = v15 + 4;
  a1[1] = v15;
  return a1;
}
