/*
 * XREFs of ?Release@CBitmapLock@@UEAAKXZ
 * Callers:
 *     ?Create@CCompressedSourceBitmap@@SAJPEAUIWICImagingFactory@@PEBXKNNPEAPEAUIWICBitmap@@@Z
 *     ?Create@CWICBitmapWrapper@@SAJPEAUIWICBitmapSource@@PEAPEAVID2DBitmapCacheSource@@@Z
 *     ?HrConvertBitmap@CFormatConverter@@SAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@PEAPEAV2@@Z
 *     ?Release@CBitmapLock@@WBA@EAAKXZ
 *     ?Release@CSystemMemoryBitmap@@UEAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapLock::Release(CBitmapLock *this)
{
  CMILRefCountImpl *v1; // rsi
  unsigned int v3; // ebx

  v1 = (CBitmapLock *)((char *)this + 8);
  v3 = CMILRefCountImpl::RemoveReference((CBitmapLock *)((char *)this + 8));
  if ( !v3 )
  {
    CMILRefCountImpl::AddReference(v1);
    (*(void (__fastcall **)(CBitmapLock *))(*(_QWORD *)this + 72LL))(this);
    v3 = CMILRefCountImpl::RemoveReference(v1);
    if ( !v3 )
    {
      CMILRefCountImpl::RemoveReference(v1);
      (*(void (__fastcall **)(CBitmapLock *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
    }
  }
  return v3;
}
