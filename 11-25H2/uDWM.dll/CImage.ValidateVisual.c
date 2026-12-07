/*
 * XREFs of ?ValidateVisual@CImage@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBitmap@CImage@@QEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CImage::ValidateVisual(CBitmapSource **this, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int updated; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((_DWORD)this[4] & 0x1000) != 0 )
  {
    updated = CImage::UpdateBitmap(this);
    v8 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        48LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
        (const char *)(unsigned int)updated);
      return v8;
    }
    *((_DWORD *)this + 8) &= ~0x1000u;
  }
  v4 = CRenderDataVisual::ValidateVisual((CRenderDataVisual *)this, a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    52LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
