/*
 * XREFs of ??1SPRITEDDIACCESS@@QEAA@XZ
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
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vSpDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 */

void __fastcall SPRITEDDIACCESS::~SPRITEDDIACCESS(struct _SPRITESTATE **this)
{
  _OWORD *v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-B8h]
  __int128 v4; // [rsp+30h] [rbp-A8h]
  __int128 v5; // [rsp+40h] [rbp-98h]
  __int128 v6; // [rsp+50h] [rbp-88h]
  __int128 v7; // [rsp+60h] [rbp-78h]
  __int128 v8; // [rsp+70h] [rbp-68h]
  __int128 v9; // [rsp+80h] [rbp-58h]
  __int128 v10; // [rsp+90h] [rbp-48h]
  __int128 v11; // [rsp+A0h] [rbp-38h]
  __int128 v12; // [rsp+B0h] [rbp-28h]
  struct _SPRITESTATE *v13; // [rsp+C0h] [rbp-18h]

  if ( !*((_DWORD *)this + 2) )
  {
    vSpDirectDriverAccess(*this, 0);
  }
  if ( *((_DWORD *)this + 3) == 1 )
  {
    v3 = *((_OWORD *)this + 1);
    v4 = *((_OWORD *)this + 2);
    v5 = *((_OWORD *)this + 3);
    v6 = *((_OWORD *)this + 4);
    v7 = *((_OWORD *)this + 5);
    v8 = *((_OWORD *)this + 6);
    v9 = *((_OWORD *)this + 7);
    v10 = *((_OWORD *)this + 8);
    v11 = *((_OWORD *)this + 9);
    v12 = *((_OWORD *)this + 10);
    v13 = this[22];
    v2 = (_OWORD *)*((_QWORD *)GreGetCurrentThread() + 34);
    *v2 = v3;
    v2[1] = v4;
    v2[2] = v5;
    v2[3] = v6;
    v2[4] = v7;
    v2[5] = v8;
    v2[6] = v9;
    v2 += 8;
    *(v2 - 1) = v10;
    *v2 = v11;
    v2[1] = v12;
    *((_QWORD *)v2 + 4) = v13;
  }
}
