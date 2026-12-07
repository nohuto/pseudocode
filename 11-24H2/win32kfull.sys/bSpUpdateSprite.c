/*
 * XREFs of ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 * Callers:
 *     ?bSpUpdateSpriteDevLockEnd@@YAHPEAUHDEV__@@AEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     ?GdiUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@@Z
 * Callees:
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?bSpUpdateAlpha@@YAHPEAVSPRITE@@PEAU_BLENDFUNCTION@@H@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 *     ?vSpCreateExMirror@@YAXPEAUHDEV__@@@Z
 *     ?vSpPIDUnlockSpriteArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     ?vUnlockShared@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall bSpUpdateSprite(
        struct SPRITE *a1,
        struct OPTAPIDCOBJ *a2,
        struct _POINTL *a3,
        struct tagSIZE *a4,
        struct OPTAPIDCOBJ *a5,
        struct _POINTL *a6,
        unsigned int a7,
        struct _BLENDFUNCTION *a8,
        unsigned int a9,
        struct _RECTL *a10)
{
  struct _BLENDFUNCTION *v11; // r14
  struct _RECTL *v12; // r13
  __int64 *v13; // rsi
  unsigned int v14; // eax
  unsigned int v15; // edi
  int v16; // r12d
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  LONG cx; // eax
  LONG cy; // ecx
  LONG v22; // eax
  unsigned int v23; // r15d
  __int64 v24; // rdx
  unsigned int v25; // esi
  struct _POINTL *v27; // rax
  unsigned int v28; // r8d
  int v29; // eax
  BOOL updated; // r14d
  int v31; // ecx
  LONG right; // edx
  LONG top; // r9d
  LONG bottom; // r8d
  LONG v35; // eax
  int v36; // ecx
  bool v37; // zf
  int v38; // ecx
  struct _SPRITESTATE *v39; // rdi
  LONG v40; // eax
  LONG v41; // ecx
  struct _BLENDFUNCTION v42; // [rsp+50h] [rbp-B0h] BYREF
  struct _RECTL v43; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v44; // [rsp+70h] [rbp-90h]
  struct _RECTL v45; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h]
  OPTAPIDCOBJ *v47; // [rsp+A0h] [rbp-60h]
  struct tagSIZE *v48; // [rsp+A8h] [rbp-58h]
  struct _POINTL *v49; // [rsp+B0h] [rbp-50h]
  struct _POINTL *v50; // [rsp+B8h] [rbp-48h]
  __int64 v51; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v52; // [rsp+C8h] [rbp-38h] BYREF
  struct _SPRITESTATE *v53; // [rsp+D0h] [rbp-30h]
  struct _SPRITESTATE *v54[24]; // [rsp+E0h] [rbp-20h] BYREF
  struct _RECTL v55; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v56; // [rsp+1B0h] [rbp+B0h]

  v42 = 0;
  v11 = a8;
  v12 = a10;
  v47 = a5;
  v49 = a6;
  v48 = a4;
  v50 = a3;
  *(_QWORD *)&v43.left = a2;
  if ( a1 )
  {
    v13 = (__int64 *)*((_QWORD *)a1 + 2);
    v53 = (struct _SPRITESTATE *)v13;
    v51 = *v13;
    SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v54, (struct PDEVOBJ *)&v51);
    v14 = a9 & 0xEFFFFFFF;
    v44 = a9 & 0x10000000;
    v55 = 0LL;
    if ( (a9 & 0x10000000) == 0 )
    {
      v14 = a9;
    }
    v15 = v14 & 0xFFDFFFFF;
    v16 = v14 & 0x200000;
    if ( (v14 & 0x200000) == 0 )
    {
      v15 = v14;
    }
    v52 = 0LL;
    SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(v13 + 15));
    v17 = *((_QWORD *)a1 + 16);
    if ( v17 && (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v17 - 24)) )
    {
      W32PIDLOCK::vLockSingleThread(v17 + 248);
      if ( (*(_DWORD *)a1 & 0x200) != 0 )
      {
        v45.left = 0;
        v45.top = 0;
        v40 = *(_DWORD *)(v17 + 32);
        v41 = *(_DWORD *)(v17 + 36);
        v45.right = v40;
        v45.bottom = v41;
        if ( a10 )
        {
          v55 = *a10;
          ERECTL::operator*=(&v55.left, &v45.left);
        }
        else
        {
          *(_QWORD *)&v55.right = __PAIR64__(v41, v40);
        }
        v12 = &v55;
      }
      if ( OPTAPIDCOBJ::bValid(v47, v18, v19) && v48 )
      {
        cx = *(_DWORD *)(v17 + 32);
        if ( v48->cx < cx )
        {
          cx = v48->cx;
        }
        cy = v48->cy;
        LODWORD(v52) = cx;
        v22 = *(_DWORD *)(v17 + 36);
        if ( cy < v22 )
        {
          v22 = cy;
        }
        HIDWORD(v52) = v22;
        v48 = (struct tagSIZE *)&v52;
      }
      W32PIDLOCK::vUnlockSingleThread(v17 + 248);
    }
    SPRITERANGELOCK::vUnlockShared((struct _SPRITESTATE *)((char *)v53 + 120));
    if ( (v15 & 0x20000000) != 0 )
    {
      v15 &= ~0x20000000u;
      *((_DWORD *)a1 + 56) = v15 | ((a9 & 0x10000000) != 0 ? 0x10000000 : 0);
      if ( (v15 & 2) != 0 && a8 )
      {
        *((struct _BLENDFUNCTION *)a1 + 57) = *a8;
      }
      v37 = v44 == 0;
      v23 = a7;
      *((_DWORD *)a1 + 58) = a7;
      if ( !v37 )
      {
        vSpCreateExMirror(**((HDEV **)a1 + 2));
        *(_DWORD *)a1 |= 0x100u;
      }
      v24 = (__int64)v47;
      if ( !*((_QWORD *)v47 + 13) )
      {
        v38 = *((_DWORD *)a1 + 56);
        v25 = 1;
        v24 = *((unsigned int *)a1 + 51);
        v42 = (struct _BLENDFUNCTION)*((_DWORD *)a1 + 50);
        if ( v38 == 3 && !a8->AlphaFormat )
        {
          v38 = 2;
          v42 = *a8;
          v11 = &v42;
          v42.AlphaFormat = 1;
          v24 = a7;
        }
        *((_DWORD *)a1 + 1) = v38;
        *((_DWORD *)a1 + 51) = v24;
        *((struct _BLENDFUNCTION *)a1 + 50) = *v11;
        goto LABEL_22;
      }
    }
    else
    {
      if ( v15 == 0x40000000 )
      {
        v15 = *((_DWORD *)a1 + 56) & 0xEFFFFFFF;
        if ( (*((_DWORD *)a1 + 56) & 0x10000000) == 0 )
        {
          v15 = *((_DWORD *)a1 + 56);
        }
        if ( (*(_DWORD *)a1 & 0x40) != 0 && !v15 )
        {
          v15 = *((_DWORD *)a1 + 1);
        }
        v11 = &v42;
        v23 = *((_DWORD *)a1 + 58);
        v42 = (struct _BLENDFUNCTION)*((_DWORD *)a1 + 57);
      }
      else
      {
        v23 = a7;
      }
      v24 = (__int64)v47;
    }
    v25 = 1;
    if ( (*(_DWORD *)(v51 + 40) & 0x400) != 0 )
    {
LABEL_22:
      SPRITEDDIACCESS::~SPRITEDDIACCESS(v54, v24);
      return v25;
    }
    if ( *(_QWORD *)(*(_QWORD *)&v43.left + 104LL) || v48 || *(_QWORD *)(v24 + 104) || v49 || v23 )
    {
      updated = bSpUpdateShape(
                  a1,
                  v15,
                  *(struct Gre::Base::SESSION_GLOBALS ***)&v43.left,
                  (struct OPTAPIDCOBJ *)v24,
                  v23,
                  v11,
                  v49,
                  v48,
                  v12);
      if ( !updated || v16 )
      {
        goto LABEL_35;
      }
      v27 = v50;
      if ( !v50 )
      {
        v27 = (struct _POINTL *)((char *)a1 + 112);
      }
      v28 = 0;
    }
    else
    {
      v27 = v50;
      if ( v15 - 2 <= 1 && v11 && !v50 )
      {
        v29 = bSpUpdateAlpha(a1, v11, 1);
        goto LABEL_33;
      }
      if ( (v15 & 0x7FFFFFFF) != 0 || v11 )
      {
        updated = 1;
        goto LABEL_35;
      }
      v28 = v15 & 0x80000000;
    }
    v29 = bSpUpdatePosition(a1, v27, v28, 0);
LABEL_33:
    updated = v29;
LABEL_35:
    if ( v12 )
    {
      v31 = *((_DWORD *)a1 + 28);
      right = v12->right;
      top = v12->top;
      bottom = v12->bottom;
      v43.left = v31 + v12->left;
      v35 = right + v31;
      v36 = *((_DWORD *)a1 + 29);
      v43.right = v35;
      v43.top = top + v36;
      v43.bottom = bottom + v36;
      ERECTL::operator*=(&v43.left, (int *)a1 + 20);
      if ( v43.left != v43.right && v43.top != v43.bottom )
      {
        v25 = 0;
      }
      if ( !v25 )
      {
        v45 = v43;
        vSpAddAndCompactDirtyRect((volatile __int64 *)a1, &v45);
        v56 = 0LL;
        v55 = 0LL;
        if ( v16 )
        {
          PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)&v55, v53, &v43);
        }
        if ( !*(_QWORD *)&v55.left && v16 || (vSpRedrawArea(*((struct _SPRITESTATE **)a1 + 2), &v43, 0), v16) )
        {
          PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)&v55);
        }
        PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)&v55);
      }
    }
    else
    {
      v46 = 0LL;
      v45 = 0LL;
      if ( v16 )
      {
        PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)&v45, v53, (struct _RECTL *)a1 + 5);
      }
      v39 = *(struct _SPRITESTATE **)&v45.left;
      if ( !*(_QWORD *)&v45.left && v16 || (vSpRedrawSprite(a1), v16) )
      {
        PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)&v45);
        v39 = *(struct _SPRITESTATE **)&v45.left;
      }
      if ( v39 && v45.right != (_DWORD)v46 && v45.bottom != HIDWORD(v46) )
      {
        vSpPIDUnlockSpriteArea(v39, (struct _RECTL *)&v45.right);
      }
      if ( (*(_DWORD *)(v51 + 40) & 0x400) == 0 )
      {
        PDEVOBJ::vSync(
          (__int64)&v51,
          (*(_QWORD *)(v51 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v51 + 2544) != 0LL),
          0LL,
          0LL);
      }
    }
    v25 = updated;
    goto LABEL_22;
  }
  return 0LL;
}
