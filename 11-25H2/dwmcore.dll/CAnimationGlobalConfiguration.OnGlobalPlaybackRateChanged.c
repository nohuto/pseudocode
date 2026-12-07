/*
 * XREFs of ?OnGlobalPlaybackRateChanged@CAnimationGlobalConfiguration@@QEAAXXZ
 * Callers:
 *     ?SetGlobalPlaybackRate@?$CAnimationGlobalConfigurationGeneratedT@VCAnimationGlobalConfiguration@@VCResource@@@@QEAAJM@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAVCChannelContext@@$$V@?$_Hash@V?$_Umap_traits@PEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@V?$_Uhash_compare@PEAVCChannelContext@@U?$hash@PEAVCChannelContext@@@std@@U?$equal_to@PEAVCChannelContext@@@3@@std@@V?$allocator@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@PEAX@std@@_N@1@AEBQEAVCChannelContext@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2776256824@@@details@wil@@QEAA_NXZ
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

void __fastcall CAnimationGlobalConfiguration::OnGlobalPlaybackRateChanged(CAnimationGlobalConfiguration *this)
{
  char IsEnabled; // al
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2776256824>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2776256824>::GetImpl'::`2'::impl);
  if ( (*((_BYTE *)this + 80) & 1) == 0 && (!IsEnabled || *((_QWORD *)this + 7)) )
  {
    v4 = *((_QWORD *)this + 7);
    *(_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>::_Try_emplace<CChannelContext * const &,>(
                             (float *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 456LL),
                             (__int64)v3,
                             &v4)
              + 24LL) = this;
    *((_BYTE *)this + 80) |= 1u;
  }
  CResource::OnPropertyChanged(this);
}
