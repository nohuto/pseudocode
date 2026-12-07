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
  struct _CLIPOBJ *v12; // rdi
  HDEV v14; // r14
  Gre::Base *v15; // rcx
  struct Gre::Base::SESSION_GLOBALS *v16; // rbx
  int v17; // eax
  __int64 v18; // r12
  PVOID *v19; // rbx
  void (__fastcall *v20)(__int64); // rcx
  __int64 v21; // r12
  int v22; // r8d
  struct _RECTL *v23; // r13
  LONG v24; // eax
  struct _POINTL *v25; // r15
  int v26; // r9d
  BYTE iDComplexity; // bl
  int v28; // eax
  __int64 v29; // r12
  __int64 (__fastcall *v30)(__int64); // rcx
  struct _SURFOBJ *v32; // rdx
  struct _POINTL *v33; // rax
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  struct _SURFOBJ *v36; // rcx
  PVOID *v37; // rbx
  int v38; // eax
  RECTL rclBounds; // xmm0
  int *v40; // rdx
  PVOID *v41; // rdi
  int v42; // eax
  int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // esi
  __int64 (__fastcall *v46)(__int64); // rcx
  __int64 (__fastcall *v47)(__int64); // rcx
  BOOL (__stdcall *v48)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  LONG y; // r8d
  LONG v50; // ecx
  BOOL (__stdcall *v51)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  BYTE v52; // [rsp+70h] [rbp-90h]
  int v53; // [rsp+74h] [rbp-8Ch]
  struct _POINTL v54; // [rsp+78h] [rbp-88h] BYREF
  struct _RECTL *v55; // [rsp+80h] [rbp-80h]
  int v56; // [rsp+88h] [rbp-78h]
  int v57; // [rsp+8Ch] [rbp-74h]
  struct _CLIPOBJ *v58; // [rsp+90h] [rbp-70h]
  int v59; // [rsp+98h] [rbp-68h]
  struct _POINTL *v60; // [rsp+A0h] [rbp-60h]
  struct _SURFOBJ *v61; // [rsp+A8h] [rbp-58h]
  struct _XLATEOBJ *v62; // [rsp+B0h] [rbp-50h]
  struct _POINTL v63; // [rsp+B8h] [rbp-48h] BYREF
  HDEV hdev; // [rsp+C0h] [rbp-40h] BYREF
  struct SPRITE *v65; // [rsp+C8h] [rbp-38h] BYREF
  struct _POINTL *v66; // [rsp+D0h] [rbp-30h]
  struct _BRUSHOBJ *v67; // [rsp+D8h] [rbp-28h]
  struct _POINTL *v68; // [rsp+E0h] [rbp-20h]
  struct _SURFOBJ *v69; // [rsp+E8h] [rbp-18h]
  _QWORD v70[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v71; // [rsp+100h] [rbp+0h]
  __int64 v72; // [rsp+108h] [rbp+8h]
  struct _SPRITESTATE *v73[24]; // [rsp+110h] [rbp+10h] BYREF
  struct _SPRITESTATE *v74[24]; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _RECTL v75; // [rsp+290h] [rbp+190h] BYREF
  struct _RECTL v76; // [rsp+2A0h] [rbp+1A0h] BYREF
  RECTL v77; // [rsp+2B0h] [rbp+1B0h] BYREF
  RECTL v78; // [rsp+2C0h] [rbp+1C0h] BYREF

  v62 = a5;
  v12 = a4;
  v68 = a8;
  v67 = a9;
  v66 = a10;
  v58 = a4;
  v69 = a3;
  v55 = a6;
  v53 = 0;
  v63 = 0LL;
  v65 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  if ( a4 && a4->iDComplexity )
  {
    rclBounds = a4->rclBounds;
    v77 = rclBounds;
    if ( ERECTL::bEmpty((ERECTL *)&v77) )
    {
      return 1LL;
    }
    v78 = rclBounds;
    ERECTL::operator*=(&v78.left, v40);
    v55 = &v78;
  }
  hdev = a2->hdev;
  v70[1] = 0LL;
  v70[0] = 0LL;
  v14 = hdev + 20;
  v71 = 0;
  v60 = (struct _POINTL *)(hdev + 20);
  UNDOGRETHREADPIDLOCKS::vUndo((UNDOGRETHREADPIDLOCKS *)v70);
  v16 = Gre::Base::Globals(v15);
  v17 = PDEVOBJ::bAllowShareAccess((__int64)&hdev);
  v18 = *(_QWORD *)v16;
  v19 = 0LL;
  v20 = (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal;
  v21 = v18 + 1040;
  v57 = v17;
  v72 = v21;
  if ( !v17 )
  {
    v20 = (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal;
  }
  GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v20, v21);
  if ( UNDOGRETHREADPIDLOCKS::bRedo((UNDOGRETHREADPIDLOCKS *)v70) )
  {
    if ( !(unsigned int)bInsideDriverCall((struct _SPRITESTATE *)v14) && !(unsigned int)SURFACE::bIncludeSprites() )
    {
      SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v74, (struct PDEVOBJ *)&hdev);
      v75.left = a7->x;
      v22 = v55->left - v75.left;
      v23 = v55;
      v75.top = a7->y;
      v59 = v22;
      v24 = v55->right - v22;
      v56 = v55->top - v75.top;
      v75.right = v24;
      v75.bottom = v55->bottom - v56;
      SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(v14 + 30));
      v25 = v60;
      v54 = 0LL;
      if ( v60[130] )
      {
        vSpUpdateLockedScreenAreas((struct _SPRITESTATE *)v60, &v54, v55, v12, 1);
      }
      SPRITERANGELOCK::vUnlockShared((SPRITERANGELOCK *)(v14 + 30));
      if ( v59 > 0 )
      {
        v26 = 3;
        if ( v56 <= 0 )
        {
          v26 = 1;
        }
      }
      else
      {
        v26 = 0;
        if ( v56 > 0 )
        {
          v26 = 2;
        }
      }
      if ( v12 )
      {
        iDComplexity = v12->iDComplexity;
        v52 = iDComplexity;
        if ( iDComplexity )
        {
          v77 = v12->rclBounds;
        }
      }
      else
      {
        iDComplexity = 0;
        v52 = 0;
      }
      ENUMAREAS::ENUMAREAS((ENUMAREAS *)v73, (struct _SPRITESTATE *)v25, &v75, v26, 0LL);
      while ( 1 )
      {
        v28 = ENUMAREAS::bEnum((ENUMAREAS *)v73, &v65, &v75);
        v76.left = v59 + v75.left;
        v76.right = v59 + v75.right;
        v76.top = v56 + v75.top;
        LODWORD(v55) = v28;
        v76.bottom = v56 + v75.bottom;
        if ( !iDComplexity || (unsigned int)bIntersect((__int64)&v76, (__int64)&v77, (__int64)&v12->rclBounds) )
        {
          break;
        }
LABEL_18:
        if ( !(_DWORD)v55 )
        {
          v29 = v72;
          if ( iDComplexity )
          {
            v12->rclBounds = v77;
          }
          ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v73);
          SPRITEDDIACCESS::~SPRITEDDIACCESS(v74);
          v30 = GreReleaseSemaphoreSharedInternal;
          if ( !v57 )
          {
            v30 = GreReleaseSemaphoreExclusiveInternal;
          }
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v30, v29);
          return 1LL;
        }
      }
      if ( v65 )
      {
        v32 = (struct _SURFOBJ *)*((_QWORD *)v65 + 20);
        v33 = (struct _POINTL *)((char *)v65 + 168);
      }
      else
      {
        v32 = (struct _SURFOBJ *)v25[4];
        v33 = &v54;
      }
      p_pvScan0 = 0LL;
      v60 = v33;
      v61 = v32;
      if ( a1 )
      {
        hsurf = (int)a1[1].hsurf;
        if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
        {
          p_pvScan0 = &a1[-1].pvScan0;
          GreLockDisplayDevice((__int64)a1->hdev);
        }
      }
      v36 = v61;
      v37 = 0LL;
      if ( v61 )
      {
        v38 = (int)v61[1].hsurf;
        if ( (v38 & 0x80004000) != 0 && (v38 & 0x200) == 0 )
        {
          v37 = &v61[-1].pvScan0;
          GreLockDisplayDevice((__int64)v61->hdev);
          v36 = v61;
        }
      }
      if ( a11 == 52428 )
      {
        INVOKEOFFCOPYBITS(&v54, a1, v60, v36, v58, v62, &v76, (struct _POINTL *)&v75);
LABEL_36:
        if ( v37 )
        {
          GreUnlockDisplayDevice((__int64)v37[6]);
        }
        if ( p_pvScan0 )
        {
          GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
        }
        iDComplexity = v52;
        v12 = v58;
        goto LABEL_18;
      }
      if ( v68 )
      {
        v63.x = v76.left + v68->x - v23->left;
        v63.y = v76.top + v68->y - v23->top;
      }
      if ( a1->iType == 1 )
      {
        if ( bAllowShareAccess(a1)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
        {
          v48 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
          goto LABEL_90;
        }
        if ( a1->iType == 1
          && bAllowShareAccess(a1)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88)) )
        {
          goto LABEL_89;
        }
      }
      if ( ((__int64)a1[1].hsurf & 1) == 0 )
      {
LABEL_89:
        v48 = EngBitBlt;
      }
      else
      {
        v53 |= 2u;
        v48 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a1->hdev + 164);
      }
