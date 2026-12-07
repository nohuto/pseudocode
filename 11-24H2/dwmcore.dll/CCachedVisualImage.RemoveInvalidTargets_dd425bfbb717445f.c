/*
 * XREFs of ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NUD2D_SIZE_U@@@Z
 * Callers:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??1?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@QEBAXPEAVCCachedTarget@CCachedVisualImage@@@Z
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AUD2D_SIZE_U@@XZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EBAJXZ
 *     ?IsValid@CD2DBitmap@@UEBAJXZ
 *     ?IsValid@CD3DDevice@@QEBAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::RemoveInvalidTargets(CCachedVisualImage *this, struct D2D_SIZE_U a2)
{
  char *v2; // rbx
  UINT32 width; // edi
  UINT32 height; // r12d
  unsigned __int8 v6; // r14
  __int64 *v7; // r15
  __int64 v8; // rbp
  CD2DBitmap **v9; // rcx
  __int64 (__fastcall *v10)(CRenderTargetBitmap *); // rax
  CD2DBitmap **v11; // rsi
  struct CComposition *v12; // rcx
  CD2DBitmap *v13; // rsi
  __int64 (__fastcall *v14)(CD2DBitmap *); // rax
  int IsValid; // eax
  _BYTE *v16; // rax
  __int64 v18; // rcx
  struct D2D_SIZE_U (__fastcall *v19)(__int64, __int64 *); // rax
  __int64 *v20; // rsi
  struct CD3DDevice *(__fastcall *v21)(CD2DResource *__hidden); // rax
  CD3DDevice *Device; // rax
  __int64 v24; // rax
  __int64 *v25; // rbp
  __int64 *v26; // rsi
  signed __int64 v27; // r14
  __int64 v28; // rax
  CCachedVisualImage::CCachedTarget *v29; // rdx
  __int64 v30; // [rsp+60h] [rbp+8h] BYREF
  struct D2D_SIZE_U v31; // [rsp+68h] [rbp+10h]

  v31 = a2;
  v2 = (char *)*((_QWORD *)this + 23);
  width = a2.width;
  height = a2.height;
  v6 = 0;
  v7 = (__int64 *)(v2 + 8);
  while ( v2 != *((char **)this + 24) )
  {
    v8 = *(_QWORD *)v2;
    v9 = *(CD2DBitmap ***)(*(_QWORD *)v2 + 8LL);
    v10 = (__int64 (__fastcall *)(CRenderTargetBitmap *))*((_QWORD *)*v9 + 3);
    if ( v10 == CRenderTargetBitmap::IsValid )
    {
      v11 = v9 + 5;
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(v9 + 5, 0LL) )
      {
        v13 = *v11;
        v14 = *(__int64 (__fastcall **)(CD2DBitmap *))(*(_QWORD *)v13 + 24LL);
        if ( (char *)v14 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
        {
          IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid((__int64)v13);
        }
        else if ( v14 == CD2DBitmap::IsValid )
        {
          if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)v13 + 13, 0LL) )
          {
            v21 = *(struct CD3DDevice *(__fastcall **)(CD2DResource *__hidden))(*(_QWORD *)v13 + 40LL);
            if ( v21 == CD2DResource::GetDevice )
            {
              Device = CD2DContext::GetDevice(*(CD2DContext **)(*((_QWORD *)v13 + 5) + 24LL));
            }
            else
            {
              Device = v21(v13);
            }
            IsValid = CD3DDevice::IsValid(Device);
          }
          else
          {
            IsValid = -2003292404;
          }
        }
        else if ( (char *)v14 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
        {
          IsValid = CD2DBitmap::IsValid(v13);
        }
        else
        {
          IsValid = v14(v13);
        }
      }
      else
      {
        IsValid = -2003292412;
      }
    }
    else
    {
      IsValid = ((__int64 (__fastcall *)(CD2DBitmap **, __int64 (__fastcall *)(CRenderTargetBitmap *)))v10)(
                  v9,
                  CRenderTargetBitmap::IsValid);
    }
    if ( IsValid < 0 )
    {
      goto LABEL_28;
    }
    v16 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 8) + 144LL))(*(_QWORD *)(v8 + 8));
    if ( !(*(bool (__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v16 + 176LL) == CDeviceTextureTarget::IsBlackedOutForReadback
         ? v16[51]
         : (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 176LL))(v16)) )
    {
      goto LABEL_11;
    }
    v12 = g_pComposition;
    v24 = 0LL;
    if ( g_pComposition )
    {
      v24 = *((_QWORD *)g_pComposition + 116);
    }
    if ( (unsigned __int64)(v24 - *(_QWORD *)(v8 + 48)) >= 5 )
    {
LABEL_28:
      v25 = (__int64 *)*((_QWORD *)this + 24);
      v26 = v7;
      if ( v7 != v25 )
      {
        v27 = v2 - (char *)v7;
        do
        {
          v28 = *v26;
          *v26 = 0LL;
          v29 = *(CCachedVisualImage::CCachedTarget **)((char *)v26 + v27);
          *(__int64 *)((char *)v26 + v27) = v28;
          if ( v29 )
          {
            std::default_delete<CCachedVisualImage::CCachedTarget>::operator()((__int64)v12, v29);
          }
          ++v26;
        }
        while ( v26 != v25 );
      }
      std::unique_ptr<CCachedVisualImage::CCachedTarget>::~unique_ptr<CCachedVisualImage::CCachedTarget>((CCachedVisualImage::CCachedTarget **)(*((_QWORD *)this + 24) - 8LL));
      *((_QWORD *)this + 24) -= 8LL;
      v6 = 1;
    }
    else
    {
LABEL_11:
      v18 = *(_QWORD *)(v8 + 8) + 8LL;
      v19 = *(struct D2D_SIZE_U (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL);
      if ( (char *)v19 == (char *)CRenderTargetBitmap::GetSize )
      {
        v20 = (__int64 *)(*(_QWORD *)(v8 + 8) + 40LL);
        if ( !wil::operator!=<CDesktopTree,wil::err_returncode_policy>(v20, 0LL) )
        {
          v30 = 0LL;
          goto LABEL_15;
        }
        v18 = *v20;
        v19 = *(struct D2D_SIZE_U (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v20 + 88LL);
        if ( (char *)v19 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
        {
          IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v18, &v30);
          goto LABEL_15;
        }
      }
      v19(v18, &v30);
LABEL_15:
      if ( v30 != __PAIR64__(height, width) )
      {
        goto LABEL_28;
      }
      v2 += 8;
      ++v7;
    }
  }
  return v6;
}
