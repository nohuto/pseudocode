/*
 * XREFs of ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?pSpConvertSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?pSpTransferSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAV1@@Z
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpHideSprites@@YAXPEAUHDEV__@@H@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$08P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$08@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?psoSpCreateSurface@@YAPEAU_SURFOBJ@@PEAU_SPRITESTATE@@KJJH@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSpBigUnderlayCopy@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@W4vSpComputeSpriteRangesOptions@@@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 *     ?vSpDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpHook@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpOrderInY@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpRemoveAllSpriteOverlapPresents@@YAXPEAUHDEV__@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 *     ?vSpUnhook@@YAXPEAU_SPRITESTATE@@@Z
 *     __security_check_cookie
 *     GreClientRgnUpdated
 *     GreClientRgnUpdatedStable
 */

__int64 __fastcall bSpUpdatePosition(struct SPRITE *a1, struct _POINTL *a2, int a3, int a4)
{
  __int64 v4; // r14
  __int64 v5; // r12
  unsigned int v9; // r13d
  __int64 v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rsi
  int v12; // ecx
  LONG x; // edx
  LONG y; // r8d
  int v15; // ebx
  __int64 v16; // r8
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r10
  __int64 v21; // rax
  struct _XLATEOBJ *v22; // rsi
  __int64 v23; // r9
  __int64 v24; // rcx
  int v25; // r8d
  __int64 v26; // rdi
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // rbx
  int v31; // ecx
  Gre::Base *v32; // rcx
  int v33; // esi
  int v34; // edi
  __int64 v35; // rax
  int v36; // ebx
  int v37; // r9d
  int v38; // r10d
  int v39; // eax
  int v40; // r11d
  int v41; // eax
  struct _SURFOBJ *v42; // r8
  signed int v43; // r9d
  signed int v44; // r8d
  struct _SURFOBJ *Surface; // rax
  struct _SURFOBJ *v46; // rbx
  LONG left; // ecx
  LONG top; // edx
  struct _POINTL v49; // rax
  struct _RECTL v50; // xmm0
  int v51; // r8d
  unsigned __int8 v52; // r9
  int v53; // ecx
  struct _POINTL v54; // rax
  bool v55; // si
  __int64 v56; // rcx
  __int64 i; // rbx
  __int64 v58; // rdi
  int v59; // r14d
  int v60; // eax
  bool v61; // zf
  __int64 v62; // r9
  __int64 j; // r8
  struct SPRITE *v64; // rcx
  int v65; // ecx
  struct Gre::Base::SESSION_GLOBALS *v66; // rax
  int v67; // eax
  struct _POINTL v69; // [rsp+60h] [rbp-A0h] BYREF
  struct _CLIPOBJ *v70; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v71[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _POINTL v72; // [rsp+78h] [rbp-88h] BYREF
  int v73; // [rsp+80h] [rbp-80h]
  __int64 v74; // [rsp+88h] [rbp-78h]
  __int64 v75; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v76[2]; // [rsp+98h] [rbp-68h] BYREF
  struct _POINTL *v77; // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v79; // [rsp+B8h] [rbp-48h]
  struct _RECTL si128; // [rsp+C0h] [rbp-40h] BYREF
  struct _RECTL v81; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v82[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v83[52]; // [rsp+E4h] [rbp-1Ch] BYREF
  __int64 v84; // [rsp+118h] [rbp+18h]
  __int64 v85; // [rsp+130h] [rbp+30h]
  int v86; // [rsp+138h] [rbp+38h]
  int v87; // [rsp+160h] [rbp+60h]
  __int64 v88; // [rsp+170h] [rbp+70h]

  v4 = *((_QWORD *)a1 + 14);
  v5 = *((_QWORD *)a1 + 2);
  v81 = 0LL;
  v74 = v4;
  v73 = a4;
  v77 = a2;
  v9 = 1;
  v79 = Gre::Base::Globals(a1);
  v11 = v79;
  if ( a2 )
  {
    v12 = *((_DWORD *)a1 + 26) - *((_DWORD *)a1 + 24);
    *((_DWORD *)a1 + 28) = a2->x;
    *((_DWORD *)a1 + 29) = a2->y;
    x = a2->x;
    y = a2->y;
    si128.right = a2->x + v12;
    v10 = (unsigned int)(y + *((_DWORD *)a1 + 27) - *((_DWORD *)a1 + 25));
    si128.left = x;
    si128.bottom = v10;
    si128.top = y;
  }
  else
  {
    si128.bottom = 0x80000000;
  }
  if ( (*(_DWORD *)a1 & 0x11) != 0 || !(unsigned int)bIntersect(v5 + 40, (__int64)&si128, (__int64)&si128) )
  {
    v15 = 0;
    si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
  }
  else
  {
    v15 = 32;
  }
  v16 = *(_QWORD *)(W32GetSessionState(v10) + 96);
  v17 = *(_DWORD *)a1;
  v18 = *(_DWORD *)a1 & 0x20;
  v75 = v16;
  v71[0] = v17;
  if ( v15 == v18 )
  {
    if ( si128.left == *((_DWORD *)a1 + 20)
      && si128.top == *((_DWORD *)a1 + 21)
      && si128.right == *((_DWORD *)a1 + 22)
      && si128.bottom == *((_DWORD *)a1 + 23) )
    {
      if ( *((_DWORD *)a1 + 1) == 2 && *(_QWORD *)(v16 + 4824) )
      {
        vSpCheckForWndobjOverlap((struct _SPRITESTATE *)v5, (struct _RECTL *)a1 + 5, (struct _RECTL *)a1 + 5);
      }
      goto LABEL_127;
    }
    v17 = v71[0];
  }
  if ( v18 )
  {
    *(_DWORD *)a1 = v17 & 0xFFFFFFDF;
    --*(_DWORD *)(v5 + 56);
  }
  if ( *((_QWORD *)a1 + 20) )
  {
    if ( !a3 )
    {
      vSpRedrawUncoveredArea(a1, &si128);
      goto LABEL_51;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_51;
  }
  v85 = 0LL;
  v86 = 0;
  v88 = 0LL;
  v84 = 0LL;
  v19 = *((_QWORD *)a1 + 23);
  v87 = 1;
  if ( v19 )
  {
    XCLIPOBJ::vSetup((__int64)v82, v19, (__int64)a1 + 80, 0LL);
    v70 = (struct _CLIPOBJ *)v82;
    if ( ERECTL::bEmpty((ERECTL *)v83) )
    {
      goto LABEL_51;
    }
  }
  else
  {
    v70 = 0LL;
  }
  if ( *((_QWORD *)a1 + 16) )
  {
    if ( *((_DWORD *)a1 + 56) == 3 && !*((_BYTE *)a1 + 231) || *((_DWORD *)a1 + 1) == 1 )
    {
      vSpRedrawArea((struct _SPRITESTATE *)v5, (struct _RECTL *)a1 + 5, 1);
LABEL_50:
      GreClientRgnUpdated(0LL);
      GreClientRgnUpdatedStable(v32);
      goto LABEL_51;
    }
    vSpDirectDriverAccess((struct _SPRITESTATE *)v5, 0);
    v76[0] = 0LL;
    v20 = *(_QWORD *)(v5 + 32);
    v21 = *((_QWORD *)v11 + 471);
    v22 = 0LL;
    v23 = *((_QWORD *)a1 + 18);
    v24 = *(_QWORD *)(v20 + 104);
    v25 = *(_DWORD *)(*((_QWORD *)a1 + 16) + 72LL);
    v69 = 0LL;
    if ( *(_DWORD *)(v20 + 72) != v25 || (*(_DWORD *)a1 & 0x40) != 0 )
    {
      if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v69, 0LL, 0, v23, v24, v21, v21, 0, 0, 0, 0) )
      {
LABEL_49:
        vSpDirectDriverAccess((struct _SPRITESTATE *)v5, 1);
        EXLATEOBJ::vAltUnlock((Gre::Base **)&v69);
        SURFREFVIEW::bUnMap((__int64)v76);
        goto LABEL_50;
      }
      v22 = (struct _XLATEOBJ *)v69;
    }
    if ( (unsigned int)SURFREFVIEW::bMap((__int64)v76, *((_QWORD *)a1 + 16)) )
    {
      v26 = 0LL;
      v72.x = *((_DWORD *)a1 + 20) - v4;
      v72.y = *((_DWORD *)a1 + 21) - HIDWORD(v74);
      v27 = *(_QWORD *)(v5 + 32);
      if ( v27 )
      {
        v28 = *(_DWORD *)(v27 + 88);
        if ( (v28 & 0x80004000) != 0 && (v28 & 0x200) == 0 )
        {
          v26 = v27 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v27 - 24 + 48));
        }
      }
      v29 = *((_QWORD *)a1 + 16);
      v30 = 0LL;
      if ( v29 )
      {
        v31 = *(_DWORD *)(v29 + 88);
        if ( (v31 & 0x80004000) != 0 && (v31 & 0x200) == 0 )
        {
          v30 = v29 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v29 - 24 + 48));
        }
      }
      SpBitBlt(
        *(struct _SURFOBJ **)(v5 + 32),
        *((struct _SURFOBJ **)a1 + 16),
        0LL,
        v70,
        v22,
        (struct _RECTL *)a1 + 5,
        &v72,
        0LL,
        0LL,
        0LL,
        0xCCCCu);
      if ( v30 )
      {
        GreUnlockDisplayDevice(*(_QWORD *)(v30 + 48));
      }
      if ( v26 )
      {
        GreUnlockDisplayDevice(*(_QWORD *)(v26 + 48));
      }
    }
    goto LABEL_49;
  }
