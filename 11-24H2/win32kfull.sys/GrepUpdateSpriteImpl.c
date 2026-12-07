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
  __int64 v59; // rdx
  __int64 v60; // rcx
  struct tagMINIWINDOWINFO *v61; // rax
  __int64 v62; // rax
  __int64 v63; // r14
  unsigned int v64; // edi
  void *v65; // rsi
  int v66; // edx
  int v67; // ecx
  _DWORD *v68; // rcx
  __int64 v69; // rax
  int v70; // esi
  int v71; // edi
  int v72; // edx
  int v73; // ecx
  int v74; // edx
  _BYTE *v75; // rcx
  int v76; // eax
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int64 v85; // rax
  __int64 v86; // r8
  unsigned __int8 v87; // dl
  __int64 v88; // rax
  DC *v89; // rcx
  __int64 v90; // r9
  int v91; // eax
  unsigned int v92; // eax
  __int64 v93; // rax
  __int64 v94; // rbx
  int v95; // eax
  __int64 v96; // rcx
  int updated; // eax
  __int64 v98; // rax
  _OWORD *v99; // rdx
  unsigned int v100; // eax
  struct tagRECT v101; // xmm0
  __int64 v102; // rax
  char v103; // [rsp+60h] [rbp-A0h]
  int v104; // [rsp+64h] [rbp-9Ch]
  int v105; // [rsp+68h] [rbp-98h]
  int v106; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v107; // [rsp+70h] [rbp-90h]
  struct SFMLOGICALSURFACE *v108; // [rsp+78h] [rbp-88h] BYREF
  int v109; // [rsp+80h] [rbp-80h]
  unsigned int v110; // [rsp+84h] [rbp-7Ch] BYREF
  int v111; // [rsp+88h] [rbp-78h]
  HDEV v112; // [rsp+90h] [rbp-70h]
  struct _BLENDFUNCTION *v113; // [rsp+98h] [rbp-68h]
  int *v114; // [rsp+A0h] [rbp-60h]
  struct tagRECT *v115; // [rsp+A8h] [rbp-58h]
  _QWORD *v116; // [rsp+B0h] [rbp-50h]
  int v117; // [rsp+B8h] [rbp-48h]
  OPTAPIDCOBJ *v118; // [rsp+C0h] [rbp-40h]
  struct tagSIZE *v119; // [rsp+C8h] [rbp-38h]
  PVOID Object; // [rsp+D0h] [rbp-30h]
  struct _RECTL Buffer; // [rsp+D8h] [rbp-28h] BYREF
  struct tagPOINT *v122; // [rsp+E8h] [rbp-18h]
  struct tagPOINT *v123; // [rsp+F0h] [rbp-10h]
  unsigned int v124; // [rsp+F8h] [rbp-8h]
  struct tagMINIWINDOWINFO *v125; // [rsp+100h] [rbp+0h]
  HWND v126; // [rsp+108h] [rbp+8h]
  HDEV v127; // [rsp+110h] [rbp+10h] BYREF
  int v128; // [rsp+118h] [rbp+18h] BYREF
  __int64 v129; // [rsp+120h] [rbp+20h] BYREF
  bool v130; // [rsp+128h] [rbp+28h]
  _OWORD v131[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v132; // [rsp+150h] [rbp+50h]
  int v133; // [rsp+158h] [rbp+58h]
  unsigned int v134; // [rsp+15Ch] [rbp+5Ch]
  __int64 v135; // [rsp+160h] [rbp+60h]
  __int64 v136; // [rsp+168h] [rbp+68h]
  Gre::Base *v137; // [rsp+170h] [rbp+70h]
  char v138[8]; // [rsp+178h] [rbp+78h] BYREF
  struct OPTAPIDCOBJ *v139; // [rsp+180h] [rbp+80h]
  DC *v140; // [rsp+190h] [rbp+90h] BYREF
  int v141; // [rsp+198h] [rbp+98h]
  __int64 v142; // [rsp+1A0h] [rbp+A0h]
  __int64 v143; // [rsp+1A8h] [rbp+A8h]
  int v144; // [rsp+1B0h] [rbp+B0h]
  _OWORD v145[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _OWORD v146[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v147; // [rsp+1F8h] [rbp+F8h]
  int v148; // [rsp+200h] [rbp+100h] BYREF
  __int16 v149; // [rsp+204h] [rbp+104h]
  __int128 v150; // [rsp+228h] [rbp+128h]
  _BYTE v151[160]; // [rsp+238h] [rbp+138h] BYREF
  _BYTE v152[20]; // [rsp+2D8h] [rbp+1D8h]
  struct tagRECT v153; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v154[2]; // [rsp+300h] [rbp+200h] BYREF
  int v155; // [rsp+320h] [rbp+220h]
  int v156; // [rsp+324h] [rbp+224h]
  int v157; // [rsp+328h] [rbp+228h]
  int v158; // [rsp+32Ch] [rbp+22Ch]
  __int64 v159; // [rsp+330h] [rbp+230h]

  v16 = a3;
  v17 = a10;
  v18 = a12;
  v19 = a11 & 0x200000;
  v123 = a5;
  v20 = 0;
  v119 = a6;
  v118 = a7;
  v122 = a8;
  v126 = a2;
  v112 = a1;
  v125 = a13;
  v139 = a4;
  v116 = a3;
  v113 = a10;
  v115 = a12;
  v105 = 1;
  v124 = a11 & 0x200000;
  memset_0(v154, 0, 0x88uLL);
  v106 = 0;
  v110 = 0;
  v109 = 0;
  v103 = 0;
  v22 = a11 & 0xFFDFFFFF;
  Object = Gre::Base::Globals(v21);
  if ( !a14 || !*((_QWORD *)Gre::Base::Globals(v23) + 17) )
  {
    v34 = a9;
    goto LABEL_126;
  }
  LOBYTE(v24) = v19 == 0;
  NEEDGRELOCK::vLock((__int64)v138, v24);
  v128 = 0;
  v127 = v112;
  if ( !v19 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v26, v25);
    v28 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v29 = (Gre::Base *)((v28 + 8) & -(__int64)(v28 != 0));
    if ( !v29 || !*((_DWORD *)v29 + 87) && !*((_DWORD *)v29 + 88) )
    {
      v30 = (__int64 *)Gre::Base::Globals(v29);
      GreAcquireSemaphore<6,>(v30);
      v128 = 1;
    }
  }
  v31 = *(_QWORD *)Object + 520LL;
  v129 = v31;
  v130 = v19 != 0;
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
    if ( v126 )
    {
      *(_QWORD *)&Buffer.right = 0LL;
      v36 = 0LL;
      *(_QWORD *)&Buffer.left = v126;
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
        v105 = 0;
        v44 = v41 + 88;
        v104 = 1;
        if ( v41 != -88 )
        {
          GreAcquirePushLockExclusive(v41 + 88);
        }
        v45 = *(_QWORD *)(v42 + 152);
        v116 = *(_QWORD **)v42;
        v108 = (struct SFMLOGICALSURFACE *)v45;
        FirstLSurf = v45;
        memset(v131, 0, sizeof(v131));
        PushThreadGuardedObject(
          (__int64)v131,
          (__int64)v131,
          (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
        v132 = 0LL;
        v133 = 1;
        if ( v45 && *(_QWORD *)v45 )
        {
          LOBYTE(v47) = 18;
          v132 = HmgLock(*(_QWORD *)v45, v47);
        }
        v49 = v45 + 256;
        if ( v45 != -256 )
        {
          GreAcquirePushLockExclusive(v45 + 256);
        }
        if ( v115 )
        {
          v101 = *v115;
          v115 = &v153;
          v153 = v101;
        }
        if ( v22 == 0x2000000 )
        {
          v114 = &v106;
          v22 = 570425346;
          v106 = 33488896;
          v87 = v119 || v123;
          vSpDwmUpdateSpriteVisibility((struct DWMSPRITE *)v42, v87);
        }
        else
        {
          v114 = (int *)v113;
          if ( (a11 & 0x20000000) == 0 )
          {
            if ( (a11 & 0x40000000) != 0 || (v114 = (int *)v113, v50 = v113, !v22) )
            {
              v22 = *(_DWORD *)(v42 + 72);
              v50 = (struct _BLENDFUNCTION *)(v42 + 76);
              v51 = *(_DWORD *)(v42 + 80);
              v114 = (int *)(v42 + 76);
            }
            else
            {
              v51 = a9;
            }
LABEL_39:
            v107 = v51;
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
                  v91 = bSpDwmCreateLogicalSurface(
                          v112,
                          (struct DWMSPRITE *)v42,
                          (struct SFMLOGICALSURFACE *)v45,
                          0LL,
                          &v108);
                  FirstLSurf = (__int64)v108;
                  v104 = v91;
                }
                *(struct _BLENDFUNCTION *)(v42 + 76) = *v50;
                v52 = (__int64)*v50;
                *(_DWORD *)(FirstLSurf + 244) |= 0x40u;
                *(_DWORD *)(FirstLSurf + 240) = v52;
              }
              v43 = v42;
              if ( (v22 & 1) != 0 )
              {
                *(_DWORD *)(v42 + 80) = v107;
                v93 = *(_QWORD *)(v45 + 184);
                if ( v93 )
                {
                  if ( (*(_DWORD *)(v93 + 92) & 1) != 0
                    && !(unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v127) )
                  {
                    v94 = *(_QWORD *)(v45 + 184);
                    if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v127) )
                    {
                      v95 = *(_DWORD *)(v94 + 92);
                      if ( (v95 & 0x20) == 0 )
                      {
                        v96 = *(_QWORD *)(v94 + 8);
                        *(_DWORD *)(v94 + 92) = v95 | 0x20;
                        pConvertDfbSurfaceToDibPostNKAPC(v96);
                        v103 = 1;
                      }
                      v43 = v42;
                    }
                    else
                    {
                      v102 = pProcessDfbSurfaces(v94 - 24, 1LL, 0LL);
                      v43 = v42;
                      if ( v102 )
                      {
                        FirstLSurf = SURFACE::GetFirstLSurf(v102);
                        v108 = (struct SFMLOGICALSURFACE *)FirstLSurf;
                      }
                    }
                  }
                }
              }
              v53 = v104;
              if ( !v104 )
              {
                goto LABEL_59;
              }
              v54 = v123;
              if ( v123 )
              {
                x = v123->x;
                v52 = (unsigned int)(v123->x - *(_DWORD *)(v43 + 56));
                v47 = (unsigned int)(v123->y - *(_DWORD *)(v43 + 60));
                *(_DWORD *)(v43 + 64) += v52;
                *(_DWORD *)(v43 + 68) += v47;
                *(_DWORD *)(v43 + 60) += v47;
                *(_DWORD *)(v43 + 56) = x;
              }
              if ( (*(_DWORD *)(FirstLSurf + 252) & 1) != 0 )
              {
                if ( v115 && *(_QWORD *)(FirstLSurf + 184) )
                {
                  vSpUpdateDirtyRgn(
                    (struct DWMSPRITE *)v43,
                    (struct SFMLOGICALSURFACE *)FirstLSurf,
                    *((_QWORD *)v118 + 13),
                    v115,
                    &v110,
                    a15);
                }
              }
              else
              {
                if ( (v22 & 0x2000000) != 0 )
                {
                  if ( v54 && v119 )
                  {
                    updated = bSpDwmUpdateDragRectShape(
                                v112,
                                (struct DWMSPRITE *)v43,
                                (struct SFMLOGICALSURFACE *)FirstLSurf,
                                v48,
                                v119,
                                &v110,
                                &v108);
                    FirstLSurf = (__int64)v108;
                    v53 = updated;
                  }
                }
                else if ( v122 && v119 )
                {
                  v53 = 0;
                  v104 = 0;
                  if ( !OPTAPIDCOBJ::bValid(v118, v47, (__int64)v54) )
                  {
                    goto LABEL_59;
                  }
                  v143 = 0LL;
                  v140 = 0LL;
                  v141 = 0;
                  v88 = *((_QWORD *)v118 + 2);
                  v144 = 0;
                  v142 = v88;
                  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v145);
                  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v146);
                  v147 = 0;
                  v89 = *(DC **)v118;
                  v140 = v89;
                  if ( *((_QWORD *)v89 + 62) && !DC::bInFullScreen(v89) )
                  {
                    y = v122->y;
                    Buffer.left = v122->x;
                    Buffer.right = v119->cx + Buffer.left;
                    v57 = y + v119->cy;
                    Buffer.top = y;
                    v58 = *(struct PALETTE **)(v90 + 128);
                    Buffer.bottom = v57;
                    v53 = bSpDwmUpdateSpriteShape(
                            (Gre::Base *)v112,
                            (struct DWMSPRITE *)v43,
                            (struct SFMLOGICALSURFACE *)FirstLSurf,
                            (struct _SURFOBJ *)(v90 + 24),
                            &Buffer,
                            v58,
                            &v110,
                            (struct _RECTL *)((unsigned __int64)&v153 & -(__int64)(v115 != 0LL)),
                            &v108);
                    if ( v147 )
                    {
                      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v140);
                    }
                    FirstLSurf = (__int64)v108;
                  }
                  v140 = 0LL;
                  PopThreadGuardedObject((__int64)v146);
                  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v140);
                  PopThreadGuardedObject((__int64)v145);
                }
                v104 = v53;
                if ( !v53 )
                {
LABEL_59:
                  if ( *(_QWORD *)(v43 + 40) )
                  {
                    v61 = v125;
                  }
                  else
                  {
                    if ( v43 != -56 )
                    {
                      v154[0] = *(_OWORD *)(v43 + 56);
                      v154[1] = v154[0];
                    }
                    v155 = 0;
                    v156 = 0;
                    v157 = 0;
                    v158 = 0;
                    v60 = *(_QWORD *)(W32GetUserSessionState(v52) + 19848);
                    v61 = (struct tagMINIWINDOWINFO *)v154;
                    v125 = (struct tagMINIWINDOWINFO *)v154;
                    v159 = v60;
                  }
                  if ( v53 && !v103 && (v61 || (*(_DWORD *)(FirstLSurf + 252) & 8) != 0) )
                  {
                    if ( (*(_DWORD *)(FirstLSurf + 252) & 8) != 0 )
                    {
                      SFMLOGICALSURFACE::StartSfmStateTracking(
                        (SFMLOGICALSURFACE *)FirstLSurf,
                        v112,
                        *((struct SfmState **)Object + 529));
                    }
                    v68 = *(_DWORD **)(FirstLSurf + 184);
                    if ( v68 )
                    {
                      v117 = v68[8];
                      v111 = v68[9];
                      if ( (v68[23] & 1) != 0 )
                      {
                        v109 = 2;
                      }
                      else if ( (v68[22] & 0x800) != 0 )
                      {
                        v109 = 1;
                      }
                    }
                    else
                    {
                      v109 = 0;
                      v117 = 0;
                      v111 = 0;
                    }
                    v69 = *(_QWORD *)(v43 + 104);
                    *(_QWORD *)(v43 + 104) = 0LL;
                    v70 = *(_DWORD *)(FirstLSurf + 252);
                    v71 = *(_DWORD *)(v42 + 148);
                    *(_QWORD *)&Buffer.left = v69;
                    LODWORD(v108) = *(_DWORD *)(v43 + 124);
                    v137 = *(Gre::Base **)FirstLSurf;
                    v113 = *(struct _BLENDFUNCTION **)v43;
                    Object = (PVOID)UserReferenceDwmApiPort();
                    IncrementDWMWindowUniqueness(v73, v72);
                    if ( Object )
                    {
                      memset_0(&v148, 0, 0xECuLL);
                      v148 = 15466692;
                      v149 = 0x8000;
                      *(_QWORD *)((char *)&v150 + 4) = v113;
                      *(_QWORD *)&v151[152] = v137;
                      LODWORD(v150) = 1073741830;
                      LODWORD(v75) = v71 & 1 | v70 & 0xC | (2 * (v71 & 0x40 | v70 & 1 | (4 * (v71 & 0xE))));
                      HIDWORD(v150) = (_DWORD)v75;
                      if ( v43 != -72 )
                      {
                        v76 = *(_DWORD *)(v43 + 80);
                        *(_QWORD *)&v151[140] = *(_QWORD *)(v43 + 72);
                        *(_DWORD *)&v151[148] = v76;
                      }
                      if ( v125 )
                      {
                        v77 = *(_OWORD *)v125;
                        v75 = &v151[4];
                        *(_DWORD *)v151 = 1;
                        v78 = *((_OWORD *)v125 + 1);
                        *(_OWORD *)&v151[4] = v77;
                        v79 = *((_OWORD *)v125 + 2);
                        *(_OWORD *)&v151[20] = v78;
                        v80 = *((_OWORD *)v125 + 3);
                        *(_OWORD *)&v151[36] = v79;
                        v81 = *((_OWORD *)v125 + 4);
                        *(_OWORD *)&v151[52] = v80;
                        v82 = *((_OWORD *)v125 + 5);
                        *(_OWORD *)&v151[68] = v81;
                        v83 = *((_OWORD *)v125 + 6);
                        *(_OWORD *)&v151[84] = v82;
                        v84 = *((_OWORD *)v125 + 7);
                        v85 = *((_QWORD *)v125 + 16);
                        *(_OWORD *)&v151[100] = v83;
                        *(_OWORD *)&v151[116] = v84;
                        *(_QWORD *)&v151[132] = v85;
                      }
                      *(_DWORD *)v152 = v109;
                      *(_DWORD *)&v152[4] = v117;
                      *(_DWORD *)&v152[8] = v111;
                      *(_QWORD *)&v152[12] = *(_QWORD *)&Buffer.left;
                      v86 = *(_QWORD *)(W32GetSessionState((_DWORD)v75, v74) + 96);
                      if ( (int)v108 < 1 || (v98 = *(unsigned int *)(v86 + 716), (unsigned int)v98 >= 0x14) )
                      {
                        EtwUpdateEvent((__int64)v113, 1073741830LL);
                        LpcRequestPort((__int64)Object, (__int64)&v148);
                      }
                      else
                      {
                        v99 = (_OWORD *)(v86 + 196 * v98 + 720);
                        *v99 = v150;
                        v99[1] = *(_OWORD *)v151;
                        v99[2] = *(_OWORD *)&v151[16];
                        v99[3] = *(_OWORD *)&v151[32];
                        v99[4] = *(_OWORD *)&v151[48];
                        v99[5] = *(_OWORD *)&v151[64];
                        v99[6] = *(_OWORD *)&v151[80];
                        v99 += 8;
                        *(v99 - 1) = *(_OWORD *)&v151[96];
                        *v99 = *(_OWORD *)&v151[112];
                        v99[1] = *(_OWORD *)&v151[128];
                        v99[2] = *(_OWORD *)&v151[144];
                        v99[3] = *(_OWORD *)v152;
                        *((_DWORD *)v99 + 16) = *(_DWORD *)&v152[16];
                        v100 = *(_DWORD *)(v86 + 716) + 1;
                        *(_DWORD *)(v86 + 716) = v100;
                        if ( v100 > *(_DWORD *)(v86 + 4640) )
                        {
                          *(_DWORD *)(v86 + 4640) = v100;
                        }
                      }
                      ObfDereferenceObject(Object);
                    }
                  }
                  if ( v49 )
                  {
                    GreReleasePushLockExclusive(v49);
                  }
                  SFMLOGICALSURFACEREF_vDestructor((__int64)v131);
                  PopThreadGuardedObject((__int64)v131);
                  v62 = *(_QWORD *)(FirstLSurf + 184);
                  if ( v62 )
                  {
                    v63 = *(_QWORD *)(v62 + 8);
                  }
                  else
                  {
                    v63 = 0LL;
                  }
                  v64 = v110;
                  *(_QWORD *)&Buffer.left = *(_QWORD *)v43;
                  if ( v62 && (*(_DWORD *)(v62 + 92) & 1) != 0 )
                  {
                    v64 = v110 & 0xFFFFFFFE;
                  }
                  if ( (v64 & 1) != 0 && bShouldUseSfmTokenArray(*(_DWORD *)(FirstLSurf + 252)) )
                  {
                    GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)FirstLSurf, 1u, v63);
                    v64 &= ~1u;
                  }
                  if ( v64 )
                  {
                    v65 = (void *)UserReferenceDwmApiPort();
                    IncrementDWMWindowUniqueness(v67, v66);
                    if ( v65 )
                    {
                      memset_0(v131, 0, 0x40uLL);
                      LODWORD(v131[0]) = 4194328;
                      WORD2(v131[0]) = 0x8000;
                      v133 = 1073741828;
                      v135 = *(_QWORD *)&Buffer.left;
                      v134 = v64;
                      v136 = v63;
                      EtwUpdateEvent(*(__int64 *)&Buffer.left, 1073741828LL);
                      LpcRequestPort((__int64)v65, (__int64)v131);
                      ObfDereferenceObject(v65);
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
                    v18 = v115;
                    v17 = (struct _BLENDFUNCTION *)v114;
                    v20 = v104;
                    v34 = v107;
                  }
                  else
                  {
                    v20 = v104;
                    v17 = (struct _BLENDFUNCTION *)v114;
                    v34 = v107;
                    v18 = v115;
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
              v59 = *(_QWORD *)(FirstLSurf + 184);
              if ( !v59 )
              {
                goto LABEL_59;
              }
              if ( (*(_DWORD *)(v59 + 92) & 1) != 0 )
              {
                goto LABEL_59;
              }
              v104 = v53;
              if ( *(_QWORD *)(v59 + 224) )
              {
                goto LABEL_59;
              }
              v52 = (unsigned int)v52 | 8;
              *(_DWORD *)(FirstLSurf + 252) = v52;
            }
            v104 = v53;
            goto LABEL_59;
          }
        }
        v51 = a9;
        v22 &= ~0x20000000u;
        v50 = (struct _BLENDFUNCTION *)v114;
        goto LABEL_39;
      }
    }
  }
  v34 = a9;
LABEL_14:
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v129);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v128);
  NEEDGRELOCK::vUnlock((__int64)v138);
  if ( !v105 )
  {
    return v20;
  }
  v16 = v116;
LABEL_126:
  v92 = v22 | 0x200000;
  if ( !v124 )
  {
    v92 = v22;
  }
  return (unsigned int)GdiUpdateSprite((Gre::Base *)v112, v126, v16, v139, v123, v119, v118, v122, v34, v17, v92, v18);
}
