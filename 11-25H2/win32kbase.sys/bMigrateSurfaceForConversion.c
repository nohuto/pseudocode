/*
 * XREFs of bMigrateSurfaceForConversion
 * Callers:
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSFMLOGICALSURFACEREF@@@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?bUndoStockSurfaceDelayed@SURFACE@@QEAAHXZ
 *     ?bUnMap@SURFREFVIEW@@QEAAHXZ
 *     ?bUnMapImmediate@SURFACE@@QEAAHXZ
 *     ?bUnMapImmediate@SURFREFVIEW@@QEAAHXZ
 *     ?GetFirstLSurf@SURFACE@@QEAAPEAVSFMLOGICALSURFACE@@XZ
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 *     ?SwapShareCount@OBJECT@@SAXPEAV1@0@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_W32PROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     HmgQueryAltLock
 *     HmgSwapLockedHandleContents
 *     IsvSpDwmMigrateLSurfShapeReferenceSupported
 *     MulReplaceRedirectionChild
 *     PushThreadGuardedObject
 *     SFMLOGICALSURFACE_CreateHLSURFCloneWrap
 *     vSpDwmMigrateLSurfShapeReferenceWrap
 *     vSpDwmMigrateSpriteLSurfReferenceWrap
 */

__int64 __fastcall bMigrateSurfaceForConversion(struct _BASEOBJECT *a1, struct _BASEOBJECT *a2, __int64 a3, _DWORD *a4)
{
  char *v6; // rdx
  unsigned int v8; // r14d
  SURFACE *v9; // r15
  unsigned __int64 v10; // rcx
  SURFACE *v11; // rbx
  struct Gre::Base::SESSION_GLOBALS *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  struct _BASEOBJECT *v16; // r13
  __int64 v17; // rbx
  SURFACE *v18; // r12
  BOOL (__stdcall *v19)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *v20; // rcx
  SURFACE *v21; // rcx
  BOOL v22; // eax
  __int64 v23; // rcx
  BOOL v24; // r15d
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int16 AltLock; // bx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // eax
  int v33; // r15d
  __int64 (__fastcall *HLSURFCloneWrap)(__int64, __int64, _QWORD); // rbx
  struct SFMLOGICALSURFACE *FirstLSurf; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  int (*v40)(void); // rax
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int16 v54; // r8
  __int16 v55; // dx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int64 v79; // rax
  __int128 v80; // xmm0
  __int128 v81; // xmm2
  __int128 v82; // xmm3
  int v83; // edx
  int v84; // edx
  int v85; // edx
  int v86; // edx
  struct _W32PROCESS *v87; // rdx
  struct _W32PROCESS *v88; // rbx
  __int64 v89; // rax
  int v90; // xmm0_4
  int v91; // xmm1_4
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  int (*v100)(void); // rax
  __int64 v101; // r9
  __int64 v102; // rdx
  __int64 v103; // rcx
  struct SFMLOGICALSURFACE *v104; // rbx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  int (*v111)(void); // rax
  __int64 v112; // r9
  __int64 v113; // rdx
  __int64 v114; // r8
  __int64 v115; // r9
  unsigned int v116; // ebx
  __int64 v117; // rdx
  __int64 v118; // r8
  __int64 v119; // r9
  unsigned __int16 v120; // ax
  int v121; // eax
  __int64 v122; // rdx
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rdx
  __int64 v126; // r8
  __int64 v127; // r9
  __int64 v129; // rdx
  __int64 v130; // r8
  __int64 v131; // r9
  int v132; // [rsp+40h] [rbp-C0h]
  int v133; // [rsp+40h] [rbp-C0h]
  SURFACE *v134; // [rsp+48h] [rbp-B8h] BYREF
  int v135; // [rsp+50h] [rbp-B0h]
  BOOL v136; // [rsp+5Ch] [rbp-A4h]
  SURFACE *v137; // [rsp+60h] [rbp-A0h] BYREF
  int v138; // [rsp+68h] [rbp-98h]
  int v139; // [rsp+70h] [rbp-90h]
  _DWORD *v140; // [rsp+78h] [rbp-88h]
  struct Gre::Base::SESSION_GLOBALS *v141; // [rsp+80h] [rbp-80h]
  _BYTE v142[32]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v143; // [rsp+A8h] [rbp-58h]
  int v144; // [rsp+B0h] [rbp-50h]
  __int64 v145; // [rsp+B8h] [rbp-48h] BYREF
  int v146; // [rsp+C0h] [rbp-40h]
  int v147; // [rsp+C4h] [rbp-3Ch]
  _BYTE v148[48]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v149; // [rsp+100h] [rbp+0h]
  __int128 v150; // [rsp+110h] [rbp+10h]
  __int128 v151; // [rsp+120h] [rbp+20h]
  __int128 v152; // [rsp+130h] [rbp+30h]
  __int128 v153; // [rsp+140h] [rbp+40h]
  __int128 v154; // [rsp+150h] [rbp+50h]
  __int128 v155; // [rsp+160h] [rbp+60h]
  __int64 v156; // [rsp+170h] [rbp+70h]

  v146 = *((_DWORD *)a1 + 14);
  v147 = *((_DWORD *)a1 + 15);
  v6 = (char *)a1 + 24;
  v140 = a4;
  v132 = a3;
  v145 = 0LL;
  v137 = 0LL;
  v8 = 1;
  v9 = 0LL;
  v10 = ((unsigned __int64)a1 + 24) & -(__int64)(a1 != 0LL);
  if ( v10 )
  {
    v9 = (SURFACE *)(v10 - 24);
    v138 = SURFACE::Map(v10 - 24);
    if ( v138 == 2 )
    {
      v9 = 0LL;
    }
    v137 = v9;
  }
  v11 = 0LL;
  v134 = 0LL;
  if ( a2 )
  {
    if ( a2 != (struct _BASEOBJECT *)-24LL )
    {
      v11 = a2;
      v134 = a2;
      v135 = SURFACE::Map((__int64)a2);
      if ( v135 == 2 )
      {
        v11 = 0LL;
        v134 = 0LL;
      }
    }
  }
  *a4 = 0;
  v12 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v10, v6, a3, a4) + 88);
  v15 = *((_DWORD *)a1 + 28);
  v141 = v12;
  if ( (v15 & 0x80100000) != 0 )
  {
    if ( v11 )
    {
      SURFACE::bUnMapImmediate(v11);
    }
    v134 = 0LL;
    if ( v9 )
    {
      SURFACE::bUnMapImmediate(v9);
    }
    v137 = 0LL;
  }
  else
  {
    if ( *((_WORD *)a1 + 50) == 3 )
    {
LABEL_13:
      v16 = a1;
      goto LABEL_16;
    }
    if ( *((_WORD *)a2 + 50) == 3 )
    {
      goto LABEL_15;
    }
    if ( (v15 & 0x400000) != 0 )
    {
      goto LABEL_13;
    }
    if ( _bittest((const signed __int32 *)a2 + 28, 0x16u) )
    {
LABEL_15:
      v16 = a2;
LABEL_16:
      v17 = *((_QWORD *)v16 + 6);
      if ( _bittest((const signed __int32 *)(v17 + 40), 0x11u) )
      {
        *((_DWORD *)a1 + 29) |= 0x10u;
      }
      v18 = 0LL;
      if ( !v132 )
      {
        if ( _bittest((const signed __int32 *)v16 + 28, 0xAu) )
        {
          v19 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v17 + 2832);
        }
        else
        {
          v19 = EngCopyBits;
        }
        v20 = (char *)a2 + 24;
        if ( !a2 )
        {
          v20 = 0LL;
        }
        if ( !((unsigned int (__fastcall *)(char *, char *, _QWORD, char *, __int64 *, __int64 *))v19)(
                v20,
                (char *)a1 + 24,
                0LL,
                (char *)v12 + 4552,
                &v145,
                &v145) )
        {
          v8 = 0;
LABEL_79:
          SURFREFVIEW::bUnMapImmediate(&v134);
          v134 = v18;
          SURFREFVIEW::bUnMapImmediate(&v137);
          v137 = v18;
          SURFREFVIEW::bUnMap(&v134, v122, v123, v124);
          SURFREFVIEW::bUnMap(&v137, v125, v126, v127);
          return v8;
        }
      }
      if ( _bittest((const signed __int32 *)(v17 + 40), 0x11u) )
      {
        *((_DWORD *)a1 + 29) &= ~0x10u;
      }
      v139 = *((_DWORD *)a1 + 29) & 0x80;
      v133 = SURFACE::bStockSurface(a1);
      v22 = SURFACE::bUndoStockSurfaceDelayed(v21);
      v23 = *((_QWORD *)a1 + 4);
      v24 = v22;
      v136 = v22;
      AltLock = HmgQueryAltLock(v23, v25, v26, v27);
      v32 = HmgQueryAltLock(*((_QWORD *)a2 + 4), v29, v30, v31);
      if ( !(unsigned int)HmgSwapLockedHandleContents(*((_QWORD *)a1 + 4), AltLock, *((_QWORD *)a2 + 4), v32, 5) )
      {
        v8 = 0;
        goto LABEL_73;
      }
      v33 = 0;
      HLSURFCloneWrap = 0LL;
      UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>(
        (__int64)v142,
        65023LL);
      v143 = 0LL;
      v144 = 0;
      FirstLSurf = SURFACE::GetFirstLSurf(a1);
      v18 = FirstLSurf;
      if ( !FirstLSurf )
      {
        goto LABEL_35;
      }
      v33 = -__CFSHR__(*((_DWORD *)FirstLSurf + 61), 3);
      if ( !__CFSHR__(*((_DWORD *)FirstLSurf + 61), 3) )
      {
        goto LABEL_35;
      }
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v148);
      v40 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v36, v38, v39) + 24) + 736LL);
      if ( v40 && v40() >= 0 )
      {
        HLSURFCloneWrap = SFMLOGICALSURFACE_CreateHLSURFCloneWrap(*((_QWORD *)a1 + 6), (__int64)v18, v41, v42);
      }
      SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v142, (__int64)HLSURFCloneWrap, v41, v42);
      v8 = v143 != 0;
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(
        (ThreadRestrictNewHandlesRegion *)v148,
        v43,
        v44,
        v45);
      if ( !v8 )
      {
        v18 = 0LL;
      }
      else
      {
LABEL_35:
        OBJECT::SwapShareCount(a1, a2);
        v49 = *((_QWORD *)a1 + 4);
        *((_QWORD *)a1 + 70) = a2;
        *((_QWORD *)a1 + 4) = *((_QWORD *)a2 + 4);
        v50 = *((_QWORD *)a2 + 18);
        *((_QWORD *)a2 + 4) = v49;
        v51 = *((_QWORD *)a1 + 18);
        *((_QWORD *)a1 + 18) = v50;
        v52 = *((_QWORD *)a2 + 20);
        *((_QWORD *)a2 + 18) = v51;
        v53 = *((_QWORD *)a1 + 20);
        *((_QWORD *)a1 + 20) = v52;
        v54 = *((_WORD *)a2 + 7);
        *((_QWORD *)a2 + 20) = v53;
        v55 = v54 & 0x80 | *((_WORD *)a1 + 7) & 0x60;
        *((_WORD *)a1 + 7) = v54 & 0x60 | *((_WORD *)a1 + 7) & 0x80;
        LODWORD(v52) = *((_DWORD *)a2 + 42);
        *((_WORD *)a2 + 7) = v55;
        LODWORD(v53) = *((_DWORD *)a1 + 42);
        *((_DWORD *)a1 + 42) = v52;
        v56 = *((_QWORD *)a2 + 22);
        *((_DWORD *)a2 + 42) = v53;
        v57 = *((_QWORD *)a1 + 22);
        *((_QWORD *)a1 + 22) = v56;
        *((_QWORD *)a2 + 22) = v57;
        v58 = *((_QWORD *)a1 + 19);
        *((_QWORD *)a1 + 19) = *((_QWORD *)a2 + 19);
        *((_QWORD *)a2 + 19) = v58;
        v59 = *((_QWORD *)a1 + 16);
        *((_QWORD *)a1 + 16) = *((_QWORD *)a2 + 16);
        LODWORD(v58) = *((_DWORD *)a2 + 80);
        *((_QWORD *)a2 + 16) = v59;
        LODWORD(v59) = *((_DWORD *)a1 + 80);
        *((_DWORD *)a1 + 80) = v58;
        LODWORD(v58) = *((_DWORD *)a2 + 81);
        *((_DWORD *)a2 + 80) = v59;
        LODWORD(v59) = *((_DWORD *)a1 + 81);
        *((_DWORD *)a1 + 81) = v58;
        *((_DWORD *)a2 + 81) = v59;
        v60 = *((_QWORD *)a1 + 61);
        v61 = *(_OWORD *)((char *)a1 + 344);
        *(_OWORD *)v148 = *(_OWORD *)((char *)a1 + 328);
        v62 = *(_OWORD *)((char *)a1 + 360);
        *(_OWORD *)&v148[16] = v61;
        v63 = *(_OWORD *)((char *)a1 + 376);
        *(_OWORD *)&v148[32] = v62;
        v64 = *(_OWORD *)((char *)a1 + 392);
        v149 = v63;
        v65 = *(_OWORD *)((char *)a1 + 408);
        v150 = v64;
        v66 = *(_OWORD *)((char *)a1 + 424);
        v151 = v65;
        v67 = *(_OWORD *)((char *)a1 + 440);
        v152 = v66;
        v68 = *(_OWORD *)((char *)a1 + 456);
        v153 = v67;
        v69 = *(_OWORD *)((char *)a1 + 472);
        v154 = v68;
        v155 = v69;
        v156 = v60;
        *(_OWORD *)((char *)a1 + 328) = *(_OWORD *)((char *)a2 + 328);
        *(_OWORD *)((char *)a1 + 344) = *(_OWORD *)((char *)a2 + 344);
        *(_OWORD *)((char *)a1 + 360) = *(_OWORD *)((char *)a2 + 360);
        *(_OWORD *)((char *)a1 + 376) = *(_OWORD *)((char *)a2 + 376);
        *(_OWORD *)((char *)a1 + 392) = *(_OWORD *)((char *)a2 + 392);
        *(_OWORD *)((char *)a1 + 408) = *(_OWORD *)((char *)a2 + 408);
        *(_OWORD *)((char *)a1 + 424) = *(_OWORD *)((char *)a2 + 424);
        *(_OWORD *)((char *)a1 + 440) = *(_OWORD *)((char *)a2 + 440);
        *(_OWORD *)((char *)a1 + 456) = *(_OWORD *)((char *)a2 + 456);
        *(_OWORD *)((char *)a1 + 472) = *(_OWORD *)((char *)a2 + 472);
        *((_QWORD *)a1 + 61) = *((_QWORD *)a2 + 61);
        v70 = *(_OWORD *)&v148[16];
        *(_OWORD *)((char *)a2 + 328) = *(_OWORD *)v148;
        v71 = *(_OWORD *)&v148[32];
        *(_OWORD *)((char *)a2 + 344) = v70;
        v72 = v149;
        *(_OWORD *)((char *)a2 + 360) = v71;
        v73 = v150;
        *(_OWORD *)((char *)a2 + 376) = v72;
        v74 = v151;
        *(_OWORD *)((char *)a2 + 392) = v73;
        v75 = v152;
        *(_OWORD *)((char *)a2 + 408) = v74;
        v76 = v153;
        *(_OWORD *)((char *)a2 + 424) = v75;
        v77 = v154;
        *(_OWORD *)((char *)a2 + 440) = v76;
        v78 = v155;
        v79 = v156;
        *(_OWORD *)((char *)a2 + 456) = v77;
        v80 = *((_OWORD *)a2 + 31);
        *(_OWORD *)((char *)a2 + 472) = v78;
        *((_QWORD *)a2 + 61) = v79;
        v81 = *((_OWORD *)a1 + 31);
        v82 = *((_OWORD *)a1 + 32);
        *((_OWORD *)a1 + 31) = v80;
        *((_OWORD *)a1 + 32) = *((_OWORD *)a2 + 32);
        LODWORD(v79) = *((_DWORD *)a2 + 28);
        *((_OWORD *)a2 + 31) = v81;
        *((_OWORD *)a2 + 32) = v82;
        v83 = *((_DWORD *)a1 + 28);
        *((_DWORD *)a1 + 28) = v79 ^ (v83 ^ v79) & 0x3B5EF;
        *((_DWORD *)a2 + 28) = v83 ^ (*((_DWORD *)a2 + 28) ^ v83) & 0x3B5EF;
        v84 = *((_DWORD *)a1 + 29);
        *((_DWORD *)a1 + 29) = v84 ^ (*((_DWORD *)a2 + 29) ^ v84) & 0x7FFF;
        *((_DWORD *)a2 + 29) ^= (v84 ^ *((_DWORD *)a2 + 29)) & 0x7FFF;
        v85 = *((_DWORD *)a1 + 28);
        *((_DWORD *)a1 + 28) = v85 ^ (*((_DWORD *)a2 + 28) ^ v85) & 0xE00000;
        *((_DWORD *)a2 + 28) ^= (v85 ^ *((_DWORD *)a2 + 28)) & 0xE00000;
        v86 = *((_DWORD *)a1 + 29);
        *((_DWORD *)a1 + 29) = v86 ^ (*((_DWORD *)a2 + 29) ^ v86) & 0x390D;
        LODWORD(v59) = v86 ^ *((_DWORD *)a2 + 29);
        v87 = (struct _W32PROCESS *)*((_QWORD *)a2 + 80);
        *((_DWORD *)a2 + 29) ^= v59 & 0x390D;
        v88 = (struct _W32PROCESS *)*((_QWORD *)a1 + 80);
        SURFACE::vAppContainerOwner(a1, v87);
        SURFACE::vAppContainerOwner(a2, v88);
        if ( (*((_DWORD *)a1 + 29) & 0x800) != 0 )
        {
          v89 = *(_QWORD *)((char *)a1 + 668);
          v90 = *((_DWORD *)a1 + 165);
          v91 = *((_DWORD *)a1 + 166);
          *((_DWORD *)a2 + 29) |= 0x800u;
          *((_DWORD *)a2 + 165) = v90;
          *((_DWORD *)a2 + 166) = v91;
          *(_QWORD *)((char *)a2 + 668) = v89;
        }
        if ( v133 )
        {
          *((_WORD *)a1 + 51) &= ~0x200u;
          v92 = *(_DWORD *)a2 & 0x800000;
          if ( v92 )
          {
            *((_WORD *)a2 + 51) |= 0x200u;
          }
          if ( v136 && v92 )
          {
            *((_WORD *)a2 + 51) |= 0x400u;
          }
          *v140 = 1;
        }
        if ( v18 )
        {
          UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>(
            (__int64)v148,
            v46);
          v93 = *(_QWORD *)v18;
          *(_QWORD *)&v148[32] = 0LL;
          *(_DWORD *)&v148[40] = 1;
          SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v148, v93, v94, v95);
          v18 = 0LL;
          if ( v33 )
          {
            v100 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v97, v96, v98, v99) + 24) + 640LL);
            if ( v100 )
            {
              if ( v100() >= 0 )
              {
                vSpDwmMigrateSpriteLSurfReferenceWrap(*((_QWORD *)v16 + 6), *(__int64 *)&v148[32], (__int64)a2, v143);
              }
            }
          }
          while ( 1 )
          {
            v104 = SURFACE::GetFirstLSurf(a1);
            if ( !v104 )
            {
              break;
            }
            if ( (int)IsvSpDwmMigrateLSurfShapeReferenceSupported(v103, v102, v105, v106) >= 0 )
            {
              vSpDwmMigrateLSurfShapeReferenceWrap(*((_QWORD *)v16 + 6), (__int64)v104, (__int64)a2, v101);
            }
          }
          SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v148, v102, v105, v106);
        }
        if ( (*((_DWORD *)a2 + 29) & 4) != 0 )
        {
          *(_QWORD *)v148 = HmgShareLockEx(*((_QWORD *)a2 + 18), 5, 0);
          memset(&v148[8], 0, 32);
          PushThreadGuardedObject(
            &v148[8],
            (__int64)v148,
            (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<SURFACE>>::OnUnexpectedThreadTerminationStatic);
          if ( *(_QWORD *)v148 )
          {
            if ( *(SURFACE **)(*(_QWORD *)v148 + 24LL) != v18 )
            {
              v111 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v108, v107, v109, v110) + 24) + 672LL);
              if ( v111 )
              {
                if ( v111() >= 0 )
                {
                  MulReplaceRedirectionChild(
                    *(_QWORD *)(*(_QWORD *)v148 + 24LL),
                    (__int64)a1 + 24,
                    (__int64)a2 + 24,
                    v112);
                }
              }
            }
          }
          HmgShareLockResult<SURFACE>::~HmgShareLockResult<SURFACE>((__int64)v148);
        }
        if ( v139 != (_DWORD)v18 )
        {
          HmgDecrementShareReferenceCountEx(a1, 0LL);
          HmgIncrementShareReferenceCount(a2);
        }
        if ( *((_DWORD *)a1 + 2) != (_DWORD)v18 )
        {
          *v140 = 1;
LABEL_70:
          SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v142, v46, v47, v48);
          if ( v8 )
          {
            goto LABEL_79;
          }
          v24 = v136;
