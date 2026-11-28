/*
 * XREFs of ??$construct@U?$pair@KK@std@@AEAKAEAK@?$_Default_allocator_traits@V?$allocator@U?$pair@KK@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@KK@std@@@1@QEAU?$pair@KK@1@AEAK2@Z @ 0x1802FDC30
 * Callers:
 *     ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x1802FC248 (--$_Emplace_reallocate@AEAKAEAK@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@A.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::pair<unsigned long,unsigned long>>>::construct<std::pair<unsigned long,unsigned long>,unsigned long &,unsigned long &>(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *a2 = *a3;
  result = *a4;
  a2[1] = result;
  return result;
}
