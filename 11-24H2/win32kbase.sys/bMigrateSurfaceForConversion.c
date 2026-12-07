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

__int64 __fastcall bMigrateSurfaceForConversion(struct _BASEOBJECT *a1, struct _BASEOBJECT *a2, int a3, _DWORD *a4)
{
  unsigned int v7; // r14d
  SURFACE *v8; // r15
  unsigned __int64 v9; // rcx
  SURFACE *v10; // rbx
  struct Gre::Base::SESSION_GLOBALS *v11; // rdx
  int v12; // eax
  struct _BASEOBJECT *v13; // r13
  __int64 v14; // rbx
  SURFACE *v15; // r12
  BOOL (__stdcall *v16)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *v17; // rcx
  SURFACE *v18; // rcx
  BOOL v19; // eax
  __int64 v20; // rcx
  BOOL v21; // r15d
  unsigned __int16 AltLock; // bx
  unsigned __int16 v23; // ax
  int v24; // r15d
  __int64 (__fastcall *HLSURFCloneWrap)(__int64, __int64, _QWORD); // rbx
  struct SFMLOGICALSURFACE *FirstLSurf; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int (*v31)(void); // rax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int16 v39; // r8
  __int16 v40; // dx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int64 v64; // rax
  __int128 v65; // xmm0
  __int128 v66; // xmm2
  __int128 v67; // xmm3
  int v68; // edx
  int v69; // edx
  int v70; // edx
  int v71; // edx
  struct _W32PROCESS *v72; // rdx
  struct _W32PROCESS *v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rax
  int v78; // xmm0_4
  int v79; // xmm1_4
  int v80; // eax
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // r9
  int (*v86)(void); // rax
  __int64 v87; // r9
  __int64 v88; // rdx
  __int64 v89; // rcx
  struct SFMLOGICALSURFACE *v90; // rbx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  int (*v97)(void); // rax
  __int64 v98; // r9
  unsigned __int16 v99; // bx
  unsigned __int16 v100; // ax
  int v101; // eax
  int v104; // [rsp+40h] [rbp-C0h]
  SURFACE *v105; // [rsp+48h] [rbp-B8h] BYREF
  int v106; // [rsp+50h] [rbp-B0h]
  BOOL v107; // [rsp+5Ch] [rbp-A4h]
  SURFACE *v108; // [rsp+60h] [rbp-A0h] BYREF
  int v109; // [rsp+68h] [rbp-98h]
  int v110; // [rsp+70h] [rbp-90h]
  _DWORD *v111; // [rsp+78h] [rbp-88h]
  struct Gre::Base::SESSION_GLOBALS *v112; // [rsp+80h] [rbp-80h]
  _BYTE v113[32]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v114; // [rsp+A8h] [rbp-58h]
  int v115; // [rsp+B0h] [rbp-50h]
  __int64 v116; // [rsp+B8h] [rbp-48h] BYREF
  int v117; // [rsp+C0h] [rbp-40h]
  int v118; // [rsp+C4h] [rbp-3Ch]
  _BYTE v119[48]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v120; // [rsp+100h] [rbp+0h]
  __int128 v121; // [rsp+110h] [rbp+10h]
  __int128 v122; // [rsp+120h] [rbp+20h]
  __int128 v123; // [rsp+130h] [rbp+30h]
  __int128 v124; // [rsp+140h] [rbp+40h]
  __int128 v125; // [rsp+150h] [rbp+50h]
  __int128 v126; // [rsp+160h] [rbp+60h]
  __int64 v127; // [rsp+170h] [rbp+70h]

  v117 = *((_DWORD *)a1 + 14);
  v118 = *((_DWORD *)a1 + 15);
  v111 = a4;
  v116 = 0LL;
  v108 = 0LL;
  v7 = 1;
  v8 = 0LL;
  v9 = ((unsigned __int64)a1 + 24) & -(__int64)(a1 != 0LL);
  if ( v9 )
  {
    v8 = (SURFACE *)(v9 - 24);
    v109 = SURFACE::Map(v9 - 24);
    if ( v109 == 2 )
    {
      v8 = 0LL;
    }
    v108 = v8;
  }
  v10 = 0LL;
  v105 = 0LL;
  if ( a2 )
  {
    if ( a2 != (struct _BASEOBJECT *)-24LL )
    {
      v10 = a2;
      v105 = a2;
      v106 = SURFACE::Map((__int64)a2);
      if ( v106 == 2 )
      {
        v10 = 0LL;
        v105 = 0LL;
      }
    }
  }
  *a4 = 0;
  v11 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v9) + 88);
  v12 = *((_DWORD *)a1 + 28);
  v112 = v11;
  if ( (v12 & 0x80100000) != 0 )
  {
    if ( v10 )
    {
      SURFACE::bUnMapImmediate(v10);
    }
    v105 = 0LL;
    if ( v8 )
    {
      SURFACE::bUnMapImmediate(v8);
    }
    v108 = 0LL;
  }
  else
  {
    if ( *((_WORD *)a1 + 50) == 3 )
    {
LABEL_13:
      v13 = a1;
      goto LABEL_16;
    }
    if ( *((_WORD *)a2 + 50) == 3 )
    {
      goto LABEL_15;
    }
    if ( (v12 & 0x400000) != 0 )
    {
      goto LABEL_13;
    }
    if ( _bittest((const signed __int32 *)a2 + 28, 0x16u) )
    {
LABEL_15:
      v13 = a2;
LABEL_16:
      v14 = *((_QWORD *)v13 + 6);
      if ( _bittest((const signed __int32 *)(v14 + 40), 0x11u) )
      {
        *((_DWORD *)a1 + 29) |= 0x10u;
      }
      v15 = 0LL;
      if ( !a3 )
      {
        if ( _bittest((const signed __int32 *)v13 + 28, 0xAu) )
        {
          v16 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v14 + 2832);
        }
        else
        {
          v16 = EngCopyBits;
        }
        v17 = (char *)a2 + 24;
        if ( !a2 )
        {
          v17 = 0LL;
        }
        if ( !((unsigned int (__fastcall *)(char *, char *, _QWORD, char *, __int64 *, __int64 *))v16)(
                v17,
                (char *)a1 + 24,
                0LL,
                (char *)v11 + 4552,
                &v116,
                &v116) )
        {
          v7 = 0;
LABEL_79:
          SURFREFVIEW::bUnMapImmediate(&v105);
          v105 = v15;
          SURFREFVIEW::bUnMapImmediate(&v108);
          v108 = v15;
          SURFREFVIEW::bUnMap(&v105);
          SURFREFVIEW::bUnMap(&v108);
          return v7;
        }
      }
      if ( _bittest((const signed __int32 *)(v14 + 40), 0x11u) )
      {
        *((_DWORD *)a1 + 29) &= ~0x10u;
      }
      v110 = *((_DWORD *)a1 + 29) & 0x80;
      v104 = SURFACE::bStockSurface(a1);
      v19 = SURFACE::bUndoStockSurfaceDelayed(v18);
      v20 = *((_QWORD *)a1 + 4);
      v21 = v19;
      v107 = v19;
      AltLock = HmgQueryAltLock(v20);
      v23 = HmgQueryAltLock(*((_QWORD *)a2 + 4));
      if ( !(unsigned int)HmgSwapLockedHandleContents(*((_QWORD *)a1 + 4), AltLock, *((_QWORD *)a2 + 4), v23, 5) )
      {
        v7 = 0;
        goto LABEL_73;
      }
      v24 = 0;
      HLSURFCloneWrap = 0LL;
      UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>(
        (__int64)v113,
        65023LL);
      v114 = 0LL;
      v115 = 0;
      FirstLSurf = SURFACE::GetFirstLSurf(a1);
      v15 = FirstLSurf;
      if ( !FirstLSurf )
      {
        goto LABEL_35;
      }
      v24 = -__CFSHR__(*((_DWORD *)FirstLSurf + 61), 3);
      if ( !__CFSHR__(*((_DWORD *)FirstLSurf + 61), 3) )
      {
        goto LABEL_35;
      }
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v119);
      v31 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27, v29, v30) + 24) + 736LL);
      if ( v31 && v31() >= 0 )
      {
        HLSURFCloneWrap = SFMLOGICALSURFACE_CreateHLSURFCloneWrap(*((_QWORD *)a1 + 6), (__int64)v15, v32, v33);
      }
      SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v113, (__int64)HLSURFCloneWrap);
      v7 = v114 != 0;
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v119);
      if ( !v7 )
      {
        v15 = 0LL;
      }
      else
      {
LABEL_35:
        OBJECT::SwapShareCount(a1, a2);
        v34 = *((_QWORD *)a1 + 4);
        *((_QWORD *)a1 + 70) = a2;
        *((_QWORD *)a1 + 4) = *((_QWORD *)a2 + 4);
        v35 = *((_QWORD *)a2 + 18);
        *((_QWORD *)a2 + 4) = v34;
        v36 = *((_QWORD *)a1 + 18);
        *((_QWORD *)a1 + 18) = v35;
        v37 = *((_QWORD *)a2 + 20);
        *((_QWORD *)a2 + 18) = v36;
        v38 = *((_QWORD *)a1 + 20);
        *((_QWORD *)a1 + 20) = v37;
        v39 = *((_WORD *)a2 + 7);
        *((_QWORD *)a2 + 20) = v38;
        v40 = v39 & 0x80 | *((_WORD *)a1 + 7) & 0x60;
        *((_WORD *)a1 + 7) = v39 & 0x60 | *((_WORD *)a1 + 7) & 0x80;
        LODWORD(v37) = *((_DWORD *)a2 + 42);
        *((_WORD *)a2 + 7) = v40;
        LODWORD(v38) = *((_DWORD *)a1 + 42);
        *((_DWORD *)a1 + 42) = v37;
        v41 = *((_QWORD *)a2 + 22);
        *((_DWORD *)a2 + 42) = v38;
        v42 = *((_QWORD *)a1 + 22);
        *((_QWORD *)a1 + 22) = v41;
        *((_QWORD *)a2 + 22) = v42;
        v43 = *((_QWORD *)a1 + 19);
        *((_QWORD *)a1 + 19) = *((_QWORD *)a2 + 19);
        *((_QWORD *)a2 + 19) = v43;
        v44 = *((_QWORD *)a1 + 16);
        *((_QWORD *)a1 + 16) = *((_QWORD *)a2 + 16);
        LODWORD(v43) = *((_DWORD *)a2 + 80);
        *((_QWORD *)a2 + 16) = v44;
        LODWORD(v44) = *((_DWORD *)a1 + 80);
        *((_DWORD *)a1 + 80) = v43;
        LODWORD(v43) = *((_DWORD *)a2 + 81);
        *((_DWORD *)a2 + 80) = v44;
        LODWORD(v44) = *((_DWORD *)a1 + 81);
        *((_DWORD *)a1 + 81) = v43;
        *((_DWORD *)a2 + 81) = v44;
        v45 = *((_QWORD *)a1 + 61);
        v46 = *(_OWORD *)((char *)a1 + 344);
        *(_OWORD *)v119 = *(_OWORD *)((char *)a1 + 328);
        v47 = *(_OWORD *)((char *)a1 + 360);
        *(_OWORD *)&v119[16] = v46;
        v48 = *(_OWORD *)((char *)a1 + 376);
        *(_OWORD *)&v119[32] = v47;
        v49 = *(_OWORD *)((char *)a1 + 392);
        v120 = v48;
        v50 = *(_OWORD *)((char *)a1 + 408);
        v121 = v49;
        v51 = *(_OWORD *)((char *)a1 + 424);
        v122 = v50;
        v52 = *(_OWORD *)((char *)a1 + 440);
        v123 = v51;
        v53 = *(_OWORD *)((char *)a1 + 456);
        v124 = v52;
        v54 = *(_OWORD *)((char *)a1 + 472);
        v125 = v53;
        v126 = v54;
        v127 = v45;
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
        v55 = *(_OWORD *)&v119[16];
        *(_OWORD *)((char *)a2 + 328) = *(_OWORD *)v119;
        v56 = *(_OWORD *)&v119[32];
        *(_OWORD *)((char *)a2 + 344) = v55;
        v57 = v120;
        *(_OWORD *)((char *)a2 + 360) = v56;
        v58 = v121;
        *(_OWORD *)((char *)a2 + 376) = v57;
        v59 = v122;
        *(_OWORD *)((char *)a2 + 392) = v58;
        v60 = v123;
        *(_OWORD *)((char *)a2 + 408) = v59;
        v61 = v124;
        *(_OWORD *)((char *)a2 + 424) = v60;
        v62 = v125;
        *(_OWORD *)((char *)a2 + 440) = v61;
        v63 = v126;
        v64 = v127;
        *(_OWORD *)((char *)a2 + 456) = v62;
        v65 = *((_OWORD *)a2 + 31);
        *(_OWORD *)((char *)a2 + 472) = v63;
        *((_QWORD *)a2 + 61) = v64;
        v66 = *((_OWORD *)a1 + 31);
        v67 = *((_OWORD *)a1 + 32);
        *((_OWORD *)a1 + 31) = v65;
        *((_OWORD *)a1 + 32) = *((_OWORD *)a2 + 32);
        LODWORD(v64) = *((_DWORD *)a2 + 28);
        *((_OWORD *)a2 + 31) = v66;
        *((_OWORD *)a2 + 32) = v67;
        v68 = *((_DWORD *)a1 + 28);
        *((_DWORD *)a1 + 28) = v64 ^ (v68 ^ v64) & 0x3B5EF;
        *((_DWORD *)a2 + 28) = v68 ^ (*((_DWORD *)a2 + 28) ^ v68) & 0x3B5EF;
        v69 = *((_DWORD *)a1 + 29);
        *((_DWORD *)a1 + 29) = v69 ^ (*((_DWORD *)a2 + 29) ^ v69) & 0x7FFF;
        *((_DWORD *)a2 + 29) ^= (v69 ^ *((_DWORD *)a2 + 29)) & 0x7FFF;
        v70 = *((_DWORD *)a1 + 28);
        *((_DWORD *)a1 + 28) = v70 ^ (*((_DWORD *)a2 + 28) ^ v70) & 0xE00000;
        *((_DWORD *)a2 + 28) ^= (v70 ^ *((_DWORD *)a2 + 28)) & 0xE00000;
        v71 = *((_DWORD *)a1 + 29);
        *((_DWORD *)a1 + 29) = v71 ^ (*((_DWORD *)a2 + 29) ^ v71) & 0x390D;
        LODWORD(v44) = v71 ^ *((_DWORD *)a2 + 29);
        v72 = (struct _W32PROCESS *)*((_QWORD *)a2 + 80);
        *((_DWORD *)a2 + 29) ^= v44 & 0x390D;
        v73 = (struct _W32PROCESS *)*((_QWORD *)a1 + 80);
        SURFACE::vAppContainerOwner(a1, v72);
        SURFACE::vAppContainerOwner(a2, v73);
        if ( (*((_DWORD *)a1 + 29) & 0x800) != 0 )
        {
          v77 = *(_QWORD *)((char *)a1 + 668);
          v78 = *((_DWORD *)a1 + 165);
          v79 = *((_DWORD *)a1 + 166);
          *((_DWORD *)a2 + 29) |= 0x800u;
          *((_DWORD *)a2 + 165) = v78;
          *((_DWORD *)a2 + 166) = v79;
          *(_QWORD *)((char *)a2 + 668) = v77;
        }
        if ( v104 )
        {
          *((_WORD *)a1 + 51) &= ~0x200u;
          v80 = *(_DWORD *)a2 & 0x800000;
          if ( v80 )
          {
            *((_WORD *)a2 + 51) |= 0x200u;
          }
          if ( v107 && v80 )
          {
            *((_WORD *)a2 + 51) |= 0x400u;
          }
          *v111 = 1;
        }
        if ( v15 )
        {
          UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>(
            (__int64)v119,
            v74);
          v81 = *(_QWORD *)v15;
          *(_QWORD *)&v119[32] = 0LL;
          *(_DWORD *)&v119[40] = 1;
          SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v119, v81);
          v15 = 0LL;
          if ( v24 )
          {
            v86 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v83, v82, v84, v85) + 24) + 640LL);
            if ( v86 )
            {
              if ( v86() >= 0 )
              {
                vSpDwmMigrateSpriteLSurfReferenceWrap(*((_QWORD *)v13 + 6), *(__int64 *)&v119[32], (__int64)a2, v114);
              }
            }
          }
          while ( 1 )
          {
            v90 = SURFACE::GetFirstLSurf(a1);
            if ( !v90 )
            {
              break;
            }
            if ( (int)IsvSpDwmMigrateLSurfShapeReferenceSupported(v89, v88, v91, v92) >= 0 )
            {
              vSpDwmMigrateLSurfShapeReferenceWrap(*((_QWORD *)v13 + 6), (__int64)v90, (__int64)a2, v87);
            }
          }
          SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v119, v88, v91, v92);
        }
        if ( (*((_DWORD *)a2 + 29) & 4) != 0 )
        {
          *(_QWORD *)v119 = HmgShareLockEx(*((_QWORD *)a2 + 18), 5, 0);
          memset(&v119[8], 0, 32);
          PushThreadGuardedObject(
            &v119[8],
            (__int64)v119,
            (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<SURFACE>>::OnUnexpectedThreadTerminationStatic);
          if ( *(_QWORD *)v119 )
          {
            if ( *(SURFACE **)(*(_QWORD *)v119 + 24LL) != v15 )
            {
              v97 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v94, v93, v95, v96) + 24) + 672LL);
              if ( v97 )
              {
                if ( v97() >= 0 )
                {
                  MulReplaceRedirectionChild(
                    *(_QWORD *)(*(_QWORD *)v119 + 24LL),
                    (__int64)a1 + 24,
                    (__int64)a2 + 24,
                    v98);
                }
              }
            }
          }
          HmgShareLockResult<SURFACE>::~HmgShareLockResult<SURFACE>((__int64)v119);
        }
        if ( v110 != (_DWORD)v15 )
        {
          HmgDecrementShareReferenceCountEx(a1, 0LL);
          HmgIncrementShareReferenceCount(a2);
        }
        if ( *((_DWORD *)a1 + 2) != (_DWORD)v15 )
        {
          *v111 = 1;
LABEL_70:
          SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v113, v74, v75, v76);
          if ( v7 )
          {
            goto LABEL_79;
          }
          v21 = v107;