LABEL_51:
  v33 = si128.bottom - si128.top;
  v34 = si128.right - si128.left;
  if ( si128.right == si128.left )
  {
    if ( v73 == 1 && *(_DWORD *)(v5 + 56) == v34 && *(_DWORD *)(v5 + 1088) != v34 )
    {
      vSpUnhook((struct _SPRITESTATE *)v5);
    }
  }
  else
  {
    *(_DWORD *)a1 |= 0x20u;
    ++*(_DWORD *)(v5 + 56);
    if ( v73 == 1 && !*(_DWORD *)(v5 + 1088) )
    {
      vSpHook((struct _SPRITESTATE *)v5);
      if ( !*(_DWORD *)(v5 + 116) )
      {
        SEMOBJ<9>::SEMOBJ<9>((__int64 *)&v69, *(_QWORD *)(v5 + 120));
        vSpComputeSpriteRanges(v5);
        if ( v69 )
        {
          GreReleaseSemaphoreCommon<9,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(_QWORD *)&v69);
        }
      }
    }
    v35 = *((_QWORD *)a1 + 20);
    if ( v35 && v34 <= *(_DWORD *)(v35 + 32) && v33 <= *(_DWORD *)(v35 + 36) )
    {
      if ( si128.left < *((_DWORD *)a1 + 20)
        || si128.top < *((_DWORD *)a1 + 21)
        || si128.right > *((_DWORD *)a1 + 22)
        || si128.bottom > *((_DWORD *)a1 + 23) )
      {
        v36 = *((_DWORD *)a1 + 52);
        v37 = 0;
        v38 = 0;
        if ( si128.left >= v36 )
        {
          v39 = *((_DWORD *)a1 + 54);
          if ( si128.right > v39 )
          {
            v37 = si128.right - v39;
          }
        }
        else
        {
          v37 = si128.left - v36;
        }
        v40 = *((_DWORD *)a1 + 53);
        if ( si128.top >= v40 )
        {
          v41 = *((_DWORD *)a1 + 55);
          if ( si128.bottom > v41 )
          {
            v38 = si128.bottom - v41;
          }
        }
        else
        {
          v38 = si128.top - v40;
        }
        *((_DWORD *)a1 + 54) += v37;
        v42 = (struct _SURFOBJ *)*((_QWORD *)a1 + 20);
        *((_DWORD *)a1 + 55) += v38;
        *((_DWORD *)a1 + 53) = v40 + v38;
        *((_DWORD *)a1 + 43) = -(v40 + v38);
        *((_DWORD *)a1 + 52) = v36 + v37;
        *((_DWORD *)a1 + 42) = -(v36 + v37);
        vSpSmallUnderlayCopy(
          a1,
          (struct _POINTL *)a1 + 21,
          v42,
          (struct _POINTL *)a1 + 21,
          v42,
          v37,
          v38,
          &si128,
          (struct _RECTL *)a1 + 5);
      }
    }
    else
    {
      v43 = *((_DWORD *)a1 + 45);
      v44 = *((_DWORD *)a1 + 44);
      if ( v33 > v43 )
      {
        v43 = v33;
      }
      if ( v34 > v44 )
      {
        v44 = v34;
      }
      Surface = psoSpCreateSurface((struct _SPRITESTATE *)v5, 0, v44, v43);
      v46 = Surface;
      if ( !Surface )
      {
        v9 = 0;
        bSpUpdatePosition(a1, 0LL, 0, 0);
        goto LABEL_127;
      }
      Surface->fjBitmap |= 4u;
      v69.x = -si128.left;
      v69.y = -si128.top;
      if ( v34 > 128 || v33 > 128 )
      {
        vSpBigUnderlayCopy((struct _SPRITESTATE *)v5, &v69, Surface, &si128);
      }
      else
      {
        vSpSmallUnderlayCopy(
          a1,
          &v69,
          Surface,
          (struct _POINTL *)a1 + 21,
          *((struct _SURFOBJ **)a1 + 20),
          0,
          0,
          &si128,
          (struct _RECTL *)a1 + 5);
      }
      vSpDeleteSurface(*((struct _SURFOBJ **)a1 + 20));
      left = si128.left;
      top = si128.top;
      v49 = v69;
      *((_DWORD *)a1 + 52) = si128.left;
      *((struct _POINTL *)a1 + 21) = v49;
      *((_QWORD *)a1 + 20) = v46;
      *((_DWORD *)a1 + 53) = top;
      *((_DWORD *)a1 + 54) = v46->sizlBitmap.cx + left;
      *((_DWORD *)a1 + 55) = top + v46->sizlBitmap.cy;
    }
  }
  v50 = (struct _RECTL)*((_OWORD *)a1 + 5);
  v51 = *(_DWORD *)a1;
  v52 = v71[0];
  v53 = v71[0] ^ *(_DWORD *)a1;
  v70 = 0LL;
  v54 = (struct _POINTL)*((_QWORD *)a1 + 24);
  v72 = v54;
  v81 = v50;
  *((struct _RECTL *)a1 + 5) = si128;
  if ( (v53 & 0x20) != 0 )
  {
    v55 = (v52 & 0x20) == 0 && (v51 & 0x20) != 0;
    if ( !*(_QWORD *)&v54 )
    {
      v56 = *((_QWORD *)a1 + 1);
      v76[0] = v56;
      if ( v56 && v55 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v56 + 20); i = (unsigned int)(i + 1) )
        {
          v58 = *(_QWORD *)(v56 + 8 * i + 24);
          if ( (struct SPRITE *)v58 != a1 )
          {
            v78 = *(_QWORD *)(v58 + 192);
            if ( v78 )
            {
              RGNMEMOBJ::RGNMEMOBJ((__int64)&v69);
              if ( *(_QWORD *)&v69 && (unsigned int)RGNOBJ::bCopy((__int64)&v69, (__int64)&v78) )
              {
                v71[0] = -*(_DWORD *)(v58 + 112);
                v71[1] = -*(_DWORD *)(v58 + 116);
                RGNOBJ::bOffset((__int64)&v69, (__int64)v71);
                v54 = v69;
                *((struct _POINTL *)a1 + 24) = v69;
                v72 = v54;
                goto LABEL_102;
              }
              RGNOBJ::vDeleteRGNOBJ((__int64)&v69);
              v56 = v76[0];
            }
          }
        }
        v54 = v72;
      }
