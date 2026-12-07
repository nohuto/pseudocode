/*
 * XREFs of ?RemoveIfUnused@CPreWalkVisual@@CAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@std@@@std@@@std@@@Z
 * Callers:
 *     ?ProcessSetTransformParent@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORMPARENT@@@Z
 *     ?RemoveProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?UnregisterLightCoordspace@CPreWalkVisual@@SAXPEAVCVisual@@PEAVCCompositionLight@@@Z
 *     ?UnregisterTransformParentChild@CPreWalkVisual@@SAXPEAVCVisual@@@Z
 * Callees:
 *     ??$?RPEAVCInteractionTracker@@@?$_Uhash_compare@PEAVCInteractionTracker@@U?$hash@PEAVCInteractionTracker@@@std@@U?$equal_to@PEAVCInteractionTracker@@@3@@std@@QEBA_KAEBQEAVCInteractionTracker@@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall CPreWalkVisual::RemoveIfUnused(_BYTE *a1)
{
  __int64 v1; // rax
  __int64 *v2; // r10
  _QWORD *v3; // r11
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx

  if ( !a1[48] && !a1[49] && !a1[50] )
  {
    v1 = std::_Uhash_compare<CInteractionTracker *,std::hash<CInteractionTracker *>,std::equal_to<CInteractionTracker *>>::operator()<CInteractionTracker *>(
           (__int64)a1,
           (__int64)(a1 + 16));
    v4 = v3[783];
    v5 = 2 * (v3[786] & v1);
    if ( *(__int64 **)(v4 + 16 * (v3[786] & v1) + 8) == v2 )
    {
      if ( *(__int64 **)(v4 + 16 * (v3[786] & v1)) == v2 )
      {
        v6 = v3[781];
        *(_QWORD *)(v4 + 8 * v5) = v6;
      }
      else
      {
        v6 = v2[1];
      }
      *(_QWORD *)(v4 + 8 * v5 + 8) = v6;
    }
    else if ( *(__int64 **)(v4 + 16 * (v3[786] & v1)) == v2 )
    {
      *(_QWORD *)(v4 + 16 * (v3[786] & v1)) = *v2;
    }
    v7 = *v2;
    --v3[782];
    *(_QWORD *)v2[1] = v7;
    *(_QWORD *)(v7 + 8) = v2[1];
    std::_List_node<std::pair<CVisual * const,CPreWalkVisual>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<CVisual * const,CPreWalkVisual>,void *>>>(
      v7,
      v2);
  }
}
