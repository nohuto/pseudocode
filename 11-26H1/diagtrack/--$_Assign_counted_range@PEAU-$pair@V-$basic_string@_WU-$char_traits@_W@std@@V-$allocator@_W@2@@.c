/*
 * XREFs of ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@_K@Z @ 0x18002BDD4
 * Callers:
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x180029CA8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ??4?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002BEFC (--4-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 * Callees:
 *     ??$_Copy_n_unchecked4@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@_KPEAU12@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_K0@Z @ 0x18002DC00 (--$_Copy_n_unchecked4@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18002DCB4 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??$_Uninitialized_copy_n@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_K0AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x18002DE78 (--$_Uninitialized_copy_n@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_K@Z @ 0x1801E982C (-_Clear_and_reserve_geometric@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Assign_counted_range<std::pair<std::wstring,unsigned long> *>(
        __int64 a1,
        struct ValueTypePair *a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  struct ValueTypePair *v6; // rbp
  char *v7; // r8
  char *v8; // r14
  __int64 result; // rax

  v3 = *(char **)a1;
  v6 = a2;
  if ( a3 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3) )
  {
    std::vector<std::pair<std::wstring,unsigned long>>::_Clear_and_reserve_geometric(a1, a3);
LABEL_6:
    result = std::_Uninitialized_copy_n<std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(v6);
    v8 = (char *)result;
    goto LABEL_4;
  }
  v7 = *(char **)(a1 + 8);
  if ( a3 > 0xCCCCCCCCCCCCCCCDuLL * ((v7 - v3) >> 3) )
  {
    while ( v3 != v7 )
    {
      std::wstring::operator=(v3, v6);
      *((_DWORD *)v3 + 8) = *((_DWORD *)v6 + 8);
      v3 += 40;
      v7 = *(char **)(a1 + 8);
      v6 = (struct ValueTypePair *)((char *)v6 + 40);
    }
    goto LABEL_6;
  }
  v8 = &v3[40 * a3];
  std::_Copy_n_unchecked4<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::pair<std::wstring,unsigned long> *>(
    a2,
    a3,
    v3);
  result = std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v8, *(_QWORD *)(a1 + 8));
LABEL_4:
  *(_QWORD *)(a1 + 8) = v8;
  return result;
}
