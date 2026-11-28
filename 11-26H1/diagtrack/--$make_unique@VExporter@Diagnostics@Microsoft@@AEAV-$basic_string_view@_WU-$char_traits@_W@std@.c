/*
 * XREFs of ??$make_unique@VExporter@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1802EA350
 * Callers:
 *     ?LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802EA7DC (-LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::Exporter,std::wstring_view &,0>(_QWORD *a1, __int128 *a2)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v6; // [rsp+50h] [rbp+8h]

  v6 = operator new(0xB0uLL);
  v5 = *a2;
  std::wstring::wstring((__int64)v6, &v5);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v6 + 4), 256);
  v6[14] = 0LL;
  v6[15] = 0LL;
  v6[16] = 0LL;
  v6[17] = 0LL;
  v6[18] = 0LL;
  v6[19] = 0LL;
  v6[20] = 0LL;
  *((_BYTE *)v6 + 168) = 0;
  *a1 = v6;
  return a1;
}
