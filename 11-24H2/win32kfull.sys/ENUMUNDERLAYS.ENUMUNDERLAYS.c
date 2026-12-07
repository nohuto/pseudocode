/*
 * XREFs of ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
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
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bCurrentTlDriverCall@@YAHAEAVPDEVOBJ@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInsideDriverCall@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bRedo@UNDOGRETHREADPIDLOCKS@@QEAA_NXZ
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSpFindInZ@@YAPEAVSPRITE@@PEAV1@PEAU_RECTL@@@Z
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpTlSpriteStateDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vUndo@UNDOGRETHREADPIDLOCKS@@QEAAXXZ
 *     __security_check_cookie
 */

ENUMUNDERLAYS *__fastcall ENUMUNDERLAYS::ENUMUNDERLAYS(
        ENUMUNDERLAYS *this,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _RECTL *a4)
{
  char *v8; // r14
  int v9; // esi
  char *v10; // r12
  HDEV hdev; // rdx
  __int64 v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct _GRETHREAD *CurrentThread; // rbx
  Gre::Base *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // rcx
  __int64 v23; // rdx
  char *v24; // rcx
  int v25; // ebx
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  struct _GRETHREAD *v43; // rax
  __int64 v44; // rax
  __int64 v45; // r9
  struct _RECTL *v46; // rbx
  _OWORD *v47; // rdx
  struct _GRETHREAD *v48; // rax
  struct _GRETHREAD *v49; // rbx
  DC *v50; // rbx
  __int64 *v51; // rdx
  __int128 *v52; // rcx
  __int128 v53; // xmm0
  struct _RECTL v54; // xmm0
  struct _RECTL v55; // xmm0
  __int64 *v56; // [rsp+20h] [rbp-49h] BYREF
  __int64 v57; // [rsp+28h] [rbp-41h] BYREF
  __int64 v58; // [rsp+30h] [rbp-39h] BYREF
  HDEV v59; // [rsp+38h] [rbp-31h] BYREF
  struct REGION *v60; // [rsp+40h] [rbp-29h] BYREF
  DC *v61[2]; // [rsp+48h] [rbp-21h] BYREF
  __int16 v62; // [rsp+58h] [rbp-11h]
  struct _RECTL v63; // [rsp+70h] [rbp+7h] BYREF

  v60 = (struct REGION *)a2;
  *((_QWORD *)this + 43) = 0LL;
  v8 = (char *)this + 64;
  *((_QWORD *)this + 46) = 0LL;
  v9 = 1;
  *((_DWORD *)this + 104) = 1;
  v10 = (char *)this + 440;
  *((_DWORD *)this + 94) = 0;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_DWORD *)this + 132) = 0;
  *((_DWORD *)this + 142) = 1;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_DWORD *)this + 170) = 0;
  *((_DWORD *)this + 180) = 1;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 103) = 0LL;
  *((_DWORD *)this + 208) = 0;
  *((_DWORD *)this + 218) = 1;
  *((_QWORD *)this + 111) = 0LL;
  hdev = a2->hdev;
  v59 = hdev;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 8) = a3;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  if ( !hdev )
  {
    return this;
  }
  v12 = (__int64)(hdev + 20);
  *(_QWORD *)this = v12;
  if ( a2 == *(struct _SURFOBJ **)(v12 + 32) )
  {
    v63 = *a4;
    ERECTL::operator*=(&v63.left, (int *)(v12 + 40));
    if ( v63.left == v63.right || v63.top == v63.bottom )
    {
      goto LABEL_18;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v56);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v58);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v57);
    if ( !v56 || !v58 || !v57 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v56);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v58);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v57);
      goto LABEL_18;
    }
    RGNOBJ::vSet((__int64)&v58, *(_QWORD *)this + 40LL);
    v41 = v58;
    v42 = *(_QWORD *)this + 40LL;
    *((_QWORD *)this + 32) = v56;
    *((_QWORD *)this + 34) = v57;
    *((_QWORD *)this + 33) = v41;
    XCLIPOBJ::vSetup((__int64)this + 440, v41, v42, 1LL);
  }
  if ( a2 != *(struct _SURFOBJ **)(*(_QWORD *)this + 32LL)
    || (unsigned int)bInsideDriverCall(*(struct _SPRITESTATE **)this, v12) )
  {
    return this;
  }
  *((_DWORD *)this + 21) = bCurrentTlDriverCall((struct PDEVOBJ *)&v59, v14);
  CurrentThread = GreGetCurrentThread(v16, v15);
  v56 = (__int64 *)Gre::Base::Globals(v18);
  if ( CurrentThread
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v59)
    && (*((_DWORD *)CurrentThread + 87) || *((_DWORD *)CurrentThread + 88)) )
  {
    v61[1] = 0LL;
    v61[0] = 0LL;
    v62 = 0;
    UNDOGRETHREADPIDLOCKS::vUndo((UNDOGRETHREADPIDLOCKS *)v61, v19);
    GreAcquireSemaphoreShared<6,>(v56);
    SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(*(_QWORD *)this + 120LL));
    if ( !UNDOGRETHREADPIDLOCKS::bRedo((UNDOGRETHREADPIDLOCKS *)v61) )
    {
      goto LABEL_18;
    }
    if ( *((_DWORD *)this + 21) == 1 )
    {
      v43 = GreGetCurrentThread((__int64)v24, v23);
      v23 = 128LL;
      v44 = *((_QWORD *)v43 + 34);
      *(_OWORD *)((char *)this + 88) = *(_OWORD *)v44;
      *(_OWORD *)((char *)this + 104) = *(_OWORD *)(v44 + 16);
      *(_OWORD *)((char *)this + 120) = *(_OWORD *)(v44 + 32);
      *(_OWORD *)((char *)this + 136) = *(_OWORD *)(v44 + 48);
      *(_OWORD *)((char *)this + 152) = *(_OWORD *)(v44 + 64);
      *(_OWORD *)((char *)this + 168) = *(_OWORD *)(v44 + 80);
      *(_OWORD *)((char *)this + 184) = *(_OWORD *)(v44 + 96);
      v24 = (char *)this + 216;
      *(_OWORD *)((char *)this + 200) = *(_OWORD *)(v44 + 112);
      *(_OWORD *)((char *)this + 216) = *(_OWORD *)(v44 + 128);
      *(_OWORD *)((char *)this + 232) = *(_OWORD *)(v44 + 144);
      *((_QWORD *)this + 31) = *(_QWORD *)(v44 + 160);
    }
    v25 = *(_DWORD *)(*(_QWORD *)this + 92LL);
    v26 = *((_QWORD *)GreGetCurrentThread((__int64)v24, v23) + 34);
    *(_DWORD *)(v26 + 4) = v25;
    v27 = *(_DWORD *)(*(_QWORD *)this + 96LL);
    v29 = *((_QWORD *)GreGetCurrentThread(v26, v28) + 34);
    *(_DWORD *)(v29 + 8) = v27;
    v31 = *((_QWORD *)GreGetCurrentThread(v29, v30) + 34);
    v32 = *(_DWORD *)(v31 + 4);
    v34 = *((_QWORD *)GreGetCurrentThread(v31, v33) + 34);
    *(_DWORD *)(v34 + 20) = v32;
    v36 = *((_QWORD *)GreGetCurrentThread(v34, v35) + 34);
    v37 = *(_DWORD *)(v36 + 8);
    *(_DWORD *)(*((_QWORD *)GreGetCurrentThread(v36, v38) + 34) + 24LL) = v37;
    vSpTlSpriteStateDirectDriverAccess(*(struct _SPRITESTATE **)this, 1LL);
    v21 = *((_QWORD *)GreGetCurrentThread(v40, v39) + 34);
    *(_DWORD *)v21 = 1;
  }
  else
  {
    if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v59) )
    {
      GreAcquireSemaphore<6,>(v56);
    }
    v20 = (__int64)v60;
    *((_DWORD *)v60 + 22) = *(_DWORD *)(*(_QWORD *)this + 92LL);
    v21 = *(unsigned __int16 *)(*(_QWORD *)this + 96LL);
    *(_WORD *)(v20 + 76) = v21;
    *(_DWORD *)(*(_QWORD *)this + 88LL) = 1;
  }
  v58 = *((_QWORD *)this + 34);
  *((_DWORD *)this + 20) = 1;
  if ( a3 && a3->iDComplexity )
  {
    v22 = *(_DWORD **)this;
    *(_QWORD *)v8 = a3;
    if ( a3->rclBounds.left < v22[10]
      || a3->rclBounds.right > v22[12]
      || a3->rclBounds.top < v22[11]
      || a3->rclBounds.bottom > v22[13] )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v56);
      v57 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v57, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v57);
      if ( !v56 || !v57 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v56);
        *((_DWORD *)this + 19) = 1;
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v57);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v57);
        return this;
      }
      RGNOBJ::vSet((__int64)&v57, *(_QWORD *)this + 40LL);
      LOBYTE(v45) = 8;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v56, *(_QWORD *)v8 + 56LL, (__int64)&v57, v45)
        || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v56) == 1 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v56);
        *((_DWORD *)this + 19) = 1;
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v57);
        return this;
      }
      XCLIPOBJ::vSetup((__int64)this + 744, (__int64)v56, (__int64)a4, 1LL);
      *((_QWORD *)this + 35) = v56;
      *(_QWORD *)v8 = (char *)this + 744;
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v57);
    }
    v46 = (struct _RECTL *)((char *)this + 32);
    if ( !(unsigned int)bSpUpdateDeviceSurface(
                          *((struct _SURFOBJ **)this + 2),
                          (struct _CLIPOBJ **)this + 8,
                          (struct RGNOBJ *)&v58,
                          (struct _CLIPOBJ *)((char *)this + 592)) )
    {
      *((_QWORD *)this + 34) = v58;
      *v46 = (struct _RECTL)xmmword_1403862D0;
      return this;
    }
    v47 = (_OWORD *)(*(_QWORD *)v8 + 4LL);
    *((_OWORD *)this + 3) = *v47;
    v9 = bIntersect((__int64)a4, (__int64)v47, (__int64)this + 32);
    goto LABEL_41;
  }
  v48 = GreGetCurrentThread(v21, v20);
  v49 = v48;
  if ( a3 || !v48 || !*((_QWORD *)v48 + 37) )
  {
    v54 = *a4;
    v46 = (struct _RECTL *)((char *)this + 32);
    *(_QWORD *)v8 = v10;
    *((struct _RECTL *)this + 2) = v54;
    *(struct _RECTL *)((char *)this + 444) = v54;
    goto LABEL_54;
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)v61);
  v50 = (DC *)*((_QWORD *)v49 + 37);
  v56 = (__int64 *)*((_QWORD *)this + 33);
  v61[0] = v50;
  v60 = XDCOBJ::prgnEffRao(v61);
  if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v56, (__int64)&v60) )
  {
    goto LABEL_18;
  }
  v51 = v56;
  *((_QWORD *)this + 33) = v56;
  if ( (*(_DWORD *)(*((_QWORD *)v50 + 6) + 40LL) & 0x20000) != 0 )
  {
    LODWORD(v57) = -*((_DWORD *)v59 + 644);
    HIDWORD(v57) = -*((_DWORD *)v59 + 645);
    RGNOBJ::bOffset((__int64)&v56, (__int64)&v57);
    v51 = v56;
  }
  XCLIPOBJ::vSetup((__int64)this + 440, (__int64)v51, (__int64)&v63, 1LL);
  if ( ERECTL::bEmpty((ENUMUNDERLAYS *)((char *)this + 444)) )
  {
LABEL_18:
    *((_DWORD *)this + 19) = 1;
    return this;
  }
  v53 = *v52;
  v46 = (struct _RECTL *)((char *)this + 32);
  *(_QWORD *)v8 = v10;
  *((_OWORD *)this + 2) = v53;
LABEL_54:
  if ( (unsigned int)bSpUpdateDeviceSurface(
                       *((struct _SURFOBJ **)this + 2),
                       (struct _CLIPOBJ **)this + 8,
                       (struct RGNOBJ *)&v58,
                       (struct _CLIPOBJ *)((char *)this + 592))
    && *(char **)v8 != v10 )
  {
    v55 = *(struct _RECTL *)(*(_QWORD *)v8 + 4LL);
    *((_QWORD *)this + 34) = v58;
    *v46 = v55;
    *((struct _RECTL *)this + 3) = v55;
    goto LABEL_42;
  }
LABEL_41:
  *((_QWORD *)this + 34) = v58;
  if ( v9 )
  {
LABEL_42:
    *((_QWORD *)this + 3) = pSpFindInZ(*(struct SPRITE **)(*(_QWORD *)this + 8LL), v46);
  }
  return this;
}