LABEL_102:
      if ( !*(_QWORD *)&v54 )
      {
        goto LABEL_122;
      }
    }
    if ( v55 )
    {
      v59 = v77->x;
      v60 = v77->y;
    }
    else
    {
      v59 = -(int)v4;
      v60 = -HIDWORD(v74);
    }
    v70 = (struct _CLIPOBJ *)__PAIR64__(v60, v59);
    if ( v59 )
    {
      goto LABEL_121;
    }
    v61 = v60 == 0;
  }
  else
  {
    if ( !*(_QWORD *)&v54 || (v52 & (unsigned __int8)v51 & 0x20) == 0 )
    {
      goto LABEL_122;
    }
    v62 = *((_QWORD *)a1 + 1);
    if ( v62 )
    {
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v62 + 20); j = (unsigned int)(j + 1) )
      {
        v64 = *(struct SPRITE **)(v62 + 8 * j + 24);
        if ( v64 != a1 && (*(_DWORD *)v64 & 0x20) != 0 )
        {
          v76[0] = v4;
          RGNOBJ::vSet((__int64)&v72, (__int64)a1 + 96);
          RGNOBJ::bOffset((__int64)&v72, (__int64)v76);
          v54 = v72;
          break;
        }
      }
    }
    if ( !*(_QWORD *)&v54 )
    {
      goto LABEL_122;
    }
    v65 = v77->y - HIDWORD(v74);
    LODWORD(v70) = v77->x - v4;
    HIDWORD(v70) = v65;
    if ( (_DWORD)v70 )
    {
      goto LABEL_121;
    }
    v61 = v65 == 0;
  }
  if ( !v61 )
  {
LABEL_121:
    RGNOBJ::bOffset((__int64)&v72, (__int64)&v70);
  }
