/*
 * XREFs of ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 * Callers:
 *     ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z
 *     IsGamingFullScreenExperienceActive
 *     MsixvcAddGameToGCS
 *     MsixvcAddPackageAsync
 *     MsixvcRemediateMutablePackagesForVolumeAsync
 *     MsixvcUpdatePolicyInternal
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::RaiseException(Microsoft::WRL::Details *this)
{
  RaiseException((DWORD)this, 1u, 0, 0LL);
}
