/*
 * XREFs of ?Create@CCompressedSourceBitmap@@SAJPEAUIWICImagingFactory@@PEBXKNNPEAPEAUIWICBitmap@@@Z
 * Callers:
 *     CreateCompressedSourceBitmap
 * Callees:
 *     ??0CCompressedSourceBitmap@@IEAA@PEAUIWICImagingFactory@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?HrInitFromCompressedBytes@CCompressedSourceBitmap@@IEAAJPEBXI@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapLock@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetResolution@CBitmap@@UEAAJNN@Z
 */

__int64 __fastcall CCompressedSourceBitmap::Create(
        struct IWICImagingFactory *a1,
        const void *a2,
        unsigned int a3,
        double a4,
        double a5,
        struct IWICBitmap **a6)
{
  CCompressedSourceBitmap *v9; // rax
  CCompressedSourceBitmap *v10; // rax
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a6 = 0LL;
  v9 = (CCompressedSourceBitmap *)operator new(0xA8uLL);
  if ( v9 )
  {
    v10 = CCompressedSourceBitmap::CCompressedSourceBitmap(v9, a1);
    v11 = (__int64)v10;
    if ( v10 )
    {
      CMILRefCountImpl::AddReference((CCompressedSourceBitmap *)((char *)v10 + 8));
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = CCompressedSourceBitmap::HrInitFromCompressedBytes((CCompressedSourceBitmap *)v11, a2, a3);
  if ( v12 >= 0 )
  {
    v12 = CBitmap::SetResolution((CBitmap *)(v11 + 32), a4, a5);
    if ( v12 >= 0 )
    {
      *a6 = (struct IWICBitmap *)((v11 + 32) & -(__int64)(v11 != 0));
      return 0LL;
    }
    v13 = 26LL;
  }
  else
  {
    v13 = 25LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"onecoreuap\\windows\\dwm\\common\\bitmaps\\compressedsourcebitmap.cpp",
    (const char *)(unsigned int)v12);
  if ( v11 )
  {
    CMILRefCountBaseT<IBitmapLock,CMilObjectDeleter>::InternalRelease(v11);
  }
  return (unsigned int)v12;
}
