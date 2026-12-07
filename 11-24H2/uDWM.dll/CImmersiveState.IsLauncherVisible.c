/*
 * XREFs of ?IsLauncherVisible@CImmersiveState@@QEAA_NXZ
 * Callers:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?OnBeginTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveState::IsLauncherVisible(CImmersiveState *this)
{
  return *((_BYTE *)this + 56);
}
