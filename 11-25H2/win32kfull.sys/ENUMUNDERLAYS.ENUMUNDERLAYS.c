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
  HDEV v12; // rdx
  struct _GRETHREAD *CurrentThread; // rbx
  Gre::Base *v15; // rcx
  struct REGION *v16; // rdx
  _DWORD *v17; // rcx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r9
  struct _RECTL *v26; // rbx
  _OWORD *v27; // rdx
  struct _GRETHREAD *v28; // rax
  struct _GRETHREAD *v29; // rbx
  DC *v30; // rbx
  __int64 *v31; // rdx
  __int128 *v32; // rcx
  __int128 v33; // xmm0
  struct _RECTL v34; // xmm0
  struct _RECTL v35; // xmm0
  __int64 *v36; // [rsp+20h] [rbp-49h] BYREF
  __int64 v37; // [rsp+28h] [rbp-41h] BYREF
  __int64 v38; // [rsp+30h] [rbp-39h] BYREF
  HDEV v39; // [rsp+38h] [rbp-31h] BYREF
  struct REGION *v40; // [rsp+40h] [rbp-29h] BYREF
  DC *v41[2]; // [rsp+48h] [rbp-21h] BYREF
  __int16 v42; // [rsp+58h] [rbp-11h]
  struct _RECTL v43; // [rsp+70h] [rbp+7h] BYREF

  v40 = (struct REGION *)a2;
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
  v39 = hdev;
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
  v12 = hdev + 20;
  *(_QWORD *)this = v12;
  if ( a2 == *((struct _SURFOBJ **)v12 + 4) )
  {
    v43 = *a4;
    ERECTL::operator*=(&v43.left, (int *)v12 + 10);
    if ( v43.left == v43.right || v43.top == v43.bottom )
    {
      goto LABEL_18;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v36);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v38);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v37);
    if ( !v36 || !v38 || !v37 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v36);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v38);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
      goto LABEL_18;
    }
    RGNOBJ::vSet((__int64)&v38, *(_QWORD *)this + 40LL);
    v22 = v38;
    v23 = *(_QWORD *)this + 40LL;
    *((_QWORD *)this + 32) = v36;
    *((_QWORD *)this + 34) = v37;
    *((_QWORD *)this + 33) = v22;
    XCLIPOBJ::vSetup((__int64)this + 440, v22, v23, 1LL);
  }
  if ( a2 != *(struct _SURFOBJ **)(*(_QWORD *)this + 32LL)
    || (unsigned int)bInsideDriverCall(*(struct _SPRITESTATE **)this) )
  {
    return this;
  }
  *((_DWORD *)this + 21) = bCurrentTlDriverCall((struct PDEVOBJ *)&v39);
  CurrentThread = GreGetCurrentThread();
  v36 = (__int64 *)Gre::Base::Globals(v15);
  if ( CurrentThread
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v39)
    && (*((_DWORD *)CurrentThread + 87) || *((_DWORD *)CurrentThread + 88)) )
  {
    v41[1] = 0LL;
    v41[0] = 0LL;
    v42 = 0;
    UNDOGRETHREADPIDLOCKS::vUndo((UNDOGRETHREADPIDLOCKS *)v41);
    GreAcquireSemaphoreShared<6,>(v36);
    SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(*(_QWORD *)this + 120LL));
    if ( !UNDOGRETHREADPIDLOCKS::bRedo((UNDOGRETHREADPIDLOCKS *)v41) )
    {
      goto LABEL_18;
    }
    if ( *((_DWORD *)this + 21) == 1 )
    {
      v24 = *((_QWORD *)GreGetCurrentThread() + 34);
      *(_OWORD *)((char *)this + 88) = *(_OWORD *)v24;
      *(_OWORD *)((char *)this + 104) = *(_OWORD *)(v24 + 16);
      *(_OWORD *)((char *)this + 120) = *(_OWORD *)(v24 + 32);
      *(_OWORD *)((char *)this + 136) = *(_OWORD *)(v24 + 48);
      *(_OWORD *)((char *)this + 152) = *(_OWORD *)(v24 + 64);
      *(_OWORD *)((char *)this + 168) = *(_OWORD *)(v24 + 80);
      *(_OWORD *)((char *)this + 184) = *(_OWORD *)(v24 + 96);
      *(_OWORD *)((char *)this + 200) = *(_OWORD *)(v24 + 112);
      *(_OWORD *)((char *)this + 216) = *(_OWORD *)(v24 + 128);
      *(_OWORD *)((char *)this + 232) = *(_OWORD *)(v24 + 144);
      *((_QWORD *)this + 31) = *(_QWORD *)(v24 + 160);
    }
    v18 = *(_DWORD *)(*(_QWORD *)this + 92LL);
    *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 4LL) = v18;
    v19 = *(_DWORD *)(*(_QWORD *)this + 96LL);
    *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 8LL) = v19;
    v20 = *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 4LL);
    *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) = v20;
    v21 = *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 8LL);
    *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 24LL) = v21;
    vSpTlSpriteStateDirectDriverAccess(*(struct _SPRITESTATE **)this, 1);
    **((_DWORD **)GreGetCurrentThread() + 34) = 1;
  }
  else
  {
    if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v39) )
    {
      GreAcquireSemaphore<6,>(v36);
    }
    v16 = v40;
    *((_DWORD *)v40 + 22) = *(_DWORD *)(*(_QWORD *)this + 92LL);
    *((_WORD *)v16 + 38) = *(_WORD *)(*(_QWORD *)this + 96LL);
    *(_DWORD *)(*(_QWORD *)this + 88LL) = 1;
  }
  v38 = *((_QWORD *)this + 34);
  *((_DWORD *)this + 20) = 1;
  if ( a3 && a3->iDComplexity )
  {
    v17 = *(_DWORD **)this;
    *(_QWORD *)v8 = a3;
    if ( a3->rclBounds.left < v17[10]
      || a3->rclBounds.right > v17[12]
      || a3->rclBounds.top < v17[11]
      || a3->rclBounds.bottom > v17[13] )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v36);
      v37 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v37, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v37);
      if ( !v36 || !v37 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v36);
        *((_DWORD *)this + 19) = 1;
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v37);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
        return this;
      }
      RGNOBJ::vSet((__int64)&v37, *(_QWORD *)this + 40LL);
      LOBYTE(v25) = 8;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v36, *(_QWORD *)v8 + 56LL, (__int64)&v37, v25)
        || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v36) == 1 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v36);
        *((_DWORD *)this + 19) = 1;
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v37);
        return this;
      }
      XCLIPOBJ::vSetup((__int64)this + 744, (__int64)v36, (__int64)a4, 1LL);
      *((_QWORD *)this + 35) = v36;
      *(_QWORD *)v8 = (char *)this + 744;
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v37);
    }
    v26 = (struct _RECTL *)((char *)this + 32);
    if ( !(unsigned int)bSpUpdateDeviceSurface(
                          *((struct _SURFOBJ **)this + 2),
                          (struct _CLIPOBJ **)this + 8,
                          (struct RGNOBJ *)&v38,
                          (struct _CLIPOBJ *)((char *)this + 592)) )
    {
      *((_QWORD *)this + 34) = v38;
      *v26 = (struct _RECTL)xmmword_1403872C0;
      return this;
    }
    v27 = (_OWORD *)(*(_QWORD *)v8 + 4LL);
    *((_OWORD *)this + 3) = *v27;
    v9 = bIntersect((__int64)a4, (__int64)v27, (__int64)this + 32);
    goto LABEL_41;
  }
  v28 = GreGetCurrentThread();
  v29 = v28;
  if ( a3 || !v28 || !*((_QWORD *)v28 + 37) )
  {
    v34 = *a4;
    v26 = (struct _RECTL *)((char *)this + 32);
    *(_QWORD *)v8 = v10;
    *((struct _RECTL *)this + 2) = v34;
    *(struct _RECTL *)((char *)this + 444) = v34;
    goto LABEL_54;
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)v41);
  v30 = (DC *)*((_QWORD *)v29 + 37);
  v36 = (__int64 *)*((_QWORD *)this + 33);
  v41[0] = v30;
  v40 = XDCOBJ::prgnEffRao(v41);
  if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v36, (__int64)&v40) )
  {
    goto LABEL_18;
  }
  v31 = v36;
  *((_QWORD *)this + 33) = v36;
  if ( (*(_DWORD *)(*((_QWORD *)v30 + 6) + 40LL) & 0x20000) != 0 )
  {
    LODWORD(v37) = -*((_DWORD *)v39 + 644);
    HIDWORD(v37) = -*((_DWORD *)v39 + 645);
    RGNOBJ::bOffset((__int64)&v36, (__int64)&v37);
    v31 = v36;
  }
  XCLIPOBJ::vSetup((__int64)this + 440, (__int64)v31, (__int64)&v43, 1LL);
  if ( ERECTL::bEmpty((ENUMUNDERLAYS *)((char *)this + 444)) )
  {
LABEL_18:
    *((_DWORD *)this + 19) = 1;
    return this;
  }
  v33 = *v32;
  v26 = (struct _RECTL *)((char *)this + 32);
  *(_QWORD *)v8 = v10;
  *((_OWORD *)this + 2) = v33;
LABEL_54:
  if ( (unsigned int)bSpUpdateDeviceSurface(
                       *((struct _SURFOBJ **)this + 2),
                       (struct _CLIPOBJ **)this + 8,
                       (struct RGNOBJ *)&v38,
                       (struct _CLIPOBJ *)((char *)this + 592))
    && *(char **)v8 != v10 )
  {
    v35 = *(struct _RECTL *)(*(_QWORD *)v8 + 4LL);
    *((_QWORD *)this + 34) = v38;
    *v26 = v35;
    *((struct _RECTL *)this + 3) = v35;
    goto LABEL_42;
  }
LABEL_41:
  *((_QWORD *)this + 34) = v38;
  if ( v9 )
  {
LABEL_42:
    *((_QWORD *)this + 3) = pSpFindInZ(*(struct SPRITE **)(*(_QWORD *)this + 8LL), v26);
  }
  return this;
}
