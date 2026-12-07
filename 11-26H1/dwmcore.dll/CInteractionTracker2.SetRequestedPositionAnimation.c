/*
 * XREFs of ?SetRequestedPositionAnimation@CInteractionTracker2@@QEAAJPEAVCBaseExpression@@@Z
 * Callers:
 *     ??1CInteractionTracker2@@UEAA@XZ
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?ProcessSetRequestedPositionAnimation@CInteractionTracker2@@AEAAXXZ
 * Callees:
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_236163384@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CInteractionTracker2::SetRequestedPositionAnimation(
        CInteractionTracker2 *this,
        struct CBaseExpression *a2)
{
  __int64 *v4; // rcx
  struct CBaseExpression *v5; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_236163384>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_236163384>::GetImpl'::`2'::impl) )
  {
    v5 = (struct CBaseExpression *)*((_QWORD *)this + 120);
    v4 = (__int64 *)((char *)this + 960);
    if ( v5 && v5 != a2 && *((CInteractionTracker2 **)v5 + 25) == this )
    {
      *((_QWORD *)v5 + 25) = 0LL;
    }
  }
  else
  {
    v4 = (__int64 *)((char *)this + 960);
  }
  Microsoft::WRL::ComPtr<CBaseExpression>::operator=(v4, (__int64)a2);
  return 0LL;
}
