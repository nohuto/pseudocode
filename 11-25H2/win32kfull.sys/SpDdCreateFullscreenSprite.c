/*
 * XREFs of ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 * Callers:
 *     NtGdiDdCreateFullscreenSprite
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??0ENTER_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreCreateSprite
 *     GreDeleteSprite
 *     GreUpdateSprite
 *     IsDwmActive
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall SpDdCreateFullscreenSprite(struct XDCOBJ *a1, unsigned int a2, void **a3, HDC *a4)
{
  HDC *v4; // r14
  int v6; // esi
  __int64 v7; // rdi
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  Gre::Base *HDEV; // r15
  Gre::Base *v11; // rcx
  __int64 v12; // r13
  int v13; // eax
  struct SPRITE *Sprite; // rax
  struct DWMSPRITE *v15; // r14
  struct SFMLOGICALSURFACE *v16; // rbx
  __int64 v17; // rdx
  BOOL (__stdcall *v18)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // r10
  unsigned int v19; // edi
  __int64 v20; // rdx
  int v22; // [rsp+70h] [rbp-1C8h]
  struct SPRITE *Source; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 DisplayDC; // [rsp+88h] [rbp-1B0h] BYREF
  struct tagSIZE v25; // [rsp+90h] [rbp-1A8h] BYREF
  HDC *v26; // [rsp+98h] [rbp-1A0h]
  __int64 v27; // [rsp+A0h] [rbp-198h] BYREF
  unsigned int v28; // [rsp+A8h] [rbp-190h]
  __int64 v29; // [rsp+B0h] [rbp-188h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-180h] BYREF
  struct SFMLOGICALSURFACE *v31; // [rsp+C0h] [rbp-178h] BYREF
  _QWORD v32[2]; // [rsp+C8h] [rbp-170h] BYREF
  __int128 v33; // [rsp+D8h] [rbp-160h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-150h]
  _QWORD v35[4]; // [rsp+F0h] [rbp-148h] BYREF
  _BYTE v36[32]; // [rsp+110h] [rbp-128h] BYREF
  struct DWMSPRITE *v37; // [rsp+130h] [rbp-108h]
  _BYTE v38[144]; // [rsp+140h] [rbp-F8h] BYREF
  struct tagRECT v39; // [rsp+1D0h] [rbp-68h] BYREF
  _QWORD v40[2]; // [rsp+1E0h] [rbp-58h] BYREF

  v4 = a4;
  v26 = a4;
  v28 = a2;
  v6 = -1073741811;
  Source = 0LL;
  DisplayDC = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v30);
  v9 = Gre::Base::Globals(v8);
  SEMOBJ<2>::SEMOBJ<2>(&v29, v9);
  HDEV = (Gre::Base *)UserGetHDEV();
  ENTER_DWM_CRIT::ENTER_DWM_CRIT((ENTER_DWM_CRIT *)v35, v9, (HDEV)HDEV);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v38, (struct PDEVOBJ *)v35);
  v12 = v35[0];
  if ( !v35[0] || _bittest((const signed __int32 *)(v35[0] + 40LL), 0xAu) )
  {
    goto LABEL_21;
  }
  v6 = -1073741801;
  if ( IsDwmActive(v11) )
  {
    v27 = v7;
    if ( v7 )
    {
      v13 = *(_DWORD *)(v7 + 40);
      if ( (v13 & 0x400) == 0 && (v13 & 0x20000) == 0 )
      {
        if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v27) )
        {
          v39.left = *(_DWORD *)(v7 + 2576);
          v39.top = *(_DWORD *)(v7 + 2580);
          v39.right = v39.left + *(_DWORD *)(*(_QWORD *)(v7 + 2584) + 172LL);
          v39.bottom = v39.top + *(_DWORD *)(*(_QWORD *)(v7 + 2584) + 176LL);
          Sprite = GreCreateSprite(HDEV, 0LL, (struct _RECTL *)&v39, 0LL, 0x9900u, 1, 0, 0, 0, 0, 0, 0LL);
          Source = Sprite;
          if ( Sprite )
          {
            DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v36, 0LL, (__int64)Sprite);
            v15 = v37;
            if ( v37 )
            {
              v31 = (struct SFMLOGICALSURFACE *)*((_QWORD *)v37 + 19);
              v16 = v31;
              vSpDwmUpdateSpriteVisibility(v37, 0);
              v25 = *(struct tagSIZE *)(*(_QWORD *)(v7 + 2584) + 172LL);
              if ( (unsigned int)bSpDwmCreateLogicalSurface(HDEV, v15, v16, &v25, &v31) )
              {
                v17 = *((_QWORD *)v16 + 23);
                v32[0] = 0LL;
                SURFREFVIEW::bMap((__int64)v32, v17);
                v40[0] = 0LL;
                v40[1] = v25;
                v27 = 0LL;
                v33 = 0LL;
                v34 = 0LL;
                if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)v35) )
                {
                  v18 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))RedirBitBlt;
                }
                else if ( (*(_DWORD *)(*((_QWORD *)v16 + 23) + 88LL) & 1) != 0 )
                {
                  v18 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(v12 + 2824);
                }
                else
                {
                  v18 = EngBitBlt;
                }
                v19 = v28;
                LODWORD(v33) = v28 & 0xFFFFFF;
                LODWORD(v34) = 0;
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD *, __int64 *, _QWORD, __int128 *, _QWORD, int))v18)(
                  *((_QWORD *)v16 + 23),
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  v40,
                  &v27,
                  0LL,
                  &v33,
                  0LL,
                  61680);
                GreUpdateSprite(HDEV, 0LL, Source, 0LL, 0LL, 0LL, 0LL, 0LL, v19, 0LL, 0x20400001u, &v39, 0LL, 1, v22, 0);
                DisplayDC = GreCreateDisplayDC((__int64)HDEV, 1LL, 0LL);
                if ( DisplayDC )
                {
                  *(_DWORD *)(*((_QWORD *)v16 + 23) + 88LL) |= 0x4000000u;
                  GreSelectBitmap(DisplayDC, *(_QWORD *)(*((_QWORD *)v16 + 23) + 8LL));
                  v6 = 0;
                }
                SURFREFVIEW::bUnMap((__int64)v32);
              }
            }
            DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v36);
            v4 = v26;
          }
        }
      }
    }
LABEL_21:
    if ( v6 >= 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_22;
  }
  v6 = -1073741637;
LABEL_22:
  if ( Source )
  {
    GreDeleteSprite(HDEV, 0LL, Source, 1);
    Source = 0LL;
  }
  if ( DisplayDC )
  {
    GreDeleteDC(DisplayDC);
    DisplayDC = 0LL;
  }
LABEL_26:
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (void **)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a3, &Source, 8uLL);
  if ( (unsigned __int64)v4 >= MmUserProbeAddress )
  {
    v4 = (HDC *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v4, &DisplayDC, 8uLL);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v38, v20);
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v35);
  if ( v29 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v29);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v30);
  return (unsigned int)v6;
}
