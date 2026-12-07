/*
 * XREFs of ??1RGNOBJAPI@@QEAA@XZ
 * Callers:
 *     ?GdiGetSpriteClipRgns@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?GrepScaleRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     GreFillRgn
 *     GreFrameRgn
 *     GreGetRandomRgn
 *     GreScaleRgnToDestLogPixel
 *     GreSetClientRgn
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall RGNOBJAPI::~RGNOBJAPI(RGNOBJAPI *this)
{
  if ( !*((_DWORD *)this + 12) )
  {
    RGNOBJ::UpdateUserRgn((__int64)this);
  }
  if ( *(_QWORD *)this )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
  }
  PopThreadGuardedObject((__int64)this + 8);
}
