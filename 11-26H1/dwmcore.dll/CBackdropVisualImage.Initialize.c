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
  char v4; // al
  char v5; // al

  CCachedVisualImage::ChoosePixelFormat(this);
  v2 = *((_BYTE *)this + 1770) == 0;
  *((_BYTE *)this + 1584) = 1;
  if ( !v2 )
  {
    *((_QWORD *)this + 161) = this;
  }
  v3 = *((_QWORD *)this + 199);
  *((_BYTE *)this + 1768) = 1;
  v4 = *(_BYTE *)(v3 + 102);
  if ( v4 >= 0 || (v5 = v4 & 1, (*((_BYTE *)this + 1768) = v5) != 0) )
  {
    if ( (**(_DWORD **)(v3 + 224) & 0x800000) != 0 )
    {
      *((_BYTE *)this + 1768) = *((_BYTE *)CVisual::GetWindowBackgroundTreatmentInternal((CVisual *)v3) + 302);
    }
  }
  return 0LL;
}
