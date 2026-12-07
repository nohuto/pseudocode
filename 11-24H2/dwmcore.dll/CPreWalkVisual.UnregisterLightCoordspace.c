/*
 * XREFs of ?UnregisterLightCoordspace@CPreWalkVisual@@SAXPEAVCVisual@@PEAVCCompositionLight@@@Z
 * Callers:
 *     ??1CCompositionDistantLight@@EEAA@XZ
 *     ??1CCompositionPointLight@@EEAA@XZ
 *     ??1CCompositionSpotLight@@EEAA@XZ
 *     ?UpdateRegistrationWithCompositor@CCompositionLight@@IEAAXPEAVCVisual@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAVCVisual@@$$T@?$_Hash@V?$_Umap_traits@PEAVCVisual@@VCPreWalkVisual@@V?$_Uhash_compare@PEAVCVisual@@U?$hash@PEAVCVisual@@@std@@U?$equal_to@PEAVCVisual@@@3@@std@@V?$allocator@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@_N@1@AEBQEAVCVisual@@$$QEA$$T@Z
 *     ?RemoveIfUnused@CPreWalkVisual@@CAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@std@@@std@@@std@@@Z
 *     __std_find_trivial_8
 *     memmove_0
 */

void __fastcall CPreWalkVisual::UnregisterLightCoordspace(struct CVisual *a1, struct CCompositionLight *a2)
{
  __int64 v3; // rdi
  __m128i *trivial_8; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  struct CVisual *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  std::_Hash<std::_Umap_traits<CVisual *,CPreWalkVisual,std::_Uhash_compare<CVisual *,std::hash<CVisual *>,std::equal_to<CVisual *>>,std::allocator<std::pair<CVisual * const,CPreWalkVisual>>,0>>::_Try_emplace<CVisual * const &,std::nullptr_t>(
    (float *)g_pComposition + 1560,
    (__int64)v5,
    &v6);
  v3 = v5[0];
  trivial_8 = (__m128i *)_std_find_trivial_8(
                           *(const __m128i **)(v5[0] + 24LL),
                           *(const __m128i **)(v5[0] + 32LL),
                           (unsigned __int64)a2);
  memmove_0(trivial_8, &trivial_8->m128i_u64[1], *(_QWORD *)(v3 + 32) - (_QWORD)&trivial_8->m128i_i64[1]);
  *(_QWORD *)(v3 + 32) -= 8LL;
  if ( *(_QWORD *)(v3 + 24) == *(_QWORD *)(v3 + 32) )
  {
    *(_BYTE *)(v3 + 49) = 0;
    CPreWalkVisual::RemoveIfUnused((_BYTE *)v3);
  }
}
