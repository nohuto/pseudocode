/*
 * XREFs of ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z @ 0x180215A00
 * Callers:
 *     ?_InitRecycleData@CRecycleBinBase@@IEAAJPEBG_KPEAURecycleDataV2@@@Z @ 0x18021597C (-_InitRecycleData@CRecycleBinBase@@IEAAJPEBG_KPEAURecycleDataV2@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180074FD8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_InitRestorePathLength@RecycleDataV2@@AEAAXXZ @ 0x180189578 (-_InitRestorePathLength@RecycleDataV2@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RecycleDataV2::_Initialize(void **this, LPCWSTR lpszShortPath)
{
  DWORD LongPathNameW; // eax
  __int64 v5; // rcx
  DWORD v6; // edi
  int v7; // ebx
  DWORD v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  LPWSTR lpszLongPath; // [rsp+40h] [rbp+18h] BYREF

  LongPathNameW = GetLongPathNameW(lpszShortPath, 0LL, 0);
  v6 = LongPathNameW;
  if ( LongPathNameW <= 0x104 )
  {
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
    v7 = _AllocString<CTCoAllocPolicy>(v10, v9, lpszShortPath, (char **)this + 4);
  }
  else
  {
    lpszLongPath = 0LL;
    v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1, LongPathNameW, (void **)&lpszLongPath);
    if ( v7 >= 0 )
    {
      v8 = GetLongPathNameW(lpszShortPath, lpszLongPath, v6);
      if ( v8 && v8 <= v6 )
      {
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
        v7 = PathAllocCanonicalize(lpszLongPath, 1u, (PWSTR *)this + 4);
      }
      else
      {
        v7 = -2147024774;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&lpszLongPath);
  }
  if ( v7 >= 0 )
    RecycleDataV2::_InitRestorePathLength((RecycleDataV2 *)this);
  return (unsigned int)v7;
}
