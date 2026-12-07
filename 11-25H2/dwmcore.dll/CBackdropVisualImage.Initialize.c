/*
 * XREFs of ?Initialize@CBackdropVisualImage@@EEAAJXZ
 * Callers:
 *     ?Create@CBackdropVisualImage@@SAJPEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_NPEAPEAV1@@Z
 * Callees:
 *     ?ChoosePixelFormat@CCachedVisualImage@@IEAAXXZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 */

__int64 __fastcall CBackdropVisualImage::Initialize(CBackdropVisualImage *this)
{
  bool v2; // zf
  __int64 v3; // rcx
  char v4; // dl

  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 87;
  *((_DWORD *)this + 39) = 1;
  CCachedVisualImage::ChoosePixelFormat(this);
  v2 = *((_BYTE *)this + 2202) == 0;
  *((_BYTE *)this + 2016) = 1;
  if ( !v2 )
  {
    *((_QWORD *)this + 215) = this;
  }
  v3 = *((_QWORD *)this + 253);
  *((_BYTE *)this + 2200) = 1;
  if ( (*(_BYTE *)(v3 + 107) & 1) == 0
    || (v4 = *(_BYTE *)(v3 + 106), *((_BYTE *)this + 2200) = (v4 & 2) != 0, (v4 & 2) != 0) )
  {
    if ( (**(_DWORD **)(v3 + 232) & 0x400000) != 0 )
    {
      *((_BYTE *)this + 2200) = *((_BYTE *)CVisual::GetWindowBackgroundTreatmentInternal((CVisual *)v3) + 302);
    }
  }
  return 0LL;
}
