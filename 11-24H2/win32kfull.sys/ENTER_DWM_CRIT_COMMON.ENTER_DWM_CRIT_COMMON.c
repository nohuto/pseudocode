/*
 * XREFs of ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     CreateOrGetRedirectionBitmap
 *     DwmDestroyDeviceSpecificResources
 *     GreDeleteSpriteDelayDelete
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmGetSurfaceData
 *     GreDwmHasSoftwareCursor
 *     GreGetSprite
 *     GreGetSpriteAttributes
 *     GreProtectSpriteContent
 *     GreUpdateSpriteClipRgn
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 * Callees:
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 */

__int64 __fastcall ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON(__int64 a1, _QWORD *a2, __int64 a3, char a4)
{
  char v4; // bl
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v9; // rcx
  Gre::Base *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx

  *(_QWORD *)a1 = a3;
  *(_DWORD *)(a1 + 8) = 0;
  v4 = a4 & 4;
  if ( (a4 & 1) == 0 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
    v9 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v10 = (Gre::Base *)((v9 + 8) & -(__int64)(v9 != 0));
    if ( !v10 || v4 || !*((_DWORD *)v10 + 87) && !*((_DWORD *)v10 + 88) )
    {
      v11 = *(_QWORD *)Gre::Base::Globals(v10);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Sprite", v11 + 1040, 0LL);
      GreAcquireSemaphoreInternal(v11 + 1040);
      GrepAcquireLockValidate<6>();
      *(_DWORD *)(a1 + 8) = 1;
    }
  }
  v12 = *a2 + 520LL;
  *(_QWORD *)(a1 + 16) = v12;
  *(_BYTE *)(a1 + 24) = (a4 & 2) != 0;
  if ( (a4 & 2) != 0 )
  {
    GreAcquireSemaphoreSharedInternal(v12);
  }
  else
  {
    GreAcquireSemaphoreInternal(v12);
  }
  GrepAcquireLockValidate<7>();
  return a1;
}
