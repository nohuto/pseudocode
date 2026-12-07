/*
 * XREFs of ?ChoosePixelFormat@CCachedVisualImage@@IEAAXXZ
 * Callers:
 *     ?Create@CDebugVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?CreateForDCompSnapshot@CCachedVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@AEBUD2D_SIZE_U@@_NPEAPEAV1@@Z
 *     ?CreateForVisualBitmap@CCachedVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?CreateForVisualSurface@CCachedVisualImage@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?Initialize@CBackdropVisualImage@@EEAAJXZ
 * Callees:
 *     ?GetPixelFormatColorSpace@@YAJW4DXGI_FORMAT@@PEAW4ColorSpace@@@Z
 *     ?HasAlphaChannel@@YAHW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCachedVisualImage::ChoosePixelFormat(CCachedVisualImage *this)
{
  unsigned int v2; // ecx
  __int64 v3; // r8
  int v4; // r8d
  BOOL v5; // eax
  __int64 v6; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 32);
  v3 = v2;
  if ( !v2 )
  {
    v6 = **(_QWORD **)(*((_QWORD *)this + 3) + 656LL);
    if ( v6 )
    {
      v2 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v6 + 24LL))(v6, v7, v3);
    }
    else
    {
      v2 = 87;
    }
    *((_DWORD *)this + 32) = v2;
  }
  v5 = (unsigned int)HasAlphaChannel(v2) && !*((_BYTE *)this + 1586);
  *((_DWORD *)this + 33) = v5;
  if ( !*((_DWORD *)this + 34) )
  {
    GetPixelFormatColorSpace(v4, (CCachedVisualImage *)((char *)this + 136));
  }
}
