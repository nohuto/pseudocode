/*
 * XREFs of ??$_Construct@$0A@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXD_K@Z @ 0x180081060
 * Callers:
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@N@Z @ 0x180080A30 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@N@Z.c)
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180080AD0 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180081028 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800EEAA8 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F408C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801255BC (-_Xlen_string@std@@YAXXZ.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

void *__fastcall std::string::_Construct<0,char>(_QWORD *a1, char a2, size_t a3)
{
  int v5; // ebp
  void *result; // rax
  __int64 v7; // rbx
  _BYTE *v8; // rax
  _BYTE *v9; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  v5 = a2;
  a1[3] = 15LL;
  if ( a3 > 0xF )
  {
    v7 = std::string::_Calculate_growth(a1, a3);
    v8 = (_BYTE *)std::allocator<char>::allocate(a1, v7 + 1);
    *a1 = v8;
    a1[2] = a3;
    a1[3] = v7;
    v9 = v8;
    result = memset_0(v8, v5, a3);
    v9[a3] = 0;
  }
  else
  {
    a1[2] = a3;
    result = memset_0(a1, a2, a3);
    *((_BYTE *)a1 + a3) = 0;
  }
  return result;
}
