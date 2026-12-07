/*
 * XREFs of ?HrInit@CBitmapLockUnaligned@@QEAAJPEAVCBitmap@@IIAEBUPixelFormatInfo@@IIPEAXW4WICBitmapLockFlags@@II@Z
 * Callers:
 *     ?HrLockUnaligned@CBitmap@@IEAAJIIAEBUPixelFormatInfo@@IIIIPEAXW4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?HrCalcDWordAlignedScanlineStride@@YAJIW4DXGI_FORMAT@@PEAI@Z
 *     ?HrInit@CBitmapLock@@QEAAJPEAVIBitmapUnlock@@IIAEBUPixelFormatInfo@@IIPEAXW4WICBitmapLockFlags@@_NPEAUIUnknown@@@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReadUnalignedScanline@@YAXPEAEPEBEII@Z
 */

__int64 __fastcall CBitmapLockUnaligned::HrInit(
        CBitmapLockUnaligned *this,
        struct CBitmap *a2,
        unsigned int a3,
        unsigned int a4,
        const struct PixelFormatInfo *a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int8 *a8,
        enum WICBitmapLockFlags a9,
        unsigned int a10,
        unsigned int a11)
{
  CBitmapLock *v11; // r13
  enum WICBitmapLockFlags v12; // r12d
  int v13; // edx
  unsigned __int64 v14; // rbp
  int v15; // eax
  int v16; // edi
  unsigned __int8 *v17; // rsi
  DWORD v18; // r9d
  unsigned int v19; // eax
  unsigned __int8 *v20; // r14
  int v21; // eax
  unsigned int v22; // edi
  unsigned __int8 *v23; // r15
  unsigned __int64 v24; // r12
  int v25; // esi
  unsigned int v26; // ebp
  unsigned __int8 *v27; // rdi
  const unsigned __int8 *v28; // r14
  unsigned int v30; // [rsp+60h] [rbp-68h]
  unsigned __int8 *v31[12]; // [rsp+68h] [rbp-60h] BYREF

  v11 = this;
  v12 = a9;
  *((_DWORD *)this + 34) = a6;
  *((_QWORD *)this + 16) = a8;
  *((_DWORD *)this + 35) = a7;
  *((_DWORD *)this + 37) = a10;
  *((_DWORD *)this + 36) = a11;
  *((_DWORD *)this + 30) = v12;
  v13 = *(_DWORD *)a5;
  v14 = a4;
  a7 = 0;
  v15 = HrCalcDWordAlignedScanlineStride(a3, v13, &a7);
  v31[0] = 0LL;
  v16 = v15;
  v17 = 0LL;
  if ( v15 < 0 )
  {
    v18 = v15;
    v19 = 149;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, v19, 0LL);
    operator delete(v17);
    return (unsigned int)v16;
  }
  v20 = (unsigned __int8 *)a7;
  v21 = HrMalloc(a7, v14, (void **)v31);
  v17 = v31[0];
  v16 = v21;
  v18 = v21;
  if ( v21 < 0 )
  {
    v19 = 159;
    goto LABEL_12;
  }
  v22 = v14 * (_DWORD)v20;
  v30 = v14 * (_DWORD)v20;
  if ( (v12 & 1) != 0 )
  {
    v23 = v31[0];
    if ( (_DWORD)v14 )
    {
      v24 = v14;
      v25 = a10;
      v26 = a11;
      v31[2] = v20;
      v27 = v20;
      v28 = a8;
      do
      {
        ReadUnalignedScanline(v23, v28, v26, v25);
        v28 += a6;
        v23 = &v23[(_QWORD)v27];
        --v24;
      }
      while ( v24 );
      v17 = v31[0];
      LODWORD(v14) = a4;
      LODWORD(v20) = a7;
      v22 = v30;
      v11 = this;
      v12 = a9;
    }
  }
  v16 = CBitmapLock::HrInit(
          v11,
          (struct IBitmapUnlock *)(((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL)),
          a3,
          v14,
          a5,
          (unsigned int)v20,
          v22,
          v17,
          v12,
          0,
          0LL);
  v18 = v16;
  if ( v16 < 0 )
  {
    v19 = 204;
    goto LABEL_12;
  }
  return (unsigned int)v16;
}
