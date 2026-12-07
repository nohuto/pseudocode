/*
 * XREFs of GreDeleteSprite
 * Callers:
 *     ?bCleanupSpriteStateRects@@YAHPEAUHDEV__@@PEAU_SPRITESTATE@@@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     DeleteFadeSprite
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 *     UnsetLayeredWindow
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 */

__int64 __fastcall GreDeleteSprite(Gre::Base *a1, HWND a2, _QWORD *a3, int a4)
{
  __int64 v8; // r14
  unsigned int v9; // ebx

  v8 = *(_QWORD *)Gre::Base::Globals(a1) + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
  v9 = GreDeleteSpriteInternal(a1, a2, a3, a4);
  if ( v8 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v8);
  }
  return v9;
}