LABEL_90:
      OffBitBlt(
        (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v48,
        (int *)&v54,
        a1,
        v60,
        v61,
        v69,
        v58,
        v62,
        &v76.left,
        (struct _POINTL *)&v75,
        &v63,
        v67,
        v66,
        a11);
      if ( (v53 & 2) != 0 )
      {
        v53 &= ~2u;
      }
      goto LABEL_36;
    }
    SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v73, (struct PDEVOBJ *)&hdev);
    if ( *((_QWORD *)v14 + 167) )
    {
      y = a7->y;
      v75.left = a7->x;
      v50 = v75.left + v55->right - v55->left;
      v75.top = y;
      v75.right = v50;
      v75.bottom = y + v55->bottom - v55->top;
      PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v70, (struct _SPRITESTATE *)v14, &v75);
      if ( v70[0] )
      {
        vSpRedrawAreaExMirror((struct _SPRITESTATE *)v14, &v75);
      }
      a2 = (struct _SURFOBJ *)*((_QWORD *)v14 + 167);
      PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v70);
    }
    v41 = 0LL;
    if ( a1 )
    {
      v42 = (int)a1[1].hsurf;
      if ( (v42 & 0x80004000) != 0 && (v42 & 0x200) == 0 )
      {
        v41 = &a1[-1].pvScan0;
        GreLockDisplayDevice((__int64)a1->hdev);
      }
    }
    if ( a2 )
    {
      v43 = (int)a2[1].hsurf;
      if ( (v43 & 0x80004000) != 0 && (v43 & 0x200) == 0 )
      {
        v19 = &a2[-1].pvScan0;
        GreLockDisplayDevice((__int64)a2->hdev);
      }
    }
    v54 = 0LL;
    if ( a11 == 52428 )
    {
      v44 = INVOKEOFFCOPYBITS(&v54, a1, &v54, a2, v58, v62, v55, a7);
LABEL_59:
      v45 = v44;
      if ( v19 )
      {
        GreUnlockDisplayDevice((__int64)v19[6]);
      }
      if ( v41 )
      {
        GreUnlockDisplayDevice((__int64)v41[6]);
      }
      SPRITEDDIACCESS::~SPRITEDDIACCESS(v73);
      v46 = GreReleaseSemaphoreSharedInternal;
      if ( !v57 )
      {
        v46 = GreReleaseSemaphoreExclusiveInternal;
      }
      GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v46, v21);
      return v45;
    }
    if ( a1->iType != 1 )
    {
      goto LABEL_109;
    }
    if ( bAllowShareAccess(a1)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
      && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
    {
      v51 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
LABEL_112:
      v44 = OffBitBlt(
              (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v51,
              (int *)&v54,
              a1,
              &v54,
              a2,
              v69,
              v58,
              v62,
              &v55->left,
              a7,
              v68,
              v67,
              v66,
              a11);
      goto LABEL_59;
    }
    if ( a1->iType != 1
      || !bAllowShareAccess(a1)
      || !GreGetCurrentThread()
      || !*((_QWORD *)GreGetCurrentThread() + 34)
      || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88) )
    {
LABEL_109:
      if ( ((__int64)a1[1].hsurf & 1) != 0 )
      {
        v51 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a1->hdev + 164);
        goto LABEL_112;
      }
    }
    v51 = EngBitBlt;
    goto LABEL_112;
  }
  v47 = GreReleaseSemaphoreSharedInternal;
  if ( !v57 )
  {
    v47 = GreReleaseSemaphoreExclusiveInternal;
  }
  GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v47, v21);
  return 0LL;
}
