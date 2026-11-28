/*
 * XREFs of ??$_Construct_in_place@UAppData@Diagnostics@Microsoft@@$$V@std@@YAXAEAUAppData@Diagnostics@Microsoft@@@Z @ 0x1800876B4
 * Callers:
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1800874F4 (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall std::_Construct_in_place<Microsoft::Diagnostics::AppData,>(char *a1)
{
  memset_0(a1, 0, 0x98uLL);
  std::wstring::wstring(a1);
  std::wstring::wstring(a1 + 32);
  std::wstring::wstring(a1 + 64);
  *((_WORD *)a1 + 48) = 0;
  *((_QWORD *)a1 + 13) = 0LL;
  std::wstring::wstring(a1 + 112);
  *((_WORD *)a1 + 72) = 3;
}
