/*
 * XREFs of GreTransferSpriteStateToDwmState
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?GdiDeleteSprite@@YAJPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?GetRedirectionInfo@SFMLOGICALSURFACE@@QEAAXPEAW4_HLSURF_REDIRECTIONSTYLE@@PEAK1PEAPEAXPEAU_LUID@@@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DwmAsyncCreateSprite
 *     DwmAsyncUpdateSprite
 *     GreDeleteSprite
 *     memset_0
 *     UserGetHwndProcess
 *     UserGetMiniWinInfo
 *     UserIsWindowOnDesktopAndComposed
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreTransferSpriteStateToDwmState(Gre::Base *a1, __int64 a2)
{
  __int64 v2; // r15
  HDEV v3; // r14
  int v4; // edi
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx
  __int64 v6; // r12
  __int64 v7; // r12
  Gre::Base *v8; // rcx
  __int64 v9; // r8
  unsigned int i; // ecx
  __int64 DwmSpriteObj; // rbx
  Gre::Base *v12; // rcx
  __int64 v13; // rdx
  OBJECT *v14; // r13
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rax
  int v19; // r8d
  int v20; // r9d
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  int v29; // eax
  BOOL (__stdcall *v30)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rsi
  __int64 HwndProcess; // rax
  __int64 v32; // rdi
  __int64 v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // ebx
  __int64 v37; // r8
  __int64 v38; // r9
  void *v39; // rax
  __int64 v40; // rdx
  Gre::Base *v41; // rcx
  struct Gre::Base::SESSION_GLOBALS *v42; // rax
  SFMLOGICALSURFACE *v43; // rdi
  __int64 v44; // r15
  int v45; // r14d
  __int64 v46; // rcx
  int v47; // ebx
  int v48; // eax
  __int64 v49; // rdi
  __int64 v50; // rdx
  __int64 v51; // rsi
  int v52; // ebx
  __int64 v53; // r8
  __int64 v54; // r9
  void *v55; // rax
  int updated; // eax
  SFMLOGICALSURFACE *v57; // rbx
  __int64 v58; // rax
  struct Gre::Base::SESSION_GLOBALS *v59; // r15
  unsigned int v60; // esi
  _QWORD *v61; // rcx
  _QWORD *v62; // rbx
  __int64 v63; // r8
  __int64 v64; // rbx
  __int64 v65; // rdi
  __int64 v66; // rbx
  __int64 v67; // rcx
  __int64 v68; // rdi
  int v70; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v71; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v72; // [rsp+68h] [rbp-98h] BYREF
  int v73; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v74; // [rsp+70h] [rbp-90h] BYREF
  SFMLOGICALSURFACE *v75; // [rsp+78h] [rbp-88h] BYREF
  Gre::Base *v76; // [rsp+80h] [rbp-80h] BYREF
  __int64 v77; // [rsp+88h] [rbp-78h] BYREF
  Gre::Base *v78; // [rsp+90h] [rbp-70h]
  __int64 v79; // [rsp+98h] [rbp-68h]
  _OWORD v80[2]; // [rsp+A0h] [rbp-60h] BYREF
  OBJECT *v81; // [rsp+C0h] [rbp-40h]
  char *v82; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v83[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v84[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v86; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v87; // [rsp+100h] [rbp+0h]
  __int64 v88; // [rsp+108h] [rbp+8h] BYREF
  __int64 v89; // [rsp+110h] [rbp+10h] BYREF
  __int64 v90; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v91[32]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v92; // [rsp+140h] [rbp+40h]
  __int64 v93; // [rsp+148h] [rbp+48h] BYREF
  int v94; // [rsp+150h] [rbp+50h]
  int v95; // [rsp+154h] [rbp+54h]
  struct tagRECT v96; // [rsp+158h] [rbp+58h] BYREF
  __int128 v97[9]; // [rsp+170h] [rbp+70h] BYREF

  v2 = a2;
  v79 = a2;
  v3 = (HDEV)a1;
  v78 = a1;
  v4 = 1;
  v76 = a1;
  v5 = Gre::Base::Globals(a1);
  GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared((GreAcquireUnownedDMCLockShared *)v84, v5);
  SEMOBJ<2>::SEMOBJ<2>(&v85, v5);
  SEMOBJ<3>::SEMOBJ<3>(&v86, v5);
  v87 = *((_QWORD *)v3 + 7);
  GreAcquireSemaphoreInternal(v87);
  GrepAcquireLockValidate<4>();
  SEMOBJ<6>::SEMOBJ<6>(&v88, v5);
  SEMOBJ<7>::SEMOBJ<7>(&v89, v5);
  SEMOBJ<8>::SEMOBJ<8>(&v90, (__int64)&v76);
  v6 = (__int64)(v3 + 20);
  if ( *((_DWORD *)v3 + 35) )
  {
    v6 = **((_QWORD **)v3 + 18) + 80LL;
  }
  v7 = *(_QWORD *)(v6 + 8);
  v74 = 0;
  v72 = 0;
  v71 = 0;
  v73 = 0;
  while ( v7 )
  {
    v8 = *(Gre::Base **)(v7 + 72);
    if ( v8 && (unsigned int)UserIsWindowOnDesktopAndComposed((int)v8, v2) )
    {
      if ( *((_DWORD *)v3 + 35) && (*(_DWORD *)v7 & 0x20) == 0 )
      {
        v9 = *(_QWORD *)(v7 + 8);
        for ( i = 0; i < *(_DWORD *)(v9 + 20); ++i )
        {
          if ( (**(_DWORD **)(v9 + 8LL * i + 24) & 0x20) != 0 )
          {
            v7 = *(_QWORD *)(v9 + 8LL * i + 24);
            break;
          }
        }
      }
      memset(v80, 0, sizeof(v80));
      PushThreadGuardedObject(
        (__int64)v80,
        (__int64)v80,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v81 = 0LL;
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v97);
      DwmSpriteObj = hspCreateDwmSpriteObj(*(Gre::Base **)(v7 + 72), v2, v3, 0);
      Gre::Base::Globals(v12);
      if ( DwmSpriteObj )
      {
        LOBYTE(v13) = 15;
        v81 = (OBJECT *)HmgLock(DwmSpriteObj, v13);
      }
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v97);
      v14 = v81;
      if ( v81 )
      {
        v15 = *(__int64 **)(v7 + 16);
        v16 = 1LL;
        v17 = *((_QWORD *)v81 + 19);
        v4 = 1;
        v75 = (SFMLOGICALSURFACE *)v17;
        v18 = *v15;
        *((_DWORD *)v81 + 14) = *(_DWORD *)(v7 + 112) + *(_DWORD *)(v18 + 2576);
        *((_DWORD *)v14 + 15) = *(_DWORD *)(v18 + 2580) + *(_DWORD *)(v7 + 116);
        v19 = *(_DWORD *)(v7 + 112) + *(_DWORD *)(v18 + 2576);
        *((_DWORD *)v14 + 16) = v19;
        v20 = *(_DWORD *)(v18 + 2580) + *(_DWORD *)(v7 + 116);
        *((_DWORD *)v14 + 17) = v20;
        *((_QWORD *)v14 + 9) = *(_QWORD *)(v7 + 224);
        *((_DWORD *)v14 + 20) = *(_DWORD *)(v7 + 232);
        if ( (*(_DWORD *)v7 & 1) != 0
          || (*(_DWORD *)v7 & 0x10) != 0
          || *(_DWORD *)(v7 + 80) >= *(_DWORD *)(v7 + 88)
          || (v21 = 1, *(_DWORD *)(v7 + 84) >= *(_DWORD *)(v7 + 92)) )
        {
          v21 = 0;
        }
        *((_DWORD *)v14 + 37) = v21 | *((_DWORD *)v14 + 37) & 0xFFFFFFFE;
        v22 = *(_QWORD *)(v7 + 128);
        if ( v22 )
        {
          *((_DWORD *)v14 + 16) = v19 + *(_DWORD *)(v22 + 32);
          *((_DWORD *)v14 + 17) = v20 + *(_DWORD *)(*(_QWORD *)(v7 + 128) + 36LL);
          v23 = *(_QWORD *)(v7 + 240);
          if ( v23 )
          {
            LOBYTE(v16) = 5;
            v24 = HmgReferenceCheckLock(v23, v16, 0LL);
            SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v17, v3, (struct _SURFOBJ *)(v24 + 24));
            v25 = *(_DWORD *)(v17 + 252) | 1;
            *(_DWORD *)(v17 + 252) = v25;
            *(_DWORD *)(v17 + 252) = v25 & 0xFFFFFFBF | (*(_DWORD *)v7 >> 1) & 0x40;
          }
          else
          {
            SpCreateSurface((__int64)v91, (SIZEL)v3, (LONG *)(*(_QWORD *)(v7 + 128) + 32LL));
            if ( v92 )
            {
              SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v17, v3, (struct _SURFOBJ *)(v92 + 24));
              v26 = *(_QWORD *)(v17 + 184);
              v83[0] = 0LL;
              SURFREFVIEW::bMap((__int64)v83, v26);
              if ( v83[0] )
              {
                v93 = 0LL;
                v27 = *(_QWORD *)(v7 + 128);
                v28 = *(_QWORD *)(v17 + 184);
                v94 = *(_DWORD *)(v27 + 32);
                v29 = *(_DWORD *)(v27 + 36);
                v77 = 0LL;
                v95 = v29;
                if ( (*(_DWORD *)(v28 + 88) & 0x400) != 0 )
                {
                  v30 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v3 + 354);
                }
                else
                {
                  v30 = EngCopyBits;
                }
                if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v76) )
                {
                  v30 = RedirCopyBits;
                }
                HwndProcess = UserGetHwndProcess(*((_QWORD *)v14 + 5));
                SURFACE::vAppContainerOwner(v28 - 24, HwndProcess);
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64 *, __int64 *))v30)(
                  *(_QWORD *)(v17 + 184),
                  *(_QWORD *)(v7 + 128),
                  0LL,
                  0LL,
                  &v93,
                  &v77);
              }
              SURFREFVIEW::bUnMap((__int64)v83);
            }
            else
            {
              v4 = 0;
            }
            SURFREF::~SURFREF((SURFREF *)v91);
          }
        }
        if ( v4 )
        {
          memset_0(v97, 0, 0x88uLL);
          v70 = 39168;
          v82 = (char *)v14 + 88;
          if ( v14 != (OBJECT *)-88LL )
          {
            GreAcquirePushLockExclusive((__int64)v14 + 88);
          }
          UserGetMiniWinInfo(*((_QWORD *)v14 + 5), (struct tagMINIWINDOWINFO *)v97, &v70);
          v32 = *((_QWORD *)v14 + 5);
          v33 = *(_QWORD *)v14;
          v34 = *((_DWORD *)v14 + 37) & 1;
          v35 = *(_DWORD *)(v17 + 252) & 1;
          v36 = v34 | *(_DWORD *)(v17 + 252) & 0xC | (2
                                                    * (v35 | *((_DWORD *)v14 + 37) & 0x40 | (4
                                                                                           * (*((_DWORD *)v14 + 37) & 0xE))));
          v39 = (void *)UserReferenceDwmApiPort(v34, v35, v37, v38);
          if ( (int)DwmAsyncCreateSprite(v39, v33, v32, (__int128 *)((char *)v14 + 56), v36, v97, v70) < 0 )
          {
            v4 = 0;
          }
          else
          {
            v4 = 1;
            if ( *(_QWORD *)(v17 + 184) || (unsigned int)UserIsWindowWithNoRedirectionBitmap(*(_QWORD *)(v7 + 72), v40) )
            {
              *(_DWORD *)(v17 + 252) |= 8u;
              v42 = Gre::Base::Globals(v41);
              SFMLOGICALSURFACE::StartSfmStateTracking((SFMLOGICALSURFACE *)v17, v3, *((struct SfmState **)v42 + 529));
              SFMLOGICALSURFACE::GetRedirectionInfo(
                (SFMLOGICALSURFACE *)v17,
                (enum _HLSURF_REDIRECTIONSTYLE *)&v73,
                &v72,
                &v71,
                0LL,
                0LL);
              v43 = v75;
              v44 = *((_QWORD *)v14 + 13);
              v45 = *((_DWORD *)v14 + 31);
              v46 = *((_DWORD *)v14 + 37) & 1;
              v47 = *((_DWORD *)v14 + 37) & 0x40 | (4 * (*((_DWORD *)v14 + 37) & 0xE));
              *((_QWORD *)v14 + 13) = 0LL;
              v48 = *((_DWORD *)v43 + 63);
              v49 = *(_QWORD *)v43;
              v50 = v48 & 1;
              v51 = *(_QWORD *)v14;
              v52 = v46 | v48 & 0xC | (2 * (v50 | v47));
              v55 = (void *)UserReferenceDwmApiPort(v46, v50, v53, v54);
              updated = DwmAsyncUpdateSprite(v55, v51, v49, v52, (__int64)v14 + 72, v97, v73, v72, v71, v45 >= 1, v44);
              v57 = v75;
              v4 = updated >= 0;
              *((_DWORD *)v75 + 63) &= ~8u;
              if ( updated >= 0 )
              {
                v75 = (SFMLOGICALSURFACE *)((char *)v57 + 256);
                if ( v57 != (SFMLOGICALSURFACE *)-256LL )
                {
                  GreAcquirePushLockExclusive((__int64)v57 + 256);
                }
                v96.right = *((_DWORD *)v14 + 16) - *((_DWORD *)v14 + 14);
                v96.bottom = *((_DWORD *)v14 + 17) - *((_DWORD *)v14 + 15);
                *(_QWORD *)&v96.left = 0LL;
                vSpUpdateDirtyRgn(v14, v57, 0LL, &v96, &v74, 0);
                Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v75, 0);
                v58 = SFMLOGICALSURFACE::uiCookie(v57);
                v4 = bSpDwmNotifyDirty(*(_QWORD *)v14, v57, v74, v58);
              }
              v3 = (HDEV)v78;
            }
          }
          Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v82, 0);
        }
        v14 = v81;
        v2 = v79;
      }
      else
      {
        v4 = 0;
      }
      v7 = *(_QWORD *)(v7 + 24);
      if ( v14 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v14);
      }
      v81 = 0LL;
      PopThreadGuardedObject((__int64)v80);
    }
    else
    {
      v7 = *(_QWORD *)(v7 + 24);
    }
    if ( !v4 )
    {
      v59 = Gre::Base::Globals(v8);
      v60 = 0;
      v61 = (_QWORD *)(*((_QWORD *)v59 + 17) + 80LL);
      v62 = (_QWORD *)*v61;
      if ( (_QWORD *)*v61 != v61 )
      {
        do
        {
          v63 = (unsigned __int64)(v62 - 3) & -(__int64)(v62 != 0LL);
          v62 = *(_QWORD **)(v63 + 0x18);
          GreDeleteSprite((Gre::Base *)v3, 0LL, *(_QWORD **)v63, 1);
        }
        while ( v62 != (_QWORD *)(*((_QWORD *)v59 + 17) + 80LL) );
      }
      goto LABEL_73;
    }
  }
  v60 = v4;
  if ( *((_DWORD *)v3 + 35) )
  {
    v64 = *((_QWORD *)v3 + 19);
    if ( v64 )
    {
      do
      {
        v65 = *(_QWORD *)(v64 + 8);
        if ( *(_QWORD *)v64 && (unsigned int)UserIsWindowOnDesktopAndComposed(*(_QWORD *)v64, v2) )
        {
          GdiHintSpriteShape(v3, *(HWND *)v64, 0LL, 0, 0);
          GdiDeleteSprite((Gre::Base *)v3, *(HWND *)v64, (_QWORD *)v64);
        }
        v64 = v65;
      }
      while ( v65 );
    }
  }
  else
  {
    v66 = *((_QWORD *)v3 + 11);
    if ( v66 )
    {
      do
      {
        v67 = *(_QWORD *)(v66 + 72);
        v68 = *(_QWORD *)(v66 + 24);
        if ( v67 && (unsigned int)UserIsWindowOnDesktopAndComposed(v67, v2) )
        {
          if ( *(_QWORD *)(v66 + 240) )
          {
            GdiHintSpriteShape(v3, *(HWND *)(v66 + 72), 0LL, 0, 0);
          }
          GdiDeleteSprite((Gre::Base *)v3, *(HWND *)(v66 + 72), (_QWORD *)v66);
        }
        v66 = v68;
      }
      while ( v68 );
    }
  }
LABEL_73:
  ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v84);
  return v60;
}
