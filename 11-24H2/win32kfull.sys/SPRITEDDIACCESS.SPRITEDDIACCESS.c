/*
 * XREFs of ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 * Callers:
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpPtInSprite@@YAHPEAVSPRITE@@HH@Z
 *     ?bSpTearDownSprites@@YAHPEAUHDEV__@@PEAU_RECTL@@H@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpCreateSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAU_RECTL@@PEAUHWND__@@PEAU_POINTL@@@Z
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpDeviceControlSprites@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@K@Z
 *     ?vSpHideSprites@@YAXPEAUHDEV__@@H@Z
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 *     ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     ?vSpZorderSprite@@YAXPEAUHDEV__@@PEAVSPRITE@@1@Z
 *     vSpUnTearDownSprites
 * Callees:
 *     ?bCurrentTlDriverCall@@YAHAEAVPDEVOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vSpDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 */

SPRITEDDIACCESS *__fastcall SPRITEDDIACCESS::SPRITEDDIACCESS(SPRITEDDIACCESS *this, struct PDEVOBJ *a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v5; // rdx
  struct _GRETHREAD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rax

  *(_QWORD *)this = *(_QWORD *)a2 + 80LL;
  CurrentThread = GreGetCurrentThread((__int64)this, (__int64)a2);
  *((_DWORD *)this + 3) = 0;
  v6 = CurrentThread;
  if ( CurrentThread
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)a2)
    && (*((_DWORD *)v6 + 87) || *((_DWORD *)v6 + 88)) )
  {
    v9 = *((_QWORD *)GreGetCurrentThread(v7, v5) + 34);
    if ( *(_QWORD *)(v9 + 32) == *(_QWORD *)this )
    {
      v10 = **((_DWORD **)GreGetCurrentThread(v9, v8) + 34);
    }
    else
    {
      v10 = 0;
    }
    *((_DWORD *)this + 2) = v10;
    *((_DWORD *)this + 3) = bCurrentTlDriverCall(a2, v8);
  }
  else
  {
    v11 = *(unsigned int *)(*(_QWORD *)this + 88LL);
    *((_DWORD *)this + 2) = v11;
  }
  if ( *((_DWORD *)this + 3) == 1 )
  {
    v13 = *((_QWORD *)GreGetCurrentThread(v11, v5) + 34);
    *((_OWORD *)this + 1) = *(_OWORD *)v13;
    *((_OWORD *)this + 2) = *(_OWORD *)(v13 + 16);
    *((_OWORD *)this + 3) = *(_OWORD *)(v13 + 32);
    *((_OWORD *)this + 4) = *(_OWORD *)(v13 + 48);
    *((_OWORD *)this + 5) = *(_OWORD *)(v13 + 64);
    *((_OWORD *)this + 6) = *(_OWORD *)(v13 + 80);
    *((_OWORD *)this + 7) = *(_OWORD *)(v13 + 96);
    *((_OWORD *)this + 8) = *(_OWORD *)(v13 + 112);
    *((_OWORD *)this + 9) = *(_OWORD *)(v13 + 128);
    *((_OWORD *)this + 10) = *(_OWORD *)(v13 + 144);
    *((_QWORD *)this + 22) = *(_QWORD *)(v13 + 160);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    vSpDirectDriverAccess(*(struct _SPRITESTATE **)this, 1LL);
  }
  return this;
}
