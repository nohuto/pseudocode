/*
 * XREFs of ??0AutoFindFile@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18017C870
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180351600 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall AutoFindFile::AutoFindFile(_QWORD *a1, __int128 *a2, _QWORD *a3)
{
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  std::wstring::wstring(a1);
  std::wstring::wstring((__int64)(a1 + 4), a3);
  a1[8] = -1LL;
  *((_WORD *)a1 + 36) = 0;
  memset_0((char *)a1 + 76, 0, 0x250uLL);
  v11 = *a2;
  std::wstring::assign<std::wstring_view,0>(a1, &v11);
  v6 = a1;
  v7 = a1[3];
  if ( v7 > 7 )
    v6 = (_QWORD *)*a1;
  v8 = a1[2] - 1LL;
  if ( *((_WORD *)v6 + v8) == 92 )
  {
    a1[2] = v8;
    v9 = a1;
    if ( v7 > 7 )
      v9 = (_QWORD *)*a1;
    *((_WORD *)v9 + v8) = 0;
  }
  return a1;
}
