/*
 * XREFs of ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 * Callers:
 *     NtGdiDdNotifyFullscreenSpriteUpdate
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     DwmAsyncDirtySprite
 *     GreAddLogicalSurfaceToDirtyQueue
 *     IsDwmActive
 */

__int64 __fastcall SpDdNotifyFullscreenSpriteUpdate(struct XDCOBJ *a1, __int64 a2)
{
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rbx
  Gre::Base *v5; // rcx
  struct DWMSPRITE *v6; // rdi
  struct SFMLOGICALSURFACE *v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  void *v18; // rax
  __int64 v19; // r8
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v22[32]; // [rsp+38h] [rbp-28h] BYREF
  struct DWMSPRITE *v23; // [rsp+58h] [rbp-8h]
  struct XDCOBJ *v24; // [rsp+80h] [rbp+20h] BYREF
  __int64 v25; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+38h] BYREF

  v24 = a1;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v21);
  v4 = Gre::Base::Globals(v3);
  SEMOBJ<2>::SEMOBJ<2>(&v26, v4);
  SEMOBJ<7>::SEMOBJ<7>(&v25, v4);
  DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v22, 0LL, a2);
  if ( IsDwmActive(v5) && (v6 = v23) != 0LL )
  {
    v7 = (struct SFMLOGICALSURFACE *)*((_QWORD *)v23 + 19);
    vSpDwmUpdateSpriteVisibility(v23, 1u);
    LODWORD(v24) = 0;
    vSpUpdateDirtyRgn(v6, v7, 0LL, (struct tagRECT *)((char *)v6 + 56), (unsigned int *)&v24, 0);
    if ( (_DWORD)v24 )
    {
      if ( bShouldUseSfmTokenArray(*((_DWORD *)v7 + 63)) )
      {
        v8 = SFMLOGICALSURFACE::uiCookie(v7);
        v9 = GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)v7, (unsigned int)v24, v8);
      }
      else
      {
        v11 = SFMLOGICALSURFACE::uiCookie(v7);
        v12 = *(_QWORD *)v6;
        v13 = v11;
        v18 = (void *)UserReferenceDwmApiPort(v15, v14, v16, v17);
        v9 = DwmAsyncDirtySprite(v18, v12, v19, (int)v24, v13);
      }
      v10 = v9;
    }
    else
    {
      v10 = 0;
    }
  }
  else
  {
    v10 = -1073741816;
  }
  DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v22);
  if ( v25 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v25);
  }
  if ( v26 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v26);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v21);
  return v10;
}
