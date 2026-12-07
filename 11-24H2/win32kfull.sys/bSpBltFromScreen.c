/*
 * XREFs of ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bInsideDriverCall@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bRedo@UNDOGRETHREADPIDLOCKS@@QEAA_NXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     ?vUndo@UNDOGRETHREADPIDLOCKS@@QEAAXXZ
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     ?vUnlockShared@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     OffBitBlt
 */

__int64 __fastcall bSpBltFromScreen(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  struct _RECTL *v12; // rdx
  struct _CLIPOBJ *v13; // rdi
  HDEV v15; // r14
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rbx
  int v18; // eax
  __int64 v19; // r12
  PVOID *v20; // rbx
  void (__fastcall *v21)(__int64); // rcx
  __int64 v22; // r12
  __int64 v23; // rdx
  int v24; // r8d
  struct _RECTL *v25; // r13
  LONG v26; // eax
  struct _POINTL *v27; // r15
  int v28; // r9d
  BYTE iDComplexity; // bl
  int v30; // eax
  __int64 v31; // r12
  __int64 v32; // rdx
  __int64 (__fastcall *v33)(__int64); // rcx
  struct _SURFOBJ *v35; // rdx
  struct _POINTL *v36; // rax
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  struct _SURFOBJ *v39; // rcx
  PVOID *v40; // rbx
  int v41; // eax
  RECTL rclBounds; // xmm0
  int *v43; // rdx
  PVOID *v44; // rdi
  int v45; // eax
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // rdx
  unsigned int v49; // esi
  __int64 (__fastcall *v50)(__int64); // rcx
  __int64 (__fastcall *v51)(__int64); // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  BOOL (__stdcall *v62)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  LONG y; // r8d
  LONG v72; // ecx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  BOOL (__stdcall *v83)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  BYTE v92; // [rsp+70h] [rbp-90h]
  int v93; // [rsp+74h] [rbp-8Ch]
  struct _POINTL v94; // [rsp+78h] [rbp-88h] BYREF
  struct _RECTL *v95; // [rsp+80h] [rbp-80h]
  int v96; // [rsp+88h] [rbp-78h]
  int v97; // [rsp+8Ch] [rbp-74h]
  struct _CLIPOBJ *v98; // [rsp+90h] [rbp-70h]
  int v99; // [rsp+98h] [rbp-68h]
  struct _POINTL *v100; // [rsp+A0h] [rbp-60h]
  struct _SURFOBJ *v101; // [rsp+A8h] [rbp-58h]
  struct _XLATEOBJ *v102; // [rsp+B0h] [rbp-50h]
  struct _POINTL v103; // [rsp+B8h] [rbp-48h] BYREF
  HDEV hdev; // [rsp+C0h] [rbp-40h] BYREF
  struct SPRITE *v105; // [rsp+C8h] [rbp-38h] BYREF
  struct _POINTL *v106; // [rsp+D0h] [rbp-30h]
  struct _BRUSHOBJ *v107; // [rsp+D8h] [rbp-28h]
  struct _POINTL *v108; // [rsp+E0h] [rbp-20h]
  struct _SURFOBJ *v109; // [rsp+E8h] [rbp-18h]
  _QWORD v110[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v111; // [rsp+100h] [rbp+0h]
  __int64 v112; // [rsp+108h] [rbp+8h]
  struct _SPRITESTATE *v113[24]; // [rsp+110h] [rbp+10h] BYREF
  struct _SPRITESTATE *v114[24]; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _RECTL v115; // [rsp+290h] [rbp+190h] BYREF
  struct _RECTL v116; // [rsp+2A0h] [rbp+1A0h] BYREF
  RECTL v117; // [rsp+2B0h] [rbp+1B0h] BYREF
  RECTL v118; // [rsp+2C0h] [rbp+1C0h] BYREF

  v102 = a5;
  v12 = a6;
  v13 = a4;
  v108 = a8;
  v107 = a9;
  v106 = a10;
  v98 = a4;
  v109 = a3;
  v95 = a6;
  v93 = 0;
  v103 = 0LL;
  v105 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v118 = 0LL;
  v117 = 0LL;
  if ( a4 && a4->iDComplexity )
  {
    rclBounds = a4->rclBounds;
    v117 = rclBounds;
    if ( ERECTL::bEmpty((ERECTL *)&v117) )
    {
      return 1LL;
    }
    v118 = rclBounds;
    ERECTL::operator*=(&v118.left, v43);
    v95 = &v118;
  }
  hdev = a2->hdev;
  v110[1] = 0LL;
  v110[0] = 0LL;
  v15 = hdev + 20;
  v111 = 0;
  v100 = (struct _POINTL *)(hdev + 20);
  UNDOGRETHREADPIDLOCKS::vUndo((UNDOGRETHREADPIDLOCKS *)v110, (__int64)v12);
  v17 = Gre::Base::Globals(v16);
  v18 = PDEVOBJ::bAllowShareAccess((__int64)&hdev);
  v19 = *(_QWORD *)v17;
  v20 = 0LL;
  v21 = (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal;
  v22 = v19 + 1040;
  v97 = v18;
  v112 = v22;
  if ( !v18 )
  {
    v21 = (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal;
  }
  GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v21, v22);
  if ( UNDOGRETHREADPIDLOCKS::bRedo((UNDOGRETHREADPIDLOCKS *)v110) )
  {
    if ( !(unsigned int)bInsideDriverCall((struct _SPRITESTATE *)v15, v23) && !(unsigned int)SURFACE::bIncludeSprites() )
    {
      SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v114, (struct PDEVOBJ *)&hdev);
      v115.left = a7->x;
      v24 = v95->left - v115.left;
      v25 = v95;
      v115.top = a7->y;
      v99 = v24;
      v26 = v95->right - v24;
      v96 = v95->top - v115.top;
      v115.right = v26;
      v115.bottom = v95->bottom - v96;
      SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(v15 + 30));
      v27 = v100;
      v94 = 0LL;
      if ( v100[130] )
      {
        vSpUpdateLockedScreenAreas((struct _SPRITESTATE *)v100, &v94, v95, v13, 1);
      }
      SPRITERANGELOCK::vUnlockShared((SPRITERANGELOCK *)(v15 + 30));
      if ( v99 > 0 )
      {
        v28 = 3;
        if ( v96 <= 0 )
        {
          v28 = 1;
        }
      }
      else
      {
        v28 = 0;
        if ( v96 > 0 )
        {
          v28 = 2;
        }
      }
      if ( v13 )
      {
        iDComplexity = v13->iDComplexity;
        v92 = iDComplexity;
        if ( iDComplexity )
        {
          v117 = v13->rclBounds;
        }
      }
      else
      {
        iDComplexity = 0;
        v92 = 0;
      }
      ENUMAREAS::ENUMAREAS((ENUMAREAS *)v113, (struct _SPRITESTATE *)v27, &v115, v28, 0LL);
      while ( 1 )
      {
        v30 = ENUMAREAS::bEnum((ENUMAREAS *)v113, &v105, &v115);
        v116.left = v99 + v115.left;
        v116.right = v99 + v115.right;
        v116.top = v96 + v115.top;
        LODWORD(v95) = v30;
        v116.bottom = v96 + v115.bottom;
        if ( !iDComplexity || (unsigned int)bIntersect((__int64)&v116, (__int64)&v117, (__int64)&v13->rclBounds) )
        {
          break;
        }
LABEL_18:
        if ( !(_DWORD)v95 )
        {
          v31 = v112;
          if ( iDComplexity )
          {
            v13->rclBounds = v117;
          }
          ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v113);
          SPRITEDDIACCESS::~SPRITEDDIACCESS(v114, v32);
          v33 = GreReleaseSemaphoreSharedInternal;
          if ( !v97 )
          {
            v33 = GreReleaseSemaphoreExclusiveInternal;
          }
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v33, v31);
          return 1LL;
        }
      }
      if ( v105 )
      {
        v35 = (struct _SURFOBJ *)*((_QWORD *)v105 + 20);
        v36 = (struct _POINTL *)((char *)v105 + 168);
      }
      else
      {
        v35 = (struct _SURFOBJ *)v27[4];
        v36 = &v94;
      }
      p_pvScan0 = 0LL;
      v100 = v36;
      v101 = v35;
      if ( a1 )
      {
        hsurf = (int)a1[1].hsurf;
        if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
        {
          p_pvScan0 = &a1[-1].pvScan0;
          GreLockDisplayDevice((__int64)a1->hdev);
        }
      }
      v39 = v101;
      v40 = 0LL;
      if ( v101 )
      {
        v41 = (int)v101[1].hsurf;
        if ( (v41 & 0x80004000) != 0 && (v41 & 0x200) == 0 )
        {
          v40 = &v101[-1].pvScan0;
          GreLockDisplayDevice((__int64)v101->hdev);
          v39 = v101;
        }
      }
      if ( a11 == 52428 )
      {
        INVOKEOFFCOPYBITS(&v94, a1, v100, v39, v98, v102, &v116, (struct _POINTL *)&v115);
LABEL_36:
        if ( v40 )
        {
          GreUnlockDisplayDevice((__int64)v40[6]);
        }
        if ( p_pvScan0 )
        {
          GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
        }
        iDComplexity = v92;
        v13 = v98;
        goto LABEL_18;
      }
      if ( v108 )
      {
        v103.x = v116.left + v108->x - v25->left;
        v103.y = v116.top + v108->y - v25->top;
      }
      if ( a1->iType == 1 )
      {
        if ( bAllowShareAccess(a1)
          && GreGetCurrentThread(v53, v52)
          && *((_QWORD *)GreGetCurrentThread(v55, v54) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v57, v56) + 87) || *((_DWORD *)GreGetCurrentThread(v59, v58) + 88)) )
        {
          v61 = *((_QWORD *)GreGetCurrentThread(v59, v58) + 34);
          if ( (*(_DWORD *)(v61 + 20) & 1) != 0 )
          {
            v62 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread(v61, v60) + 34) + 72LL);
            goto LABEL_90;
          }
        }
        if ( a1->iType == 1
          && bAllowShareAccess(a1)
          && GreGetCurrentThread(v64, v63)
          && *((_QWORD *)GreGetCurrentThread(v66, v65) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v68, v67) + 87) || *((_DWORD *)GreGetCurrentThread(v70, v69) + 88)) )
        {
          goto LABEL_89;
        }
      }
      if ( ((__int64)a1[1].hsurf & 1) == 0 )
      {
LABEL_89:
        v62 = EngBitBlt;
      }
      else
      {
        v93 |= 2u;
        v62 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a1->hdev + 164);
      }