LABEL_73:
          if ( v104 != (_DWORD)v15 )
          {
            *((_WORD *)a2 + 51) &= ~0x200u;
            v101 = *(_DWORD *)a1 & 0x800000;
            if ( v101 )
            {
              *((_WORD *)a1 + 51) |= 0x200u;
            }
            if ( v21 )
            {
              if ( v101 )
              {
                *((_WORD *)a1 + 51) |= 0x400u;
              }
            }
          }
          goto LABEL_79;
        }
        SURFREF::SURFREF((SURFREF *)v119, *((struct HOBJ__ **)a1 + 4), v112);
        SURFREFVIEW::bUnMapImmediate(&v105);
        v105 = v15;
        SURFREFVIEW::bUnMapImmediate(&v108);
        v108 = v15;
        v7 = SURFREF::bDeleteSurface((SURFREF *)v119);
        if ( !v7 )
        {
          *((_QWORD *)a1 + 70) = v15;
        }
        SURFREF::~SURFREF((SURFREF *)v119);
        if ( v7 )
        {
          goto LABEL_70;
        }
      }
      v99 = HmgQueryAltLock(*((_QWORD *)a1 + 4));
      v100 = HmgQueryAltLock(*((_QWORD *)a2 + 4));
      HmgSwapLockedHandleContents(*((_QWORD *)a2 + 4), v100, *((_QWORD *)a1 + 4), v99, 5);
      goto LABEL_70;
    }
  }
  SURFREFVIEW::bUnMap(&v105);
  SURFREFVIEW::bUnMap(&v108);
  return 0LL;
}
