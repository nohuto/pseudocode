/*
 * XREFs of ?HrInitFromCompressedBytes@CCompressedSourceBitmap@@IEAAJPEBXI@Z
 * Callers:
 *     ?Create@CCompressedSourceBitmap@@SAJPEAUIWICImagingFactory@@PEBXKNNPEAPEAUIWICBitmap@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CCompressedSourceBitmap::HrInitFromCompressedBytes(
        CCompressedSourceBitmap *this,
        const void *a2,
        unsigned int a3)
{
  size_t v4; // rdi
  void *v6; // rax
  void *v7; // rcx
  void *v8; // rcx

  v4 = a3;
  v6 = MIDL_user_allocate(a3);
  v7 = (void *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = v6;
  if ( v7 )
  {
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 19);
  if ( !v8 )
  {
    return 2147942414LL;
  }
  *((_DWORD *)this + 40) = v4;
  memcpy_0(v8, a2, v4);
  return 0LL;
}
