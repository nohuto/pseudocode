/*
 * XREFs of ?GetGlobalPlaybackRate@CKeyframeAnimation@@AEAAMXZ
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?find@?$_Hash@V?$_Umap_traits@PEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@V?$_Uhash_compare@PEAVCChannelContext@@U?$hash@PEAVCChannelContext@@@std@@U?$equal_to@PEAVCChannelContext@@@3@@std@@V?$allocator@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@std@@@std@@@2@AEBQEAVCChannelContext@@@Z
 */

float __fastcall CKeyframeAnimation::GetGlobalPlaybackRate(CKeyframeAnimation *this)
{
  __int64 v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(*((_QWORD *)this + 3) + 856LL);
  v3 = *((_QWORD *)this + 7);
  if ( !v3 )
  {
    return FLOAT_1_0;
  }
  std::_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>::find(
    (_QWORD *)(v1 + 432),
    &v4,
    (const unsigned __int8 *)&v3);
  if ( v4 == *(_QWORD *)(v1 + 440) )
  {
    return FLOAT_1_0;
  }
  else
  {
    return *(float *)(*(_QWORD *)(v4 + 24) + 72LL);
  }
}
