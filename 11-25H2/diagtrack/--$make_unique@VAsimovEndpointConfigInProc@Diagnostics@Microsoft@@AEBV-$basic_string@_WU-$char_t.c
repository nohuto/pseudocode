/*
 * XREFs of ??$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@$0A@@std@@YA?AV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1801E9564
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F4798 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovEndpointConfigInProc,std::wstring const &,std::wstring const &,0>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h] BYREF
  char *v9; // [rsp+80h] [rbp+8h]

  v9 = (char *)operator new(0x70uLL);
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view(a3);
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(a2);
  *(_QWORD *)v9 = &Microsoft::Diagnostics::AsimovEndpointConfigInProc::`vftable';
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(v9 + 8), 256);
  std::wstring::wstring((__int64)(v9 + 40), &v7);
  std::wstring::wstring((__int64)(v9 + 72), &v8);
  v9[104] = 1;
  *a1 = v9;
  return a1;
}
