/*
 * XREFs of ?IsValid@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 * Callers:
 *     ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?GetBlurCacheRealizationKey@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@PEAPEBX@Z
 *     ?MarkAllTargetsDirty@CCachedVisualImage@@QEAAXXZ
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EBAJXZ
 *     ?IsValid@CD2DBitmap@@UEBAJXZ
 *     ?IsValid@CD3DDevice@@QEBAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCachedVisualImage::CCachedTarget::IsValid(CCachedVisualImage::CCachedTarget *this)
{
  CD2DBitmap **v2; // rcx
  __int64 (*v3)(void); // rax
  CD2DBitmap **v4; // rbx
  CD2DBitmap *v5; // rbx
  __int64 (__fastcall *v6)(CD2DBitmap *); // rax
  int IsValid; // eax
  _BYTE *v8; // rax
  char v9; // al
  struct CD3DDevice *(__fastcall *v11)(CD2DResource *__hidden); // rax
  CD3DDevice *Device; // rax
  __int64 v13; // rax

  v2 = (CD2DBitmap **)*((_QWORD *)this + 1);
  v3 = (__int64 (*)(void))*((_QWORD *)*v2 + 3);
  if ( (char *)v3 == (char *)CRenderTargetBitmap::IsValid )
  {
    v4 = v2 + 5;
    if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(v2 + 5, 0LL) )
    {
      v5 = *v4;
      v6 = *(__int64 (__fastcall **)(CD2DBitmap *))(*(_QWORD *)v5 + 24LL);
      if ( (char *)v6 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
      {
        IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid((__int64)v5);
      }
      else if ( v6 == CD2DBitmap::IsValid )
      {
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)v5 + 13, 0LL) )
        {
          v11 = *(struct CD3DDevice *(__fastcall **)(CD2DResource *__hidden))(*(_QWORD *)v5 + 40LL);
          if ( v11 == CD2DResource::GetDevice )
          {
            Device = CD2DContext::GetDevice(*(CD2DContext **)(*((_QWORD *)v5 + 5) + 24LL));
          }
          else
          {
            Device = v11(v5);
          }
          IsValid = CD3DDevice::IsValid(Device);
        }
        else
        {
          IsValid = -2003292404;
        }
      }
      else if ( (char *)v6 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
      {
        IsValid = CD2DBitmap::IsValid(v5);
      }
      else
      {
        IsValid = v6(v5);
      }
    }
    else
    {
      IsValid = -2003292412;
    }
  }
  else
  {
    IsValid = v3();
  }
  if ( IsValid < 0 )
  {
    return 0;
  }
  v8 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
  if ( *(bool (__fastcall **)(CDeviceTextureTarget *__hidden))(*(_QWORD *)v8 + 176LL) == CDeviceTextureTarget::IsBlackedOutForReadback )
  {
    v9 = v8[51];
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 176LL))(v8);
  }
  if ( !v9 )
  {
    return 1;
  }
  v13 = 0LL;
  if ( g_pComposition )
  {
    v13 = *((_QWORD *)g_pComposition + 116);
  }
  return (unsigned __int64)(v13 - *((_QWORD *)this + 6)) < 5;
}
