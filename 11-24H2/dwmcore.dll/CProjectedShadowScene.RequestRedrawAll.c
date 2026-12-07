/*
 * XREFs of ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 * Callers:
 *     ??1CProjectedShadowScene@@UEAA@XZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?ClearCasters@CProjectedShadowScene@@AEAAXXZ
 *     ?ClearReceivers@CProjectedShadowScene@@AEAAXXZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 *     ?ProcessAddCasters@CProjectedShadowScene@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWSCENE_ADDCASTERS@@PEBXI@Z
 *     ?ProcessSetLightSource@CProjectedShadowScene@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWSCENE_SETLIGHTSOURCE@@@Z
 *     ?RequestRedraw@CProjectedShadowCaster@@QEAAXXZ
 *     ?SetBlurRadiusMultiplier@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMaxBlurRadius@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMaxOpacity@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMinBlurRadius@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMinOpacity@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetOpacityFalloff@CProjectedShadowScene@@AEAAXM@Z
 * Callees:
 *     ?RequestRedraw@CProjectedShadowReceiver@@QEAAXXZ
 */

void __fastcall CProjectedShadowScene::RequestRedrawAll(CProjectedShadowScene *this)
{
  __int64 ***v1; // rdi
  __int64 **i; // rbx

  if ( !CCommonRegistryData::DisableProjectedShadows )
  {
    v1 = (__int64 ***)*((_QWORD *)this + 11);
    for ( i = *v1; i != (__int64 **)v1; i = (__int64 **)*i )
    {
      CProjectedShadowReceiver::RequestRedraw((CProjectedShadowReceiver *)i[2]);
    }
  }
}
