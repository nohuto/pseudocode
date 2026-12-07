/*
 * XREFs of ?RegisterLightCoordspace@CPreWalkVisual@@SAXPEAVCVisual@@PEAVCCompositionLight@@@Z
 * Callers:
 *     ?UpdateRegistrationWithCompositor@CCompositionLight@@IEAAXPEAVCVisual@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@PEBVCVisual@@@?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@AEAAPEAPEBVCVisual@@QEAPEBV2@$$QEAPEBV2@@Z
 *     ??$_Try_emplace@AEBQEAVCVisual@@$$T@?$_Hash@V?$_Umap_traits@PEAVCVisual@@VCPreWalkVisual@@V?$_Uhash_compare@PEAVCVisual@@U?$hash@PEAVCVisual@@@std@@U?$equal_to@PEAVCVisual@@@3@@std@@V?$allocator@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@_N@1@AEBQEAVCVisual@@$$QEA$$T@Z
 */

void __fastcall CPreWalkVisual::RegisterLightCoordspace(struct CVisual *a1, struct CCompositionLight *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  _BYTE *v5; // rdx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  struct CVisual *v7; // [rsp+40h] [rbp+8h] BYREF
  struct CCompositionLight *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = a1;
  std::_Hash<std::_Umap_traits<CVisual *,CPreWalkVisual,std::_Uhash_compare<CVisual *,std::hash<CVisual *>,std::equal_to<CVisual *>>,std::allocator<std::pair<CVisual * const,CPreWalkVisual>>,0>>::_Try_emplace<CVisual * const &,std::nullptr_t>(
    (float *)g_pComposition + 1560,
    (__int64)v6,
    &v7);
  v3 = v6[0];
  v4 = v6[0] + 24LL;
  v5 = *(_BYTE **)(v6[0] + 32LL);
  if ( v5 == *(_BYTE **)(v6[0] + 40LL) )
  {
    std::vector<CVisual const *>::_Emplace_reallocate<CVisual const *>(v4, v5, &v8);
  }
  else
  {
    *(_QWORD *)v5 = a2;
    *(_QWORD *)(v4 + 8) += 8LL;
  }
  *(_BYTE *)(v3 + 49) = 1;
}
