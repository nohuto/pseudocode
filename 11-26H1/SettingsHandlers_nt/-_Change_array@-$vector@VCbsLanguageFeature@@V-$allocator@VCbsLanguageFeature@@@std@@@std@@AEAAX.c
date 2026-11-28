/*
 * XREFs of ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x1800E1434
 * Callers:
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800D7EC4 (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800D82B8 (--$_Emplace_reallocate@VCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLang.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800D7E20 (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 */

__int64 __fastcall std::vector<CbsLanguageFeature>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  CbsLanguageFeature *v6; // rcx
  __int64 result; // rax

  v6 = *(CbsLanguageFeature **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v6, *(CbsLanguageFeature **)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6 << 6);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 192 * a3;
  result = a2 + 192 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
