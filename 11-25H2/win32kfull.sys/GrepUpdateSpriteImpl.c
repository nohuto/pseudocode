/*
 * XREFs of ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 * Callers:
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?bSpDwmUpdateDragRectShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagPOINT@@PEAUtagSIZE@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GdiUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?pConvertDfbSurfaceToDibPostNKAPC@@YAHPEAUHSURF__@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     GreAddLogicalSurfaceToDirtyQueue
 *     memset_0
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GrepUpdateSpriteImpl(
        HDEV a1,
        HWND a2,
        _QWORD *a3,
        struct OPTAPIDCOBJ *a4,
        struct tagPOINT *a5,
        struct tagSIZE *a6,
        struct OPTAPIDCOBJ *a7,
        struct tagPOINT *a8,
        unsigned int a9,
        struct _BLENDFUNCTION *a10,
        unsigned int a11,
        struct tagRECT *a12,
        struct tagMINIWINDOWINFO *a13,
        int a14,
        int a15,
        unsigned int a16)
{
  _QWORD *v16; // rbx
  struct _BLENDFUNCTION *v17; // r14
  struct tagRECT *v18; // r15
  unsigned int v19; // edi
  unsigned int v20; // r12d
  Gre::Base *v21; // rcx
  unsigned int v22; // r13d
  Gre::Base *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v28; // rcx
  Gre::Base *v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  Gre::Base *v32; // rcx
  Gre::Base *v33; // rcx
  unsigned int v34; // edi
  __int64 v36; // rdi
  struct Gre::Base::SESSION_GLOBALS *v37; // rsi
  __int64 v38; // rbx
  _QWORD *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rbx
  __int64 v44; // r15
  __int64 v45; // rsi
  __int64 FirstLSurf; // r12
  __int64 v47; // rdx
  struct tagPOINT *v48; // r9
  __int64 v49; // r14
  struct _BLENDFUNCTION *v50; // rbx
  unsigned int v51; // eax
  __int64 v52; // rcx
  int v53; // esi
  struct tagPOINT *v54; // r8
  LONG x; // eax
  LONG y; // edx
  LONG v57; // ecx
  struct PALETTE *v58; // rdx
  __int64 v59; // rcx
  struct tagMINIWINDOWINFO *v60; // rax
  __int64 v61; // rax
  __int64 v62; // r14
  unsigned int v63; // edi
  void *v64; // rsi
  __int64 v65; // rdx
  __int64 v66; // rcx
  _DWORD *v67; // rcx
  __int64 v68; // rax
  int v69; // esi
  int v70; // edi
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rdx
  _BYTE *v74; // rcx
  int v75; // eax
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __int128 v83; // xmm1
  __int64 v84; // rax
  __int64 v85; // r8
  unsigned __int8 v86; // dl
  __int64 v87; // rax
  DC *v88; // rcx
  __int64 v89; // r9
  int v90; // eax
  unsigned int v91; // eax
  __int64 v92; // rax
  __int64 v93; // rbx
  int v94; // eax
  __int64 v95; // rcx
  int updated; // eax
  __int64 v97; // rax
  _OWORD *v98; // rdx
  unsigned int v99; // eax
  struct tagRECT v100; // xmm0
  __int64 v101; // rax
  char v102; // [rsp+60h] [rbp-A0h]
  int v103; // [rsp+64h] [rbp-9Ch]
  int v104; // [rsp+68h] [rbp-98h]
  int v105; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v106; // [rsp+70h] [rbp-90h]
  struct SFMLOGICALSURFACE *v107; // [rsp+78h] [rbp-88h] BYREF
  int v108; // [rsp+80h] [rbp-80h]
  unsigned int v109; // [rsp+84h] [rbp-7Ch] BYREF
  int v110; // [rsp+88h] [rbp-78h]
  HDEV v111; // [rsp+90h] [rbp-70h]
  struct _BLENDFUNCTION *v112; // [rsp+98h] [rbp-68h]
  int *v113; // [rsp+A0h] [rbp-60h]
  struct tagRECT *v114; // [rsp+A8h] [rbp-58h]
  _QWORD *v115; // [rsp+B0h] [rbp-50h]
  int v116; // [rsp+B8h] [rbp-48h]
  OPTAPIDCOBJ *v117; // [rsp+C0h] [rbp-40h]
  struct tagSIZE *v118; // [rsp+C8h] [rbp-38h]
  PVOID Object; // [rsp+D0h] [rbp-30h]
  struct _RECTL Buffer; // [rsp+D8h] [rbp-28h] BYREF
  struct tagPOINT *v121; // [rsp+E8h] [rbp-18h]
  struct tagPOINT *v122; // [rsp+F0h] [rbp-10h]
  unsigned int v123; // [rsp+F8h] [rbp-8h]
  struct tagMINIWINDOWINFO *v124; // [rsp+100h] [rbp+0h]
  HWND v125; // [rsp+108h] [rbp+8h]
  HDEV v126; // [rsp+110h] [rbp+10h] BYREF
  int v127; // [rsp+118h] [rbp+18h] BYREF
  __int64 v128; // [rsp+120h] [rbp+20h] BYREF
  bool v129; // [rsp+128h] [rbp+28h]
  _OWORD v130[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v131; // [rsp+150h] [rbp+50h]
  int v132; // [rsp+158h] [rbp+58h]
  unsigned int v133; // [rsp+15Ch] [rbp+5Ch]
  __int64 v134; // [rsp+160h] [rbp+60h]
  __int64 v135; // [rsp+168h] [rbp+68h]
  Gre::Base *v136; // [rsp+170h] [rbp+70h]
  char v137[8]; // [rsp+178h] [rbp+78h] BYREF
  struct OPTAPIDCOBJ *v138; // [rsp+180h] [rbp+80h]
  DC *v139; // [rsp+190h] [rbp+90h] BYREF
  int v140; // [rsp+198h] [rbp+98h]
  __int64 v141; // [rsp+1A0h] [rbp+A0h]
  __int64 v142; // [rsp+1A8h] [rbp+A8h]
  int v143; // [rsp+1B0h] [rbp+B0h]
  _OWORD v144[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _OWORD v145[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v146; // [rsp+1F8h] [rbp+F8h]
  int v147; // [rsp+200h] [rbp+100h] BYREF
  __int16 v148; // [rsp+204h] [rbp+104h]
  __int128 v149; // [rsp+228h] [rbp+128h]
  _BYTE v150[160]; // [rsp+238h] [rbp+138h] BYREF
  _BYTE v151[20]; // [rsp+2D8h] [rbp+1D8h]
  struct tagRECT v152; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v153[2]; // [rsp+300h] [rbp+200h] BYREF
  int v154; // [rsp+320h] [rbp+220h]
  int v155; // [rsp+324h] [rbp+224h]
  int v156; // [rsp+328h] [rbp+228h]
  int v157; // [rsp+32Ch] [rbp+22Ch]
  __int64 v158; // [rsp+330h] [rbp+230h]

  v16 = a3;
  v17 = a10;
  v18 = a12;
  v19 = a11 & 0x200000;
  v122 = a5;
  v20 = 0;
  v118 = a6;
  v117 = a7;
  v121 = a8;
  v125 = a2;
  v111 = a1;
  v124 = a13;
  v138 = a4;
  v115 = a3;
  v112 = a10;
  v114 = a12;
  v104 = 1;
  v123 = a11 & 0x200000;
  memset_0(v153, 0, 0x88uLL);
  v105 = 0;
  v109 = 0;
  v108 = 0;
  v102 = 0;
  v22 = a11 & 0xFFDFFFFF;
  Object = Gre::Base::Globals(v21);
  if ( !a14 || !*((_QWORD *)Gre::Base::Globals(v23) + 17) )
  {
    v34 = a9;
    goto LABEL_126;
  }
  LOBYTE(v24) = v19 == 0;
  NEEDGRELOCK::vLock((__int64)v137, v24);
  v127 = 0;
  v126 = v111;
  if ( !v19 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v26, v25);
    v28 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v29 = (Gre::Base *)((v28 + 8) & -(__int64)(v28 != 0));
    if ( !v29 || !*((_DWORD *)v29 + 87) && !*((_DWORD *)v29 + 88) )
    {
      v30 = (__int64 *)Gre::Base::Globals(v29);
      GreAcquireSemaphore<6,>(v30);
      v127 = 1;
    }
  }
  v31 = *(_QWORD *)Object + 520LL;
  v128 = v31;
  v129 = v19 != 0;
  if ( v19 )
  {
    GreAcquireSemaphoreSharedInternal(v31);
  }
  else
  {
    GreAcquireSemaphoreInternal(v31);
  }
  GrepAcquireLockValidate<7>();
  if ( *((_QWORD *)Gre::Base::Globals(v32) + 17) )
  {
    v36 = (__int64)v16;
    if ( v125 )
    {
      *(_QWORD *)&Buffer.right = 0LL;
      v36 = 0LL;
      *(_QWORD *)&Buffer.left = v125;
      v37 = Gre::Base::Globals(v33);
      v38 = *((_QWORD *)v37 + 17) + 72LL;
      if ( *((_QWORD *)v37 + 17) != -72LL )
      {
        GreAcquirePushLockExclusive(v38);
      }
      v39 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v37 + 17), &Buffer);
      if ( v39 )
      {
        v36 = v39[1];
      }
      if ( v38 )
      {
        GreReleasePushLockExclusive(v38);
      }
    }
    if ( v36 )
    {
      Gre::Base::Globals(v33);
      LOBYTE(v40) = 15;
      v41 = HmgShareLockCheck(v36, v40);
      v42 = v41;
      if ( v41 )
      {
        v43 = v41;
        if ( (*(_DWORD *)(v41 + 148) & 0x10) != 0 )
        {
          v34 = a9;
LABEL_84:
          DEC_SHARE_REF_CNT(v43);
          goto LABEL_14;
        }
        v104 = 0;
        v44 = v41 + 88;
        v103 = 1;
        if ( v41 != -88 )
        {
          GreAcquirePushLockExclusive(v41 + 88);
        }
        v45 = *(_QWORD *)(v42 + 152);
        v115 = *(_QWORD **)v42;
        v107 = (struct SFMLOGICALSURFACE *)v45;
        FirstLSurf = v45;
        memset(v130, 0, sizeof(v130));
        PushThreadGuardedObject(
          (__int64)v130,
          (__int64)v130,
          (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
        v131 = 0LL;
        v132 = 1;
        if ( v45 && *(_QWORD *)v45 )
        {
          LOBYTE(v47) = 18;
          v131 = HmgLock(*(_QWORD *)v45, v47);
        }
        v49 = v45 + 256;
        if ( v45 != -256 )
        {
          GreAcquirePushLockExclusive(v45 + 256);
        }
        if ( v114 )
        {
          v100 = *v114;
          v114 = &v152;
          v152 = v100;
        }
        if ( v22 == 0x2000000 )
        {
          v113 = &v105;
          v22 = 570425346;
          v105 = 33488896;
          v86 = v118 || v122;
          vSpDwmUpdateSpriteVisibility((struct DWMSPRITE *)v42, v86);
        }
        else
        {
          v113 = (int *)v112;
          if ( (a11 & 0x20000000) == 0 )
          {
            if ( (a11 & 0x40000000) != 0 || (v113 = (int *)v112, v50 = v112, !v22) )
            {
              v22 = *(_DWORD *)(v42 + 72);
              v50 = (struct _BLENDFUNCTION *)(v42 + 76);
              v51 = *(_DWORD *)(v42 + 80);
              v113 = (int *)(v42 + 76);
            }
            else
            {
              v51 = a9;
            }
LABEL_39:
            v106 = v51;
            v52 = v22 & 2;
            if ( (v22 & 2) != 0 && (!v50 || (v50->AlphaFormat & 1) != 0 && (*(_DWORD *)(v45 + 252) & 1) != 0) )
            {
              v53 = 0;
              v43 = v42;
            }
            else
            {
              *(_DWORD *)(v42 + 72) = v22;
              if ( (v22 & 2) != 0 )
              {
                if ( *(_BYTE *)(v42 + 79) != v50->AlphaFormat )
                {
                  v90 = bSpDwmCreateLogicalSurface(
                          v111,
                          (struct DWMSPRITE *)v42,
                          (struct SFMLOGICALSURFACE *)v45,
                          0LL,
                          &v107);
                  FirstLSurf = (__int64)v107;
                  v103 = v90;
                }
                *(struct _BLENDFUNCTION *)(v42 + 76) = *v50;
                v52 = (__int64)*v50;
                *(_DWORD *)(FirstLSurf + 244) |= 0x40u;
                *(_DWORD *)(FirstLSurf + 240) = v52;
              }
              v43 = v42;
              if ( (v22 & 1) != 0 )
              {
                *(_DWORD *)(v42 + 80) = v106;
                v92 = *(_QWORD *)(v45 + 184);
                if ( v92 )
                {
                  if ( (*(_DWORD *)(v92 + 92) & 1) != 0
                    && !(unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v126) )
                  {
                    v93 = *(_QWORD *)(v45 + 184);
                    if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v126) )
                    {
                      v94 = *(_DWORD *)(v93 + 92);
                      if ( (v94 & 0x20) == 0 )
                      {
                        v95 = *(_QWORD *)(v93 + 8);
                        *(_DWORD *)(v93 + 92) = v94 | 0x20;
                        pConvertDfbSurfaceToDibPostNKAPC(v95);
                        v102 = 1;
                      }
                      v43 = v42;
                    }
                    else
                    {
                      v101 = pProcessDfbSurfaces(v93 - 24, 1LL, 0LL);
                      v43 = v42;
                      if ( v101 )
                      {
                        FirstLSurf = SURFACE::GetFirstLSurf(v101);
                        v107 = (struct SFMLOGICALSURFACE *)FirstLSurf;
                      }
                    }
                  }
                }
              }
              v53 = v103;
              if ( !v103 )
              {
                goto LABEL_59;
              }
              v54 = v122;
              if ( v122 )
              {
                x = v122->x;
                v52 = (unsigned int)(v122->x - *(_DWORD *)(v43 + 56));
                v47 = (unsigned int)(v122->y - *(_DWORD *)(v43 + 60));
                *(_DWORD *)(v43 + 64) += v52;
                *(_DWORD *)(v43 + 68) += v47;
                *(_DWORD *)(v43 + 60) += v47;
                *(_DWORD *)(v43 + 56) = x;
              }
              if ( (*(_DWORD *)(FirstLSurf + 252) & 1) != 0 )
              {
                if ( v114 && *(_QWORD *)(FirstLSurf + 184) )
                {
                  vSpUpdateDirtyRgn(
                    (struct DWMSPRITE *)v43,
                    (struct SFMLOGICALSURFACE *)FirstLSurf,
                    *((_QWORD *)v117 + 13),
                    v114,
                    &v109,
                    a15);
                }
              }
              else
              {
                if ( (v22 & 0x2000000) != 0 )
                {
                  if ( v54 && v118 )
                  {
                    updated = bSpDwmUpdateDragRectShape(
                                v111,
                                (struct DWMSPRITE *)v43,
                                (struct SFMLOGICALSURFACE *)FirstLSurf,
                                v48,
                                v118,
                                &v109,
                                &v107);
                    FirstLSurf = (__int64)v107;
                    v53 = updated;
                  }
                }
                else if ( v121 && v118 )
                {
                  v53 = 0;
                  v103 = 0;
                  if ( !OPTAPIDCOBJ::bValid(v117, v47, (__int64)v54) )
                  {
                    goto LABEL_59;
                  }
                  v142 = 0LL;
                  v139 = 0LL;
                  v140 = 0;
                  v87 = *((_QWORD *)v117 + 2);
                  v143 = 0;
                  v141 = v87;
                  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v144);
                  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v145);
                  v146 = 0;
                  v88 = *(DC **)v117;
                  v139 = v88;
                  if ( *((_QWORD *)v88 + 62) && !DC::bInFullScreen(v88) )
                  {
                    y = v121->y;
                    Buffer.left = v121->x;
                    Buffer.right = v118->cx + Buffer.left;
                    v57 = y + v118->cy;
                    Buffer.top = y;
                    v58 = *(struct PALETTE **)(v89 + 128);
                    Buffer.bottom = v57;
                    v53 = bSpDwmUpdateSpriteShape(
                            (Gre::Base *)v111,
                            (struct DWMSPRITE *)v43,
                            (struct SFMLOGICALSURFACE *)FirstLSurf,
                            (struct _SURFOBJ *)(v89 + 24),
                            &Buffer,
                            v58,
                            &v109,
                            (struct _RECTL *)((unsigned __int64)&v152 & -(__int64)(v114 != 0LL)),
                            &v107);
                    if ( v146 )
                    {
                      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v139);
                    }
                    FirstLSurf = (__int64)v107;
                  }
                  v139 = 0LL;
                  PopThreadGuardedObject((__int64)v145);
                  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v139);
                  PopThreadGuardedObject((__int64)v144);
                }
                v103 = v53;
                if ( !v53 )
                {
LABEL_59:
                  if ( *(_QWORD *)(v43 + 40) )
                  {
                    v60 = v124;
                  }
                  else
                  {
                    if ( v43 != -56 )
                    {
                      v153[0] = *(_OWORD *)(v43 + 56);
                      v153[1] = v153[0];
                    }
                    v154 = 0;
                    v155 = 0;
                    v156 = 0;
                    v157 = 0;
                    v59 = *(_QWORD *)(W32GetUserSessionState(v52, v47) + 19848);
                    v60 = (struct tagMINIWINDOWINFO *)v153;
                    v124 = (struct tagMINIWINDOWINFO *)v153;
                    v158 = v59;
                  }
                  if ( v53 && !v102 && (v60 || (*(_DWORD *)(FirstLSurf + 252) & 8) != 0) )
                  {
                    if ( (*(_DWORD *)(FirstLSurf + 252) & 8) != 0 )
                    {
                      SFMLOGICALSURFACE::StartSfmStateTracking(
                        (SFMLOGICALSURFACE *)FirstLSurf,
                        v111,
                        *((struct SfmState **)Object + 529));
                    }
                    v67 = *(_DWORD **)(FirstLSurf + 184);
                    if ( v67 )
                    {
                      v116 = v67[8];
                      v110 = v67[9];
                      if ( (v67[23] & 1) != 0 )
                      {
                        v108 = 2;
                      }
                      else if ( (v67[22] & 0x800) != 0 )
                      {
                        v108 = 1;
                      }
                    }
                    else
                    {
                      v108 = 0;
                      v116 = 0;
                      v110 = 0;
                    }
                    v68 = *(_QWORD *)(v43 + 104);
                    *(_QWORD *)(v43 + 104) = 0LL;
                    v69 = *(_DWORD *)(FirstLSurf + 252);
                    v70 = *(_DWORD *)(v42 + 148);
                    *(_QWORD *)&Buffer.left = v68;
                    LODWORD(v107) = *(_DWORD *)(v43 + 124);
                    v136 = *(Gre::Base **)FirstLSurf;
                    v112 = *(struct _BLENDFUNCTION **)v43;
                    Object = (PVOID)UserReferenceDwmApiPort();
                    IncrementDWMWindowUniqueness(v72, v71);
                    if ( Object )
                    {
                      memset_0(&v147, 0, 0xECuLL);
                      v147 = 15466692;
                      v148 = 0x8000;
                      *(_QWORD *)((char *)&v149 + 4) = v112;
                      *(_QWORD *)&v150[152] = v136;
                      LODWORD(v149) = 1073741830;
                      v74 = (_BYTE *)(v70 & 1 | v69 & 0xC | (2 * (v70 & 0x40 | v69 & 1 | (4 * (v70 & 0xEu)))));
                      HIDWORD(v149) = v70 & 1 | v69 & 0xC | (2 * (v70 & 0x40 | v69 & 1 | (4 * (v70 & 0xE))));
                      if ( v43 != -72 )
                      {
                        v75 = *(_DWORD *)(v43 + 80);
                        *(_QWORD *)&v150[140] = *(_QWORD *)(v43 + 72);
                        *(_DWORD *)&v150[148] = v75;
                      }
                      if ( v124 )
                      {
                        v76 = *(_OWORD *)v124;
                        v74 = &v150[4];
                        *(_DWORD *)v150 = 1;
                        v77 = *((_OWORD *)v124 + 1);
                        *(_OWORD *)&v150[4] = v76;
                        v78 = *((_OWORD *)v124 + 2);
                        *(_OWORD *)&v150[20] = v77;
                        v79 = *((_OWORD *)v124 + 3);
                        *(_OWORD *)&v150[36] = v78;
                        v80 = *((_OWORD *)v124 + 4);
                        *(_OWORD *)&v150[52] = v79;
                        v81 = *((_OWORD *)v124 + 5);
                        *(_OWORD *)&v150[68] = v80;
                        v82 = *((_OWORD *)v124 + 6);
                        *(_OWORD *)&v150[84] = v81;
                        v83 = *((_OWORD *)v124 + 7);
                        v84 = *((_QWORD *)v124 + 16);
                        *(_OWORD *)&v150[100] = v82;
                        *(_OWORD *)&v150[116] = v83;
                        *(_QWORD *)&v150[132] = v84;
                      }
                      *(_DWORD *)v151 = v108;
                      *(_DWORD *)&v151[4] = v116;
                      *(_DWORD *)&v151[8] = v110;
                      *(_QWORD *)&v151[12] = *(_QWORD *)&Buffer.left;
                      v85 = *(_QWORD *)(W32GetSessionState(v74, v73) + 96);
                      if ( (int)v107 < 1 || (v97 = *(unsigned int *)(v85 + 716), (unsigned int)v97 >= 0x14) )
                      {
                        EtwUpdateEvent((__int64)v112, 1073741830LL);
                        LpcRequestPort((__int64)Object, (__int64)&v147);
                      }
                      else
                      {
                        v98 = (_OWORD *)(v85 + 196 * v97 + 720);
                        *v98 = v149;
                        v98[1] = *(_OWORD *)v150;
                        v98[2] = *(_OWORD *)&v150[16];
                        v98[3] = *(_OWORD *)&v150[32];
                        v98[4] = *(_OWORD *)&v150[48];
                        v98[5] = *(_OWORD *)&v150[64];
                        v98[6] = *(_OWORD *)&v150[80];
                        v98 += 8;
                        *(v98 - 1) = *(_OWORD *)&v150[96];
                        *v98 = *(_OWORD *)&v150[112];
                        v98[1] = *(_OWORD *)&v150[128];
                        v98[2] = *(_OWORD *)&v150[144];
                        v98[3] = *(_OWORD *)v151;
                        *((_DWORD *)v98 + 16) = *(_DWORD *)&v151[16];
                        v99 = *(_DWORD *)(v85 + 716) + 1;
                        *(_DWORD *)(v85 + 716) = v99;
                        if ( v99 > *(_DWORD *)(v85 + 4640) )
                        {
                          *(_DWORD *)(v85 + 4640) = v99;
                        }
                      }
                      ObfDereferenceObject(Object);
                    }
                  }
                  if ( v49 )
                  {
                    GreReleasePushLockExclusive(v49);
                  }
                  SFMLOGICALSURFACEREF_vDestructor((__int64)v130);
                  PopThreadGuardedObject((__int64)v130);
                  v61 = *(_QWORD *)(FirstLSurf + 184);
                  if ( v61 )
                  {
                    v62 = *(_QWORD *)(v61 + 8);
                  }
                  else
                  {
                    v62 = 0LL;
                  }
                  v63 = v109;
                  *(_QWORD *)&Buffer.left = *(_QWORD *)v43;
                  if ( v61 && (*(_DWORD *)(v61 + 92) & 1) != 0 )
                  {
                    v63 = v109 & 0xFFFFFFFE;
                  }
                  if ( (v63 & 1) != 0 && bShouldUseSfmTokenArray(*(_DWORD *)(FirstLSurf + 252)) )
                  {
                    GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)FirstLSurf, 1u, v62);
                    v63 &= ~1u;
                  }
                  if ( v63 )
                  {
                    v64 = (void *)UserReferenceDwmApiPort();
                    IncrementDWMWindowUniqueness(v66, v65);
                    if ( v64 )
                    {
                      memset_0(v130, 0, 0x40uLL);
                      LODWORD(v130[0]) = 4194328;
                      WORD2(v130[0]) = 0x8000;
                      v132 = 1073741828;
                      v134 = *(_QWORD *)&Buffer.left;
                      v133 = v63;
                      v135 = v62;
                      EtwUpdateEvent(*(__int64 *)&Buffer.left, 1073741828LL);
                      LpcRequestPort((__int64)v64, (__int64)v130);
                      ObfDereferenceObject(v64);
                    }
                  }
                  if ( FirstLSurf != -256 )
                  {
                    GreAcquirePushLockExclusive(FirstLSurf + 256);
                  }
                  *(_DWORD *)(FirstLSurf + 252) &= ~8u;
                  if ( FirstLSurf != -256 )
                  {
                    GreReleasePushLockExclusive(FirstLSurf + 256);
                  }
                  if ( v44 )
                  {
                    GreReleasePushLockExclusive(v44);
                    v18 = v114;
                    v17 = (struct _BLENDFUNCTION *)v113;
                    v20 = v103;
                    v34 = v106;
                  }
                  else
                  {
                    v20 = v103;
                    v17 = (struct _BLENDFUNCTION *)v113;
                    v34 = v106;
                    v18 = v114;
                  }
                  goto LABEL_84;
                }
              }
              if ( a16
                && ((*(_QWORD *)(FirstLSurf + 184) - 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(FirstLSurf + 184) >> 64)) != 0
                && *(_DWORD *)(((*(_QWORD *)(FirstLSurf + 184) - 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(FirstLSurf + 184) >> 64))
                             + 0x290) != a16 )
              {
                *(_DWORD *)(((*(_QWORD *)(FirstLSurf + 184) - 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(FirstLSurf + 184) >> 64))
                          + 0x290) = a16;
              }
              v52 = *(unsigned int *)(FirstLSurf + 252);
              if ( (*(_DWORD *)(FirstLSurf + 252) & 0x41) == 1 )
              {
                v52 = (unsigned int)v52 | 0x40;
                *(_DWORD *)(FirstLSurf + 252) = v52;
              }
              v47 = *(_QWORD *)(FirstLSurf + 184);
              if ( !v47 )
              {
                goto LABEL_59;
              }
              if ( (*(_DWORD *)(v47 + 92) & 1) != 0 )
              {
                goto LABEL_59;
              }
              v103 = v53;
              if ( *(_QWORD *)(v47 + 224) )
              {
                goto LABEL_59;
              }
              v52 = (unsigned int)v52 | 8;
              *(_DWORD *)(FirstLSurf + 252) = v52;
            }
            v103 = v53;
            goto LABEL_59;
          }
        }
        v51 = a9;
        v22 &= ~0x20000000u;
        v50 = (struct _BLENDFUNCTION *)v113;
        goto LABEL_39;
      }
    }
  }
  v34 = a9;
LABEL_14:
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v128);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v127);
  NEEDGRELOCK::vUnlock((__int64)v137);
  if ( !v104 )
  {
    return v20;
  }
  v16 = v115;
LABEL_126:
  v91 = v22 | 0x200000;
  if ( !v123 )
  {
    v91 = v22;
  }
  return (unsigned int)GdiUpdateSprite((Gre::Base *)v111, v125, v16, v138, v122, v118, v117, v121, v34, v17, v91, v18);
}
