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
  struct _GRETHREAD *v5; // rdi
  int v6; // eax
  __int64 v8; // rax

  *(_QWORD *)this = *(_QWORD *)a2 + 80LL;
  CurrentThread = GreGetCurrentThread();
  *((_DWORD *)this + 3) = 0;
  v5 = CurrentThread;
  if ( CurrentThread
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)a2)
    && (*((_DWORD *)v5 + 87) || *((_DWORD *)v5 + 88)) )
  {
    if ( *(_QWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 32LL) == *(_QWORD *)this )
    {
      v6 = **((_DWORD **)GreGetCurrentThread() + 34);
    }
    else
    {
      v6 = 0;
    }
    *((_DWORD *)this + 2) = v6;
    *((_DWORD *)this + 3) = bCurrentTlDriverCall(a2);
  }
  else
  {
    *((_DWORD *)this + 2) = *(_DWORD *)(*(_QWORD *)this + 88LL);
  }
  if ( *((_DWORD *)this + 3) == 1 )
  {
    v8 = *((_QWORD *)GreGetCurrentThread() + 34);
    *((_OWORD *)this + 1) = *(_OWORD *)v8;
    *((_OWORD *)this + 2) = *(_OWORD *)(v8 + 16);
    *((_OWORD *)this + 3) = *(_OWORD *)(v8 + 32);
    *((_OWORD *)this + 4) = *(_OWORD *)(v8 + 48);
    *((_OWORD *)this + 5) = *(_OWORD *)(v8 + 64);
    *((_OWORD *)this + 6) = *(_OWORD *)(v8 + 80);
    *((_OWORD *)this + 7) = *(_OWORD *)(v8 + 96);
    *((_OWORD *)this + 8) = *(_OWORD *)(v8 + 112);
    *((_OWORD *)this + 9) = *(_OWORD *)(v8 + 128);
    *((_OWORD *)this + 10) = *(_OWORD *)(v8 + 144);
    *((_QWORD *)this + 22) = *(_QWORD *)(v8 + 160);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    vSpDirectDriverAccess(*(struct _SPRITESTATE **)this, 1);
  }
  return this;
}
