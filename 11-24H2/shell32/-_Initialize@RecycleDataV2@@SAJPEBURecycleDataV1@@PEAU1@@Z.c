/*
 * XREFs of ?_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z @ 0x18048DA68
 * Callers:
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1800460F8 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_InitRestorePathLength@RecycleDataV2@@AEAAXXZ @ 0x180190268 (-_InitRestorePathLength@RecycleDataV2@@AEAAXXZ.c)
 */

__int64 __fastcall RecycleDataV2::_Initialize(const struct RecycleDataV1 *a1, struct RecycleDataV2 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r9d

  *((_QWORD *)a2 + 1) = *((_QWORD *)a1 + 1);
  *(_DWORD *)a2 = 2;
  *((_QWORD *)a2 + 2) = *((_QWORD *)a1 + 2);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)a2 + 4);
  v6 = _AllocString<CTCoAllocPolicy>(v5, v4, (const WCHAR *)a1 + 12, (char **)a2 + 4);
  if ( v6 >= 0 )
    RecycleDataV2::_InitRestorePathLength(a2);
  return (unsigned int)v6;
}
