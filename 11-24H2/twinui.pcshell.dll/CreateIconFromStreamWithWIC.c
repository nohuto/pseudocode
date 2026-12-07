/*
 * XREFs of ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowIconAsync$_ResumeCoro$1
 * Callees:
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateIconFromStreamWithWIC(HICON *a1, struct IStream *a2, unsigned __int32 a3, char a4, HICON *a5)
{
  HICON *v7; // r15
  struct IWICImagingFactory *v8; // rcx
  int Instance_0; // esi
  struct IWICImagingFactory *v10; // r14
  HBITMAP v11; // rbx
  __int64 v12; // r8
  __int64 (__fastcall *v13)(GUID *, _QWORD, GUID *, struct IWICBitmapSource **); // rax
  char v15; // r9
  struct IWICBitmapDecoder *ppv; // [rsp+20h] [rbp-41h]
  struct IWICBitmapSource *v17; // [rsp+28h] [rbp-39h]
  struct IWICBitmapSource *v18; // [rsp+40h] [rbp-21h] BYREF
  HGDIOBJ ho; // [rsp+48h] [rbp-19h] BYREF
  struct IWICBitmapSource *v20; // [rsp+50h] [rbp-11h] BYREF
  struct tagSIZE v21; // [rsp+58h] [rbp-9h]
  HBITMAP v22; // [rsp+60h] [rbp-1h] BYREF
  _OWORD pv[4]; // [rsp+68h] [rbp+7h] BYREF
  struct IWICBitmapSource *v24; // [rsp+C0h] [rbp+5Fh] BYREF
  unsigned int v25; // [rsp+D8h] [rbp+77h] BYREF

  LOBYTE(v25) = a4;
  v7 = a5;
  *a5 = 0LL;
  a5 = a1;
  if ( !a1 || ((*((void (__fastcall **)(HICON *))*a1 + 1))(a1), (v8 = (struct IWICImagingFactory *)a5) == 0LL) )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&a5);
    if ( Instance_0 < 0 )
    {
      goto LABEL_23;
    }
    v8 = (struct IWICImagingFactory *)a5;
  }
  v20 = 0LL;
  Instance_0 = LoadImageWithWIC(v8, (__int64)a2, 2, &v20, ppv, v17);
  if ( Instance_0 >= 0 )
  {
    ho = 0LL;
    Instance_0 = ConvertWICBitmapToHBITMAP((struct IWICImagingFactory *)a5, v20, (HBITMAP *)&ho);
    if ( Instance_0 >= 0 )
    {
      v21.cx = a3;
      v21.cy = a3;
      v10 = (struct IWICImagingFactory *)a5;
      v11 = 0LL;
      v22 = 0LL;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v18);
      Instance_0 = ConvertHBITMAPToWICBitmap(v10, (HBITMAP)ho, v12, &v18);
      if ( Instance_0 >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v24);
        Instance_0 = ScaleImageWithWIC(v10, v18, v21, v15, &v24);
        if ( Instance_0 >= 0 )
        {
          Instance_0 = ConvertWICBitmapToHBITMAP(v10, v24, &v22);
          v11 = v22;
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v24);
      }
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v18);
      if ( Instance_0 >= 0 )
      {
        *v7 = 0LL;
        v24 = 0LL;
        v13 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, struct IWICBitmapSource **))qword_180942FD0;
        if ( qword_180942FD0 == -1 )
        {
          GetProcFromComCtl32(&qword_180942FD0, "ImageList_CoCreateInstance");
          v13 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, struct IWICBitmapSource **))qword_180942FD0;
        }
        if ( v13 )
        {
          Instance_0 = v13(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v24);
        }
        else
        {
          Instance_0 = -2147467259;
        }
        if ( Instance_0 >= 0 )
        {
          memset(pv, 0, 32);
          if ( GetObjectW(v11, 32, pv) )
          {
            Instance_0 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, __int64, int, int))v24->lpVtbl[5].AddRef)(
                           v24,
                           a3,
                           a3,
                           196640LL,
                           1,
                           1);
            if ( Instance_0 >= 0 )
            {
              v25 = 0;
              Instance_0 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, HBITMAP, _QWORD, unsigned int *))v24->lpVtbl->GetSize)(
                             v24,
                             v11,
                             0LL,
                             &v25);
              if ( Instance_0 >= 0 )
              {
                Instance_0 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, HICON *))v24->lpVtbl[1].Release)(
                               v24,
                               v25,
                               0LL,
                               v7);
              }
            }
          }
          else
          {
            Instance_0 = -2147467259;
          }
          ((void (__fastcall *)(struct IWICBitmapSource *))v24->lpVtbl->Release)(v24);
        }
      }
      if ( v11 )
      {
        DeleteObject(v11);
      }
    }
    if ( ho )
    {
      DeleteObject(ho);
    }
  }
  if ( v20 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))v20->lpVtbl->Release)(v20);
  }
LABEL_23:
  if ( a5 )
  {
    (*((void (__fastcall **)(HICON *))*a5 + 2))(a5);
  }
  return (unsigned int)Instance_0;
}