LABEL_73:
          if ( v133 != (_DWORD)v18 )
          {
            *((_WORD *)a2 + 51) &= ~0x200u;
            v121 = *(_DWORD *)a1 & 0x800000;
            if ( v121 )
            {
              *((_WORD *)a1 + 51) |= 0x200u;
            }
            if ( v24 )
            {
              if ( v121 )
              {
                *((_WORD *)a1 + 51) |= 0x400u;
              }
            }
          }
          goto LABEL_79;
        }
        SURFREF::SURFREF((SURFREF *)v148, *((struct HOBJ__ **)a1 + 4), v141);
        SURFREFVIEW::bUnMapImmediate(&v134);
        v134 = v18;
        SURFREFVIEW::bUnMapImmediate(&v137);
        v137 = v18;
        v8 = SURFREF::bDeleteSurface((SURFREF *)v148, v113, v114, v115);
        if ( !v8 )
        {
          *((_QWORD *)a1 + 70) = v18;
        }
        SURFREF::~SURFREF((SURFREF *)v148);
        if ( v8 )
        {
          goto LABEL_70;
        }
      }
      v116 = HmgQueryAltLock(*((_QWORD *)a1 + 4), v46, v47, v48);
      v120 = HmgQueryAltLock(*((_QWORD *)a2 + 4), v117, v118, v119);
      HmgSwapLockedHandleContents(*((_QWORD *)a2 + 4), v120, *((_QWORD *)a1 + 4), v116, 5);
      goto LABEL_70;
    }
  }
  SURFREFVIEW::bUnMap(&v134, (__int64)v12, v13, v14);
  SURFREFVIEW::bUnMap(&v137, v129, v130, v131);
  return 0LL;
}
