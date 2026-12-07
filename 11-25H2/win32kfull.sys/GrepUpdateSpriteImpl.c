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
  int v52; // esi
  struct tagPOINT *v53; // r8
  LONG x; // eax
  LONG y; // edx
  LONG v56; // ecx
  struct PALETTE *v57; // rdx
  int v58; // ecx
  __int64 v59; // rdx
  __int64 v60; // rcx
  struct tagMINIWINDOWINFO *v61; // rax
  __int64 v62; // rax
  __int64 v63; // r14
  unsigned int v64; // edi
  void *v65; // rsi
  __int64 v66; // rdx
  __int64 v67; // rcx
  struct _BLENDFUNCTION v68; // ecx
  _DWORD *v69; // rcx
  __int64 v70; // rax
  int v71; // esi
  int v72; // edi
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  _BYTE *v76; // rcx
  int v77; // eax
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __int128 v83; // xmm1
  __int128 v84; // xmm0
  __int128 v85; // xmm1
  __int64 v86; // rax
  __int64 v87; // r8
  unsigned __int8 v88; // dl
  __int64 v89; // rax
  DC *v90; // rcx
  __int64 v91; // r9
  int v92; // eax
  unsigned int v93; // eax
  __int64 v94; // rax
  __int64 v95; // rbx
  int v96; // eax
  __int64 v97; // rcx
  int updated; // eax
  __int64 v99; // rax
  _OWORD *v100; // rdx
  unsigned int v101; // eax
  struct tagRECT v102; // xmm0
  __int64 v103; // rax
  char v104; // [rsp+60h] [rbp-A0h]
  int v105; // [rsp+64h] [rbp-9Ch]
  int v106; // [rsp+68h] [rbp-98h]
  int v107; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v108; // [rsp+70h] [rbp-90h]
  struct SFMLOGICALSURFACE *v109; // [rsp+78h] [rbp-88h] BYREF
  int v110; // [rsp+80h] [rbp-80h]
  unsigned int v111; // [rsp+84h] [rbp-7Ch] BYREF
  int v112; // [rsp+88h] [rbp-78h]
  HDEV v113; // [rsp+90h] [rbp-70h]
  struct _BLENDFUNCTION *v114; // [rsp+98h] [rbp-68h]
  int *v115; // [rsp+A0h] [rbp-60h]
  struct tagRECT *v116; // [rsp+A8h] [rbp-58h]
  _QWORD *v117; // [rsp+B0h] [rbp-50h]
  int v118; // [rsp+B8h] [rbp-48h]
  OPTAPIDCOBJ *v119; // [rsp+C0h] [rbp-40h]
  struct tagSIZE *v120; // [rsp+C8h] [rbp-38h]
  PVOID Object; // [rsp+D0h] [rbp-30h]
  struct _RECTL Buffer; // [rsp+D8h] [rbp-28h] BYREF
  struct tagPOINT *v123; // [rsp+E8h] [rbp-18h]
  struct tagPOINT *v124; // [rsp+F0h] [rbp-10h]
  unsigned int v125; // [rsp+F8h] [rbp-8h]
  struct tagMINIWINDOWINFO *v126; // [rsp+100h] [rbp+0h]
  HWND v127; // [rsp+108h] [rbp+8h]
  HDEV v128; // [rsp+110h] [rbp+10h] BYREF
  int v129; // [rsp+118h] [rbp+18h] BYREF
  __int64 v130; // [rsp+120h] [rbp+20h] BYREF
  bool v131; // [rsp+128h] [rbp+28h]
  _OWORD v132[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v133; // [rsp+150h] [rbp+50h]
  int v134; // [rsp+158h] [rbp+58h]
  unsigned int v135; // [rsp+15Ch] [rbp+5Ch]
  __int64 v136; // [rsp+160h] [rbp+60h]
  __int64 v137; // [rsp+168h] [rbp+68h]
  Gre::Base *v138; // [rsp+170h] [rbp+70h]
  char v139[8]; // [rsp+178h] [rbp+78h] BYREF
  struct OPTAPIDCOBJ *v140; // [rsp+180h] [rbp+80h]
  DC *v141; // [rsp+190h] [rbp+90h] BYREF
  int v142; // [rsp+198h] [rbp+98h]
  __int64 v143; // [rsp+1A0h] [rbp+A0h]
  __int64 v144; // [rsp+1A8h] [rbp+A8h]
  int v145; // [rsp+1B0h] [rbp+B0h]
  _OWORD v146[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _OWORD v147[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v148; // [rsp+1F8h] [rbp+F8h]
  int v149; // [rsp+200h] [rbp+100h] BYREF
  __int16 v150; // [rsp+204h] [rbp+104h]
  __int128 v151; // [rsp+228h] [rbp+128h]
  _BYTE v152[160]; // [rsp+238h] [rbp+138h] BYREF
  _BYTE v153[20]; // [rsp+2D8h] [rbp+1D8h]
  struct tagRECT v154; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v155[2]; // [rsp+300h] [rbp+200h] BYREF
  int v156; // [rsp+320h] [rbp+220h]
  int v157; // [rsp+324h] [rbp+224h]
  int v158; // [rsp+328h] [rbp+228h]
  int v159; // [rsp+32Ch] [rbp+22Ch]
  __int64 v160; // [rsp+330h] [rbp+230h]

  v16 = a3;
  v17 = a10;
  v18 = a12;
  v19 = a11 & 0x200000;
  v124 = a5;
  v20 = 0;
  v120 = a6;
  v119 = a7;
  v123 = a8;
  v127 = a2;
  v113 = a1;
  v126 = a13;
  v140 = a4;
  v117 = a3;
  v114 = a10;
  v116 = a12;
  v106 = 1;
  v125 = a11 & 0x200000;
  memset_0(v155, 0, 0x88uLL);
  v107 = 0;
  v111 = 0;
  v110 = 0;
  v104 = 0;
  v22 = a11 & 0xFFDFFFFF;
  Object = Gre::Base::Globals(v21);
  if ( !a14 || !*((_QWORD *)Gre::Base::Globals(v23) + 17) )
  {
    v34 = a9;
    goto LABEL_126;
  }
  LOBYTE(v24) = v19 == 0;
  NEEDGRELOCK::vLock((__int64)v139, v24);
  v129 = 0;
  v128 = v113;
  if ( !v19 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v26, v25);
    v28 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v29 = (Gre::Base *)((v28 + 8) & -(__int64)(v28 != 0));
    if ( !v29 || !*((_DWORD *)v29 + 87) && !*((_DWORD *)v29 + 88) )
    {
      v30 = (__int64 *)Gre::Base::Globals(v29);
      GreAcquireSemaphore<6,>(v30);
      v129 = 1;
    }
  }
  v31 = *(_QWORD *)Object + 520LL;
  v130 = v31;
  v131 = v19 != 0;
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
    if ( v127 )
    {
      *(_QWORD *)&Buffer.right = 0LL;
      v36 = 0LL;
      *(_QWORD *)&Buffer.left = v127;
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
        v106 = 0;
        v44 = v41 + 88;
        v105 = 1;
        if ( v41 != -88 )
        {
          GreAcquirePushLockExclusive(v41 + 88);
        }
        v45 = *(_QWORD *)(v42 + 152);
        v117 = *(_QWORD **)v42;
        v109 = (struct SFMLOGICALSURFACE *)v45;
        FirstLSurf = v45;
        memset(v132, 0, sizeof(v132));
        PushThreadGuardedObject(
          (__int64)v132,
          (__int64)v132,
          (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
        v133 = 0LL;
        v134 = 1;
        if ( v45 && *(_QWORD *)v45 )
        {
          LOBYTE(v47) = 18;
          v133 = HmgLock(*(_QWORD *)v45, v47);
        }
        v49 = v45 + 256;
        if ( v45 != -256 )
        {
          GreAcquirePushLockExclusive(v45 + 256);
        }
        if ( v116 )
        {
          v102 = *v116;
          v116 = &v154;
          v154 = v102;
        }
        if ( v22 == 0x2000000 )
        {
          v115 = &v107;
          v22 = 570425346;
          v107 = 33488896;
          v88 = v120 || v124;
          vSpDwmUpdateSpriteVisibility((struct DWMSPRITE *)v42, v88);
        }
        else
        {
          v115 = (int *)v114;
          if ( (a11 & 0x20000000) == 0 )
          {
            if ( (a11 & 0x40000000) != 0 || (v115 = (int *)v114, v50 = v114, !v22) )
            {
              v22 = *(_DWORD *)(v42 + 72);
              v50 = (struct _BLENDFUNCTION *)(v42 + 76);
              v51 = *(_DWORD *)(v42 + 80);
              v115 = (int *)(v42 + 76);
            }
            else
            {
              v51 = a9;
            }
LABEL_39:
            v108 = v51;
            if ( (v22 & 2) != 0 && (!v50 || (v50->AlphaFormat & 1) != 0 && (*(_DWORD *)(v45 + 252) & 1) != 0) )
            {
              v52 = 0;
              v43 = v42;
            }
            else
            {
              *(_DWORD *)(v42 + 72) = v22;
              if ( (v22 & 2) != 0 )
              {
                if ( *(_BYTE *)(v42 + 79) != v50->AlphaFormat )
                {
                  v92 = bSpDwmCreateLogicalSurface(
                          v113,
                          (struct DWMSPRITE *)v42,
                          (struct SFMLOGICALSURFACE *)v45,
                          0LL,
                          &v109);
                  FirstLSurf = (__int64)v109;
                  v105 = v92;
                }
                *(struct _BLENDFUNCTION *)(v42 + 76) = *v50;
                v68 = *v50;
                *(_DWORD *)(FirstLSurf + 244) |= 0x40u;
                *(struct _BLENDFUNCTION *)(FirstLSurf + 240) = v68;
              }
              v43 = v42;
              if ( (v22 & 1) != 0 )
              {
                *(_DWORD *)(v42 + 80) = v108;
                v94 = *(_QWORD *)(v45 + 184);
                if ( v94 )
                {
                  if ( (*(_DWORD *)(v94 + 92) & 1) != 0
                    && !(unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v128) )
                  {
                    v95 = *(_QWORD *)(v45 + 184);
                    if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v128) )
                    {
                      v96 = *(_DWORD *)(v95 + 92);
                      if ( (v96 & 0x20) == 0 )
                      {
                        v97 = *(_QWORD *)(v95 + 8);
                        *(_DWORD *)(v95 + 92) = v96 | 0x20;
                        pConvertDfbSurfaceToDibPostNKAPC(v97);
                        v104 = 1;
                      }
                      v43 = v42;
                    }
                    else
                    {
                      v103 = pProcessDfbSurfaces(v95 - 24, 1LL, 0LL);
                      v43 = v42;
                      if ( v103 )
                      {
                        FirstLSurf = SURFACE::GetFirstLSurf(v103);
                        v109 = (struct SFMLOGICALSURFACE *)FirstLSurf;
                      }
                    }
                  }
                }
              }
              v52 = v105;
              if ( !v105 )
              {
                goto LABEL_59;
              }
              v53 = v124;
              if ( v124 )
              {
                x = v124->x;
                v47 = (unsigned int)(v124->y - *(_DWORD *)(v43 + 60));
                *(_DWORD *)(v43 + 64) += v124->x - *(_DWORD *)(v43 + 56);
                *(_DWORD *)(v43 + 68) += v47;
                *(_DWORD *)(v43 + 60) += v47;
                *(_DWORD *)(v43 + 56) = x;
              }
              if ( (*(_DWORD *)(FirstLSurf + 252) & 1) != 0 )
              {
                if ( v116 && *(_QWORD *)(FirstLSurf + 184) )
                {
                  vSpUpdateDirtyRgn(
                    (struct DWMSPRITE *)v43,
                    (struct SFMLOGICALSURFACE *)FirstLSurf,
                    *((_QWORD *)v119 + 13),
                    v116,
                    &v111,
                    a15);
                }
              }
              else
              {
                if ( (v22 & 0x2000000) != 0 )
                {
                  if ( v53 && v120 )
                  {
                    updated = bSpDwmUpdateDragRectShape(
                                v113,
                                (struct DWMSPRITE *)v43,
                                (struct SFMLOGICALSURFACE *)FirstLSurf,
                                v48,
                                v120,
                                &v111,
                                &v109);
                    FirstLSurf = (__int64)v109;
                    v52 = updated;
                  }
                }
                else if ( v123 && v120 )
                {
                  v52 = 0;
                  v105 = 0;
                  if ( !OPTAPIDCOBJ::bValid(v119, v47, (__int64)v53) )
                  {
                    goto LABEL_59;
                  }
                  v144 = 0LL;
                  v141 = 0LL;
                  v142 = 0;
                  v89 = *((_QWORD *)v119 + 2);
                  v145 = 0;
                  v143 = v89;
                  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v146);
                  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v147);
                  v148 = 0;
                  v90 = *(DC **)v119;
                  v141 = v90;
                  if ( *((_QWORD *)v90 + 62) && !DC::bInFullScreen(v90) )
                  {
                    y = v123->y;
                    Buffer.left = v123->x;
                    Buffer.right = v120->cx + Buffer.left;
                    v56 = y + v120->cy;
                    Buffer.top = y;
                    v57 = *(struct PALETTE **)(v91 + 128);
                    Buffer.bottom = v56;
                    v52 = bSpDwmUpdateSpriteShape(
                            (Gre::Base *)v113,
                            (struct DWMSPRITE *)v43,
                            (struct SFMLOGICALSURFACE *)FirstLSurf,
                            (struct _SURFOBJ *)(v91 + 24),
                            &Buffer,
                            v57,
                            &v111,
                            (struct _RECTL *)((unsigned __int64)&v154 & -(__int64)(v116 != 0LL)),
                            &v109);
                    if ( v148 )
                    {
                      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v141);
                    }
                    FirstLSurf = (__int64)v109;
                  }
                  v141 = 0LL;
                  PopThreadGuardedObject((__int64)v147);
                  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v141);
                  PopThreadGuardedObject((__int64)v146);
                }
                v105 = v52;
                if ( !v52 )
                {
LABEL_59:
                  if ( *(_QWORD *)(v43 + 40) )
                  {
                    v61 = v126;
                  }
                  else
                  {
                    if ( v43 != -56 )
                    {
                      v155[0] = *(_OWORD *)(v43 + 56);
                      v155[1] = v155[0];
                    }
                    v156 = 0;
                    v157 = 0;
                    v158 = 0;
                    v159 = 0;
                    v60 = *(_QWORD *)(W32GetUserSessionState() + 19848);
                    v61 = (struct tagMINIWINDOWINFO *)v155;
                    v126 = (struct tagMINIWINDOWINFO *)v155;
                    v160 = v60;
                  }
                  if ( v52 && !v104 && (v61 || (*(_DWORD *)(FirstLSurf + 252) & 8) != 0) )
                  {
                    if ( (*(_DWORD *)(FirstLSurf + 252) & 8) != 0 )
                    {
                      SFMLOGICALSURFACE::StartSfmStateTracking(
                        (SFMLOGICALSURFACE *)FirstLSurf,
                        v113,
                        *((struct SfmState **)Object + 529));
                    }
                    v69 = *(_DWORD **)(FirstLSurf + 184);
                    if ( v69 )
                    {
                      v118 = v69[8];
                      v112 = v69[9];
                      if ( (v69[23] & 1) != 0 )
                      {
                        v110 = 2;
                      }
                      else if ( (v69[22] & 0x800) != 0 )
                      {
                        v110 = 1;
                      }
                    }
                    else
                    {
                      v110 = 0;
                      v118 = 0;
                      v112 = 0;
                    }
                    v70 = *(_QWORD *)(v43 + 104);
                    *(_QWORD *)(v43 + 104) = 0LL;
                    v71 = *(_DWORD *)(FirstLSurf + 252);
                    v72 = *(_DWORD *)(v42 + 148);
                    *(_QWORD *)&Buffer.left = v70;
                    LODWORD(v109) = *(_DWORD *)(v43 + 124);
                    v138 = *(Gre::Base **)FirstLSurf;
                    v114 = *(struct _BLENDFUNCTION **)v43;
                    Object = (PVOID)UserReferenceDwmApiPort();
                    IncrementDWMWindowUniqueness(v74, v73);
                    if ( Object )
                    {
                      memset_0(&v149, 0, 0xECuLL);
                      v149 = 15466692;
                      v150 = 0x8000;
                      *(_QWORD *)((char *)&v151 + 4) = v114;
                      *(_QWORD *)&v152[152] = v138;
                      LODWORD(v151) = 1073741830;
                      v76 = (_BYTE *)(v72 & 1 | v71 & 0xC | (2 * (v72 & 0x40 | v71 & 1 | (4 * (v72 & 0xEu)))));
                      HIDWORD(v151) = v72 & 1 | v71 & 0xC | (2 * (v72 & 0x40 | v71 & 1 | (4 * (v72 & 0xE))));
                      if ( v43 != -72 )
                      {
                        v77 = *(_DWORD *)(v43 + 80);
                        *(_QWORD *)&v152[140] = *(_QWORD *)(v43 + 72);
                        *(_DWORD *)&v152[148] = v77;
                      }
                      if ( v126 )
                      {
                        v78 = *(_OWORD *)v126;
                        v76 = &v152[4];
                        *(_DWORD *)v152 = 1;
                        v79 = *((_OWORD *)v126 + 1);
                        *(_OWORD *)&v152[4] = v78;
                        v80 = *((_OWORD *)v126 + 2);
                        *(_OWORD *)&v152[20] = v79;
                        v81 = *((_OWORD *)v126 + 3);
                        *(_OWORD *)&v152[36] = v80;
                        v82 = *((_OWORD *)v126 + 4);
                        *(_OWORD *)&v152[52] = v81;
                        v83 = *((_OWORD *)v126 + 5);
                        *(_OWORD *)&v152[68] = v82;
                        v84 = *((_OWORD *)v126 + 6);
                        *(_OWORD *)&v152[84] = v83;
                        v85 = *((_OWORD *)v126 + 7);
                        v86 = *((_QWORD *)v126 + 16);
                        *(_OWORD *)&v152[100] = v84;
                        *(_OWORD *)&v152[116] = v85;
                        *(_QWORD *)&v152[132] = v86;
                      }
                      *(_DWORD *)v153 = v110;
                      *(_DWORD *)&v153[4] = v118;
                      *(_DWORD *)&v153[8] = v112;
                      *(_QWORD *)&v153[12] = *(_QWORD *)&Buffer.left;
                      v87 = *(_QWORD *)(W32GetSessionState(v76, v75) + 96);
                      if ( (int)v109 < 1 || (v99 = *(unsigned int *)(v87 + 716), (unsigned int)v99 >= 0x14) )
                      {
                        EtwUpdateEvent((__int64)v114, 1073741830LL);
                        LpcRequestPort((__int64)Object, (__int64)&v149);
                      }
                      else
                      {
                        v100 = (_OWORD *)(v87 + 196 * v99 + 720);
                        *v100 = v151;
                        v100[1] = *(_OWORD *)v152;
                        v100[2] = *(_OWORD *)&v152[16];
                        v100[3] = *(_OWORD *)&v152[32];
                        v100[4] = *(_OWORD *)&v152[48];
                        v100[5] = *(_OWORD *)&v152[64];
                        v100[6] = *(_OWORD *)&v152[80];
                        v100 += 8;
                        *(v100 - 1) = *(_OWORD *)&v152[96];
                        *v100 = *(_OWORD *)&v152[112];
                        v100[1] = *(_OWORD *)&v152[128];
                        v100[2] = *(_OWORD *)&v152[144];
                        v100[3] = *(_OWORD *)v153;
                        *((_DWORD *)v100 + 16) = *(_DWORD *)&v153[16];
                        v101 = *(_DWORD *)(v87 + 716) + 1;
                        *(_DWORD *)(v87 + 716) = v101;
                        if ( v101 > *(_DWORD *)(v87 + 4640) )
                        {
                          *(_DWORD *)(v87 + 4640) = v101;
                        }
                      }
                      ObfDereferenceObject(Object);
                    }
                  }
                  if ( v49 )
                  {
                    GreReleasePushLockExclusive(v49);
                  }
                  SFMLOGICALSURFACEREF_vDestructor((__int64)v132);
                  PopThreadGuardedObject((__int64)v132);
                  v62 = *(_QWORD *)(FirstLSurf + 184);
                  if ( v62 )
                  {
                    v63 = *(_QWORD *)(v62 + 8);
                  }
                  else
                  {
                    v63 = 0LL;
                  }
                  v64 = v111;
                  *(_QWORD *)&Buffer.left = *(_QWORD *)v43;
                  if ( v62 && (*(_DWORD *)(v62 + 92) & 1) != 0 )
                  {
                    v64 = v111 & 0xFFFFFFFE;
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
                      memset_0(v132, 0, 0x40uLL);
                      LODWORD(v132[0]) = 4194328;
                      WORD2(v132[0]) = 0x8000;
                      v134 = 1073741828;
                      v136 = *(_QWORD *)&Buffer.left;
                      v135 = v64;
                      v137 = v63;
                      EtwUpdateEvent(*(__int64 *)&Buffer.left, 1073741828LL);
                      LpcRequestPort((__int64)v65, (__int64)v132);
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
                    v18 = v116;
                    v17 = (struct _BLENDFUNCTION *)v115;
                    v20 = v105;
                    v34 = v108;
                  }
                  else
                  {
                    v20 = v105;
                    v17 = (struct _BLENDFUNCTION *)v115;
                    v34 = v108;
                    v18 = v116;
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
              v58 = *(_DWORD *)(FirstLSurf + 252);
              if ( (v58 & 0x41) == 1 )
              {
                v58 |= 0x40u;
                *(_DWORD *)(FirstLSurf + 252) = v58;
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
              v105 = v52;
              if ( *(_QWORD *)(v59 + 224) )
              {
                goto LABEL_59;
              }
              *(_DWORD *)(FirstLSurf + 252) = v58 | 8;
            }
            v105 = v52;
            goto LABEL_59;
          }
        }
        v51 = a9;
        v22 &= ~0x20000000u;
        v50 = (struct _BLENDFUNCTION *)v115;
        goto LABEL_39;
      }
    }
  }
  v34 = a9;
LABEL_14:
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v130);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v129);
  NEEDGRELOCK::vUnlock((__int64)v139);
  if ( !v106 )
  {
    return v20;
  }
  v16 = v117;
LABEL_126:
  v93 = v22 | 0x200000;
  if ( !v125 )
  {
    v93 = v22;
  }
  return (unsigned int)GdiUpdateSprite((Gre::Base *)v113, v127, v16, v140, v124, v120, v119, v123, v34, v17, v93, v18);
}
