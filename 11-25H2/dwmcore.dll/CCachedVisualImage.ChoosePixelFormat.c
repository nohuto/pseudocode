/*
 * XREFs of ?ChoosePixelFormat@CCachedVisualImage@@IEAAXXZ
 * Callers:
 *     ?CreateForVisualSurface@CCachedVisualImage@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?EnsureCachedVisualImage@CVisualBitmap@@AEAAJXZ
 *     ?Initialize@CBackdropVisualImage@@EEAAJXZ
 *     ?Initialize@CDebugVisualImage@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessUpdate@CCachedVisualImage@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CACHEDVISUALIMAGE@@@Z
 *     ?SetForDCompSnapshot@CCachedVisualImage@@IEAAJPEAVCVisual@@AEBUD2D_SIZE_U@@_N@Z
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
  __int64 v4; // rcx
  int v5; // r8d
  BOOL v6; // eax
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 37);
  v3 = v2;
  if ( !v2 )
  {
    v4 = **(_QWORD **)(*((_QWORD *)this + 3) + 656LL);
    if ( v4 )
    {
      v2 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v4 + 24LL))(v4, v7, v3);
    }
    else
    {
      v2 = 87;
    }
    *((_DWORD *)this + 37) = v2;
  }
  v6 = (unsigned int)HasAlphaChannel(v2) && !*((_BYTE *)this + 2019);
  *((_DWORD *)this + 38) = v6;
  if ( !*((_DWORD *)this + 39) )
  {
    GetPixelFormatColorSpace(v5, (CCachedVisualImage *)((char *)this + 156));
  }
}
