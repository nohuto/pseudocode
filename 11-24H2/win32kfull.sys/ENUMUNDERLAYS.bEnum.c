/*
 * XREFs of ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 * Callers:
 *     ?SpAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?SpLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?SpStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?SpStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?SpStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?SpTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?SpTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0UNDOENGUPDATEDEVICESURFACE@@QEAA@XZ
 *     ??1UNDOENGUPDATEDEVICESURFACE@@QEAA@XZ
 *     ?bIsCursorSprite@@YAHPEAVSPRITE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pSpFindInZ@@YAPEAVSPRITE@@PEAV1@PEAU_RECTL@@@Z
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vLock@SINGLEREADERLOCK@@QEAAXXZ
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpTlSpriteStateDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     ?vUnlock@SINGLEREADERLOCK@@QEAAXXZ
 *     ?vUnlockShared@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall ENUMUNDERLAYS::bEnum(
        ENUMUNDERLAYS *this,
        struct _SURFOBJ **a2,
        struct _POINTL *a3,
        struct _CLIPOBJ **a4)
{
  struct _CLIPOBJ **v4; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  ENUMUNDERLAYS *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // rax
  int v17; // r15d
  int v18; // r12d
  __int64 v19; // rbx
  int v20; // r13d
  int v21; // edi
  int IsCursorSprite; // r14d
  struct _GRETHREAD *CurrentThread; // rbx
  Gre::Base *v24; // rcx
  __int64 *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // ebx
  __int64 v30; // rcx
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int128 v46; // xmm1
  __int64 v47; // rax
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  _OWORD *v55; // rcx
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int64 v65; // rax
  __int64 v66; // rdx
  ENUMUNDERLAYS *v67; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v68[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v69; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v70; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v71; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v73[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v74; // [rsp+70h] [rbp-90h]
  __int128 v75; // [rsp+80h] [rbp-80h]
  __int128 v76; // [rsp+90h] [rbp-70h]
  __int128 v77; // [rsp+A0h] [rbp-60h]
  __int128 v78; // [rsp+B0h] [rbp-50h]
  __int128 v79; // [rsp+C0h] [rbp-40h]
  __int128 v80; // [rsp+D0h] [rbp-30h]
  __int128 v81; // [rsp+E0h] [rbp-20h]
  __int128 v82; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v83; // [rsp+100h] [rbp+0h]
  __int64 v84; // [rsp+110h] [rbp+10h]
  __int128 v85; // [rsp+118h] [rbp+18h] BYREF

  v67 = this;
  v85 = 0LL;
  v4 = a4;
  while ( 1 )
  {
    v8 = *((_QWORD *)this + 112);
    if ( !*((_QWORD *)this + 3) )
    {
      break;
    }
    if ( v8 )
    {
      SINGLEREADERLOCK::vUnlock((_KMUTANT **)(v8 + 248));
      *((_QWORD *)this + 112) = 0LL;
    }
    if ( (unsigned int)bIntersect(*((_QWORD *)this + 3) + 80LL, (__int64)this + 32, (__int64)&v85) )
    {
      v14 = *((_QWORD *)this + 8);
      v15 = v85;
      *((_DWORD *)this + 18) = 1;
      *(_OWORD *)(v14 + 4) = v15;
      *v4 = (struct _CLIPOBJ *)*((_QWORD *)this + 8);
      *a2 = *(struct _SURFOBJ **)(*((_QWORD *)this + 3) + 160LL);
      *a3 = *(struct _POINTL *)(*((_QWORD *)this + 3) + 168LL);
      v16 = *((_QWORD *)this + 3);
      *((_QWORD *)this + 112) = v16;
      v17 = *((_DWORD *)this + 8);
      v18 = *((_DWORD *)this + 9);
      v19 = *(_QWORD *)(v16 + 24);
      v20 = *((_DWORD *)this + 10);
      v21 = *((_DWORD *)this + 11);
      while ( v19 )
      {
        IsCursorSprite = bIsCursorSprite((struct SPRITE *)v19);
        if ( IsCursorSprite == 1 )
        {
          SINGLEREADERLOCK::vLock((SINGLEREADERLOCK *)(v19 + 248));
        }
        if ( (*(_DWORD *)v19 & 0x400) == 0
          && *(_DWORD *)(v19 + 80) <= v20
          && *(_DWORD *)(v19 + 84) <= v21
          && *(_DWORD *)(v19 + 88) >= v17
          && *(_DWORD *)(v19 + 92) >= v18 )
        {
          break;
        }
        if ( IsCursorSprite == 1 )
        {
          SINGLEREADERLOCK::vUnlock((_KMUTANT **)(v19 + 248));
        }
        v19 = *(_QWORD *)(v19 + 24);
      }
      *((_QWORD *)v67 + 3) = v19;
      return 1LL;
    }
    SINGLEREADERLOCK::vUnlock((_KMUTANT **)(*((_QWORD *)this + 3) + 248LL));
    *((_QWORD *)this + 3) = pSpFindInZ(*(struct SPRITE **)(*((_QWORD *)this + 3) + 24LL), (struct _RECTL *)this + 2);
  }
  if ( v8 )
  {
    SINGLEREADERLOCK::vUnlock((_KMUTANT **)(v8 + 248));
    *((_QWORD *)this + 112) = 0LL;
  }
  if ( *((_DWORD *)this + 19) )
  {
LABEL_14:
    if ( *((_DWORD *)this + 20) )
    {
      if ( *((_DWORD *)this + 18) )
      {
        PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v73, *(struct _SPRITESTATE **)this, (struct _RECTL *)this + 2);
        if ( v73[0] )
        {
          UNDOENGUPDATEDEVICESURFACE::UNDOENGUPDATEDEVICESURFACE((UNDOENGUPDATEDEVICESURFACE *)v68, v66);
          vSpRedrawArea(*(struct _SPRITESTATE **)this, (struct _RECTL *)this + 2, 0);
          UNDOENGUPDATEDEVICESURFACE::~UNDOENGUPDATEDEVICESURFACE((UNDOENGUPDATEDEVICESURFACE *)v68);
        }
        PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v73);
      }
      CurrentThread = GreGetCurrentThread(v8, (__int64)a2);
      v25 = (__int64 *)Gre::Base::Globals(v24);
      v67 = **(ENUMUNDERLAYS ***)this;
      if ( CurrentThread
        && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v67)
        && (*((_DWORD *)CurrentThread + 87) || *((_DWORD *)CurrentThread + 88)) )
      {
        v29 = *(_DWORD *)(*(_QWORD *)this + 100LL);
        v30 = *((_QWORD *)GreGetCurrentThread(v28, v27) + 34);
        *(_DWORD *)(v30 + 12) = v29;
        v31 = *(_DWORD *)(*(_QWORD *)this + 104LL);
        v33 = *((_QWORD *)GreGetCurrentThread(v30, v32) + 34);
        *(_DWORD *)(v33 + 16) = v31;
        v35 = *((_QWORD *)GreGetCurrentThread(v33, v34) + 34);
        v36 = *(_DWORD *)(v35 + 12);
        v38 = *((_QWORD *)GreGetCurrentThread(v35, v37) + 34);
        *(_DWORD *)(v38 + 20) = v36;
        v40 = *((_QWORD *)GreGetCurrentThread(v38, v39) + 34);
        v41 = *(_DWORD *)(v40 + 16);
        *(_DWORD *)(*((_QWORD *)GreGetCurrentThread(v40, v42) + 34) + 24LL) = v41;
        vSpTlSpriteStateDirectDriverAccess(*(struct _SPRITESTATE **)this, 0LL);
        **((_DWORD **)GreGetCurrentThread(v44, v43) + 34) = 0;
        if ( *((_DWORD *)this + 21) == 1 )
        {
          v46 = *(_OWORD *)((char *)this + 104);
          v74 = *(_OWORD *)((char *)this + 88);
          v47 = *((_QWORD *)this + 31);
          v48 = *(_OWORD *)((char *)this + 120);
          v75 = v46;
          v49 = *(_OWORD *)((char *)this + 136);
          v76 = v48;
          v50 = *(_OWORD *)((char *)this + 152);
          v77 = v49;
          v51 = *(_OWORD *)((char *)this + 168);
          v78 = v50;
          v52 = *(_OWORD *)((char *)this + 184);
          v79 = v51;
          v53 = *(_OWORD *)((char *)this + 216);
          v80 = v52;
          v81 = *(_OWORD *)((char *)this + 200);
          v54 = *(_OWORD *)((char *)this + 232);
          v82 = v53;
          v83 = v54;
          v84 = v47;
          v55 = (_OWORD *)*((_QWORD *)GreGetCurrentThread((__int64)&v82, v45) + 34);
          v56 = v75;
          *v55 = v74;
          v57 = v76;
          v55[1] = v56;
          v58 = v77;
          v55[2] = v57;
          v59 = v78;
          v55[3] = v58;
          v60 = v79;
          v55[4] = v59;
          v61 = v80;
          v55[5] = v60;
          v62 = v81;
          v55[6] = v61;
          v55 += 8;
          v63 = v82;
          *(v55 - 1) = v62;
          v64 = v83;
          v65 = v84;
          *v55 = v63;
          v55[1] = v64;
          *((_QWORD *)v55 + 4) = v65;
        }
        SPRITERANGELOCK::vUnlockShared((SPRITERANGELOCK *)(*(_QWORD *)this + 120LL));
        GreReleaseSemaphoreShared<6,>(v25);
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)this + 2) + 88LL) = *(_DWORD *)(*(_QWORD *)this + 100LL);
        *(_WORD *)(*((_QWORD *)this + 2) + 76LL) = *(_WORD *)(*(_QWORD *)this + 104LL);
        *(_DWORD *)(*(_QWORD *)this + 88LL) = 0;
        if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v67) )
        {
          GreReleaseSemaphoreExclusive<6,>(v25);
        }
      }
      v26 = *((_QWORD *)this + 8);
      if ( v26 )
      {
        *(_OWORD *)(v26 + 4) = *((_OWORD *)this + 3);
      }
    }
    v69 = *((_QWORD *)this + 33);
    v70 = *((_QWORD *)this + 32);
    v71 = *((_QWORD *)this + 34);
    v72 = *((_QWORD *)this + 35);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v69);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v70);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v71);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v72);
    return 0LL;
  }
  v9 = *((_QWORD *)this + 8);
  if ( !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 19) = 1;
    *v4 = (struct _CLIPOBJ *)v9;
    *a2 = (struct _SURFOBJ *)*((_QWORD *)this + 2);
    *a3 = 0LL;
    return 1LL;
  }
  *(_OWORD *)(v9 + 4) = *((_OWORD *)this + 3);
  v11 = (ENUMUNDERLAYS *)*((_QWORD *)this + 32);
  if ( v11 && *((_QWORD *)this + 33) )
  {
    v12 = *((_QWORD *)this + 8);
    if ( *(_BYTE *)(v12 + 20) == 3 )
    {
      v68[0] = *(_QWORD *)(*(_QWORD *)this + 704LL);
      v67 = v11;
      LOBYTE(a4) = 8;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v67, v12 + 56, (__int64)v68, (__int64)a4) )
      {
        RGNOBJ::vSet((__int64)&v67);
      }
      v13 = (__int64)v67;
      *((_QWORD *)this + 32) = v67;
    }
    else
    {
      v13 = *(_QWORD *)(*(_QWORD *)this + 704LL);
    }
    XCLIPOBJ::vSetup((__int64)this + 288, v13, (__int64)this + 32, 1LL);
    if ( (unsigned int)bIntersect((__int64)this + 292, (__int64)this + 32) )
    {
      *((_DWORD *)this + 19) = 1;
      *v4 = (struct _CLIPOBJ *)((char *)this + 288);
      *a2 = (struct _SURFOBJ *)*((_QWORD *)this + 2);
      *a3 = 0LL;
      return 1LL;
    }
    goto LABEL_14;
  }
  return 0LL;
}
