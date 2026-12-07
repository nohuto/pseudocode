/*
 * XREFs of ?SetGlobalPlaybackRate@?$CAnimationGlobalConfigurationGeneratedT@VCAnimationGlobalConfiguration@@VCResource@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnGlobalPlaybackRateChanged@CAnimationGlobalConfiguration@@QEAAXXZ
 */

__int64 __fastcall CAnimationGlobalConfigurationGeneratedT<CAnimationGlobalConfiguration,CResource>::SetGlobalPlaybackRate(
        float *a1,
        float a2)
{
  if ( a2 != a1[18] )
  {
    a1[18] = a2;
    CAnimationGlobalConfiguration::OnGlobalPlaybackRateChanged((CAnimationGlobalConfiguration *)a1);
  }
  return 0LL;
}
