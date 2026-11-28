/*
 * XREFs of ??0AutoFindFile@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180072F4C
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033B0D0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall AutoFindFile::AutoFindFile(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  std::wstring::wstring(a1 + 4, a3);
  a1[8] = -1LL;
  *((_WORD *)a1 + 36) = 0;
  memset_0((char *)a1 + 76, 0, 0x250uLL);
  std::wstring::assign<std::wstring_view,0>(a1);
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v5 = a1[2] - 1LL;
  if ( *(_WORD *)(v4 + 2 * v5) == 92 )
    std::wstring::_Eos(a1, v5);
  return a1;
}
