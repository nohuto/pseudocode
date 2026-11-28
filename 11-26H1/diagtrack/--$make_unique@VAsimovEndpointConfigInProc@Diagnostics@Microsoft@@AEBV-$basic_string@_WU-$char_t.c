/*
 * XREFs of ??$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@$0A@@std@@YA?AV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180240CE4
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024A3D8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovEndpointConfigInProc,std::wstring const &,std::wstring const &,0>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h] BYREF
  char *v11; // [rsp+80h] [rbp+8h]

  v11 = (char *)operator new(0xA0uLL);
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view(a3, &v9);
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, &v10);
  *(_QWORD *)v11 = &Microsoft::Diagnostics::AsimovEndpointConfigInProc::`vftable';
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v11 + 8), 256);
  std::wstring::wstring((__int64)(v11 + 88), &v7);
  std::wstring::wstring((__int64)(v11 + 120), &v8);
  v11[152] = 1;
  *a1 = v11;
  return a1;
}
