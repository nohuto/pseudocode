/*
 * XREFs of SFMLOGICALSURFACEREF_vDestructor
 * Callers:
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     CheckAndProcessSurfaceComplete
 *     GreAddLogicalSurfaceToDirtyQueue
 *     GreHintSpriteShape
 *     GrepSfmRemoveSurfaces
 *     GreSfmCloseCompositorRef
 *     GreSfmOpenCompositorRef
 *     GreSfmRegisterLogicalSurfaceForSignaling
 *     SFMLOGICALSURFACEREF_vDestructorWrap
 * Callees:
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 */

void __fastcall SFMLOGICALSURFACEREF_vDestructor(__int64 a1)
{
  __int64 v2; // rcx
  Gre::Base *v3; // rcx
  int v4; // eax
  SFMLOGICALSURFACE *v5; // rbx
  __int64 v6; // rdi
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 12));
    if ( *(_WORD *)(v2 + 12) == 0xFFFF )
    {
      OBJECT::ReportOverflow(v2, 3LL);
    }
    if ( *(_DWORD *)(a1 + 40) == 1 )
    {
      v3 = *(Gre::Base **)(a1 + 32);
      v4 = *((_DWORD *)v3 + 61);
      if ( (v4 & 0x80u) != 0 && (v4 & 8) != 0 && (v4 & 0x10) != 0 )
      {
        *((_DWORD *)v3 + 61) = v4 & 0xFFFFFFEF;
        v7 = Gre::Base::Globals(v3);
        SFMLOGICALSURFACE::StopSfmStateTracking(*(SFMLOGICALSURFACE **)(a1 + 32), 0LL, *((struct SfmState **)v7 + 529));
      }
      v5 = *(SFMLOGICALSURFACE **)(a1 + 32);
      v6 = *(_QWORD *)v5;
      if ( *(_QWORD *)v5 )
      {
        LOBYTE(v8) = 18;
        v5 = (SFMLOGICALSURFACE *)HmgRemoveObject(v6, 0LL, 0LL, 1LL, v8, 0LL);
      }
      if ( v5 )
      {
        SFMLOGICALSURFACE::DeInitialize(v5, v6);
        FreeObject((__int64)v5, 18LL);
        EtwLogicalSurfDestroyEvent(v6, 0LL);
      }
    }
  }
}
