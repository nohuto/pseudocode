/*
 * XREFs of ?DetachFromChannel@CAnimationGlobalConfiguration@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase@PEAVCChannelContext@@@?$_Hash@V?$_Umap_traits@PEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@V?$_Uhash_compare@PEAVCChannelContext@@U?$hash@PEAVCChannelContext@@@std@@U?$equal_to@PEAVCChannelContext@@@3@@std@@V?$allocator@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@4@$0A@@std@@@std@@AEAA_KAEBQEAVCChannelContext@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2776256824@@@details@wil@@QEAA_NXZ
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 */

void __fastcall CAnimationGlobalConfiguration::DetachFromChannel(
        CAnimationGlobalConfiguration *this,
        struct CChannelContext *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  struct CChannelContext *v6; // [rsp+48h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2776256824>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2776256824>::GetImpl'::`2'::impl) )
  {
    if ( *((struct CChannelContext **)this + 7) == a2 )
    {
      v4 = *((_QWORD *)this + 3);
      v6 = a2;
      std::_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>::_Erase<CChannelContext *>(
        *(_QWORD *)(v4 + 864) + 456LL,
        (__int64)&v6);
      *((_BYTE *)this + 80) &= ~1u;
    }
    CResource::DetachFromChannel(this, a2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = a2;
    std::_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>::_Erase<CChannelContext *>(
      *(_QWORD *)(v5 + 864) + 456LL,
      (__int64)&v6);
    *((_BYTE *)this + 80) &= ~1u;
  }
}
