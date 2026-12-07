/*
 * XREFs of ?_FadeInToNormal@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 * Callees:
 *     ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

__int64 __fastcall CLivePreview::_FadeInToNormal(CLivePreview *this)
{
  float AnimationDuration; // xmm0_4
  int v3; // r9d
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  *((_DWORD *)this + 128) = 4;
  AnimationDuration = CLivePreview::GetAnimationDuration();
  CLivePreviewTimeline::RestartTimeline(*((_QWORD *)this + 49), v3, AnimationDuration);
  CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
  CDesktopManager::RegisterForGlobalTimeChangeNotification(this);
  v4 = CLivePreview::_HideExistingVisuals(this, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x601u, 0LL);
  }
  return v5;
}