LABEL_122:
  v66 = v79;
  *(_DWORD *)(v5 + 116) = 0;
  ++*((_DWORD *)v66 + 1060);
  vSpOrderInY(a1);
  if ( *(_QWORD *)(v75 + 4824) )
  {
    vSpCheckForWndobjOverlap((struct _SPRITESTATE *)v5, &si128, &v81);
  }
  if ( !*(_DWORD *)(v5 + 116) )
  {
    vSpComputeSpriteRanges(v5);
  }
  vSpRemoveAllSpriteOverlapPresents(*(HDEV *)v5);
LABEL_127:
  if ( v73 == 1 )
  {
    v67 = *(_DWORD *)(v5 + 1088);
    if ( *(_DWORD *)(v5 + 56) )
    {
      if ( !v67 )
      {
        vSpHook((struct _SPRITESTATE *)v5);
        if ( !*(_DWORD *)(v5 + 116) )
        {
          SEMOBJ<9>::SEMOBJ<9>(&v75, *(_QWORD *)(v5 + 120));
          vSpComputeSpriteRanges(v5);
          if ( v75 )
          {
            GreReleaseSemaphoreCommon<9,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v75);
          }
        }
      }
    }
    else if ( v67 )
    {
      vSpUnhook((struct _SPRITESTATE *)v5);
    }
  }
  return v9;
}
