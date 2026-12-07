/*
 * XREFs of ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     GreDeleteSpriteDelayDelete
 *     GreTransferDwmStateToSpriteState
 * Callees:
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?CleanupRegions@SFMLOGICALSURFACE@@QEAAXXZ
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     ?vspRemoveStateReferencesForSprite@@YAXPEAVDWMSPRITE@@@Z
 */

void __fastcall vspDestroyDwmSpriteObjInternal(
        __int64 (__fastcall **a1)(_QWORD, _QWORD, _QWORD, _QWORD),
        HDEV a2,
        struct DWMSPRITE *a3)
{
  SFMLOGICALSURFACE *v4; // rdi
  int v5; // esi
  unsigned int v7; // r14d
  Gre::Base *v8; // rcx
  int v9; // eax
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 v13; // [rsp+20h] [rbp-18h]

  if ( a3 )
  {
    v4 = (SFMLOGICALSURFACE *)*((_QWORD *)a3 + 19);
    v5 = *((_DWORD *)a3 + 37) & 0x10;
    v7 = (unsigned __int8)a2;
    if ( *((int *)a3 + 31) >= 1 )
    {
      CheckAndProcessWindowResizeComplete(a3, 1LL, 0LL);
    }
    if ( v4 )
    {
      DWMSPRITE::SetLogicalSurface(a3, a2, 0LL);
      SFMLOGICALSURFACE::CleanupRegions(v4);
      v9 = *((_DWORD *)v4 + 61);
      if ( (v9 & 0x80u) != 0 && (v9 & 8) != 0 && (v9 & 0x10) != 0 )
      {
        *((_DWORD *)v4 + 61) = v9 & 0xFFFFFFEF;
        v12 = Gre::Base::Globals(v8);
        SFMLOGICALSURFACE::StopSfmStateTracking(v4, a1, *((struct SfmState **)v12 + 529));
      }
      bhLSurfDestroyLogicalSurfaceObject(v4, 1);
    }
    if ( !v5 )
    {
      vspRemoveStateReferencesForSprite(a3);
    }
    if ( !*(_QWORD *)a3
      || (EtwDwmSpriteDestroyEvent(0LL), LOBYTE(v13) = 15, HmgRemoveObject(*(_QWORD *)a3, v7, 0LL, 1LL, v13, 0LL)) )
    {
      FreeObject((__int64)a3, 15LL);
    }
    v11 = Gre::Base::Globals(v10);
    --*(_DWORD *)(*((_QWORD *)v11 + 17) + 96LL);
  }
}
