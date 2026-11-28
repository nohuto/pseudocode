/*
 * XREFs of ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18028BDC0
 * Callers:
 *     TryFitDragImageToBox @ 0x18028F1BC (TryFitDragImageToBox.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1805B185C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Convert32bppWICBitmapSourceToHBITMAP(struct IWICBitmapSource *a1, HBITMAP *a2)
{
  struct IWICBitmapSourceVtbl *lpVtbl; // rax
  int v5; // ebx
  HBITMAP v6; // rdi
  struct IWICBitmapSourceVtbl *v7; // rax
  HRESULT (__stdcall *CopyPixels)(IWICBitmapSource *, const WICRect *, UINT, UINT, BYTE *); // rax
  void *ppvBits; // [rsp+30h] [rbp-19h] BYREF
  LONG v11; // [rsp+38h] [rbp-11h] BYREF
  int v12; // [rsp+3Ch] [rbp-Dh] BYREF
  _DWORD v13[4]; // [rsp+40h] [rbp-9h] BYREF
  BITMAPINFO pbmi; // [rsp+50h] [rbp+7h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  v11 = 0;
  v12 = 0;
  v5 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, LONG *, int *))lpVtbl->GetSize)(a1, &v11, &v12);
  if ( v5 >= 0 )
  {
    ppvBits = 0LL;
    memset(&pbmi.bmiHeader.biCompression, 0, 28);
    pbmi.bmiHeader.biWidth = v11;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = -v12;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v6 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
    if ( v6 )
    {
      v7 = a1->lpVtbl;
      v13[0] = 0;
      v13[1] = 0;
      v13[3] = v12;
      CopyPixels = v7->CopyPixels;
      v13[2] = v11;
      v5 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _DWORD *, _QWORD, _QWORD, void *))CopyPixels)(
             a1,
             v13,
             (unsigned int)(4 * v11),
             (unsigned int)(4 * v11 * v12),
             ppvBits);
      if ( v5 < 0 )
        DeleteObject(v6);
      else
        *a2 = v6;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
