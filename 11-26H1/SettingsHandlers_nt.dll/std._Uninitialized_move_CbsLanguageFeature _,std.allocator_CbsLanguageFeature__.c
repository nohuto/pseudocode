/*
 * XREFs of ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 *     ??$construct@VCbsLanguageFeature@@V1@@?$_Default_allocator_traits@V?$allocator@VCbsLanguageFeature@@@std@@@std@@SAXAEAV?$allocator@VCbsLanguageFeature@@@1@QEAVCbsLanguageFeature@@$$QEAV3@@Z
 */

CbsLanguageFeature *__fastcall std::_Uninitialized_move<CbsLanguageFeature *>(
        __int64 a1,
        __int64 a2,
        CbsLanguageFeature *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 192LL )
  {
    std::_Default_allocator_traits<std::allocator<CbsLanguageFeature>>::construct<CbsLanguageFeature,CbsLanguageFeature>(
      a1,
      (__int64)a3,
      i);
    a3 = (CbsLanguageFeature *)((char *)a3 + 192);
  }
  std::_Destroy_range<std::allocator<CbsLanguageFeature>>(a3, a3);
  return a3;
}
