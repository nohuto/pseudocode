/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801663A4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165588 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166364 (--$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRunEx.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@VActionType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180165534 (--0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@VActionType@12@V-$basic_string_view@_WU-$char_tra.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::RunExeWithArgsActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::RunExeWithArgsActionDef>(
        __int64 a1)
{
  __int64 v2; // rdx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::RunExeWithArgsActionDef>::`vftable';
  v4[0] = &Src;
  v4[1] = std::_WChar_traits<wchar_t>::length((__int64)&Src, 15LL);
  Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef((_QWORD *)(a1 + 16), v2, v4);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::RunExeWithArgsActionDef::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 184));
  return a1;
}