LABEL_90:
      OffBitBlt(
        (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v62,
        (int *)&v94,
        a1,
        v100,
        v101,
        v109,
        v98,
        v102,
        &v116.left,
        (struct _POINTL *)&v115,
        &v103,
        v107,
        v106,
        a11);
      if ( (v93 & 2) != 0 )
      {
        v93 &= ~2u;
      }
      goto LABEL_36;
    }
    SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v113, (struct PDEVOBJ *)&hdev);
    if ( *((_QWORD *)v15 + 167) )
    {
      y = a7->y;
      v115.left = a7->x;
      v72 = v115.left + v95->right - v95->left;
      v115.top = y;
      v115.right = v72;
      v115.bottom = y + v95->bottom - v95->top;
      PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v110, (struct _SPRITESTATE *)v15, &v115);
      if ( v110[0] )
      {
        vSpRedrawAreaExMirror((struct _SPRITESTATE *)v15, &v115);
      }
      a2 = (struct _SURFOBJ *)*((_QWORD *)v15 + 167);
      PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v110);
    }
    v44 = 0LL;
    if ( a1 )
    {
      v45 = (int)a1[1].hsurf;
      if ( (v45 & 0x80004000) != 0 && (v45 & 0x200) == 0 )
      {
        v44 = &a1[-1].pvScan0;
        GreLockDisplayDevice((__int64)a1->hdev);
      }
    }
    if ( a2 )
    {
      v46 = (int)a2[1].hsurf;
      if ( (v46 & 0x80004000) != 0 && (v46 & 0x200) == 0 )
      {
        v20 = &a2[-1].pvScan0;
        GreLockDisplayDevice((__int64)a2->hdev);
      }
    }
    v94 = 0LL;
    if ( a11 == 52428 )
    {
      v47 = INVOKEOFFCOPYBITS(&v94, a1, &v94, a2, v98, v102, v95, a7);
LABEL_59:
      v49 = v47;
      if ( v20 )
      {
        GreUnlockDisplayDevice((__int64)v20[6]);
      }
      if ( v44 )
      {
        GreUnlockDisplayDevice((__int64)v44[6]);
      }
      SPRITEDDIACCESS::~SPRITEDDIACCESS(v113, v48);
      v50 = GreReleaseSemaphoreSharedInternal;
      if ( !v97 )
      {
        v50 = GreReleaseSemaphoreExclusiveInternal;
      }
      GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v50, v22);
      return v49;
    }
    if ( a1->iType != 1 )
    {
      goto LABEL_109;
    }
    if ( bAllowShareAccess(a1)
      && GreGetCurrentThread(v74, v73)
      && *((_QWORD *)GreGetCurrentThread(v76, v75) + 34)
      && (*((_DWORD *)GreGetCurrentThread(v78, v77) + 87) || *((_DWORD *)GreGetCurrentThread(v80, v79) + 88)) )
    {
      v82 = *((_QWORD *)GreGetCurrentThread(v80, v79) + 34);
      if ( (*(_DWORD *)(v82 + 20) & 1) != 0 )
      {
        v83 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread(v82, v81) + 34) + 72LL);
LABEL_112:
        v47 = OffBitBlt(
                (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v83,
                (int *)&v94,
                a1,
                &v94,
                a2,
                v109,
                v98,
                v102,
                &v95->left,
                a7,
                v108,
                v107,
                v106,
                a11);
        goto LABEL_59;
      }
    }
    if ( a1->iType != 1
      || !bAllowShareAccess(a1)
      || !GreGetCurrentThread(v85, v84)
      || !*((_QWORD *)GreGetCurrentThread(v87, v86) + 34)
      || !*((_DWORD *)GreGetCurrentThread(v89, v88) + 87) && !*((_DWORD *)GreGetCurrentThread(v91, v90) + 88) )
    {
LABEL_109:
      if ( ((__int64)a1[1].hsurf & 1) != 0 )
      {
        v83 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a1->hdev + 164);
        goto LABEL_112;
      }
    }
    v83 = EngBitBlt;
    goto LABEL_112;
  }
  v51 = GreReleaseSemaphoreSharedInternal;
  if ( !v97 )
  {
    v51 = GreReleaseSemaphoreExclusiveInternal;
  }
  GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v51, v22);
  return 0LL;
}
