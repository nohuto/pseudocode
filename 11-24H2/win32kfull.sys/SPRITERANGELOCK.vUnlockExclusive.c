/*
 * XREFs of ?vUnlockExclusive@SPRITERANGELOCK@@QEAAXXZ
 * Callers:
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     ?GreAddSpriteOverlapPresent@@YAHPEAUHDEV__@@PEAUHWND__@@@Z
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     DxgkEngReleaseStableSprite
 *     GreDeleteSpriteOverlapPresent
 *     GreUnlockDisplayArea
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$08PEAUHSEMAPHORE__@@@@YAXPEAUHSEMAPHORE__@@@Z
 */

void __fastcall SPRITERANGELOCK::vUnlockExclusive(SPRITERANGELOCK *this)
{
  if ( !*((_BYTE *)this + 8) )
  {
    GreReleaseSemaphoreExclusive<9,HSEMAPHORE__ *>(*(_QWORD *)this);
  }
}
