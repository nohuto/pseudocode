/*
 * XREFs of ?UpdateCrossfade@CButton@@AEAAXXZ
 * Callers:
 *     ?ValidateVisual@CButton@@UEAAJXZ
 * Callees:
 *     ?ComputeFadeValues@CButton@@AEAAXPEAM0@Z
 *     ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?SetOpacity@CAtlasedImage@@QEAAXM@Z
 */

void __fastcall CButton::UpdateCrossfade(CButton *this)
{
  __int64 v2; // rcx
  float v3; // [rsp+30h] [rbp+8h] BYREF
  float v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(*((_QWORD *)this + 43) + 72LL) || (*((_BYTE *)this + 240) & 0x40) != 0 )
  {
    *((_BYTE *)this + 240) &= ~0x40u;
    CButton::DeactivateTimeline(this, (CTimelineBase **)this + 43);
    CVisual::SetDirtyFlags(this, 0x8000);
  }
  else
  {
    v3 = 0.0;
    v4 = 0.0;
    CButton::ComputeFadeValues(this, &v3, &v4);
    CAtlasedImage::SetOpacity(*(CAtlasedImage **)(v2 + 248), v3);
    CAtlasedImage::SetOpacity(*((CAtlasedImage **)this + 32), v4);
  }
}
