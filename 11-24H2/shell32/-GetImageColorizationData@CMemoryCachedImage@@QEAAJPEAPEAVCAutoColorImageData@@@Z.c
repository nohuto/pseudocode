/*
 * XREFs of ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180226A48
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D448 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18018A8F4 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804F7B30 (-_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1801246A4 (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180157784 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CMemoryCachedImage::GetImageColorizationData(
        volatile signed __int32 **this,
        struct CAutoColorImageData **a2)
{
  char *v4; // rax
  CAutoColorImageData *v5; // rbx
  CAutoColorImageData *v6; // rsi
  volatile signed __int32 *v7; // rax
  struct CAutoColorImageData *v8; // rax
  CAutoColorImageData *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !this[73] )
  {
    v4 = (char *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = (CAutoColorImageData *)v4;
    v5 = (CAutoColorImageData *)v4;
    if ( v4 )
    {
      *((_QWORD *)v4 + 1) = 0LL;
      *((_DWORD *)v4 + 4) = 0;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_DWORD *)v4 + 8) = 0;
      *(_DWORD *)v4 = 1;
      memset_0(v4 + 40, 0, 0x60uLL);
      v10 = v5;
      v6 = v5;
      if ( (int)CAutoColorImageData::CreateImageColorizationData(v5, (struct CMemoryCachedImage *)this) < 0 )
      {
        SafeRelease<CAutoColorImageData>(&v10);
        goto LABEL_7;
      }
    }
    else
    {
      v6 = 0LL;
    }
    this[73] = (volatile signed __int32 *)v6;
  }
LABEL_7:
  v7 = this[73];
  if ( v7 )
    _InterlockedIncrement(v7);
  v8 = (struct CAutoColorImageData *)this[73];
  *a2 = v8;
  return v8 == 0LL ? 0x80004005 : 0;
}
