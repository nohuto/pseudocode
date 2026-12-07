/*
 * XREFs of LdrpInitializeDllPath
 * Callers:
 *     AVrfpLoadAndInitializeProvider
 *     LdrLoadEnclaveModule
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitShimEngine
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapDllSearchPath
 * Callees:
 *     LdrpLogDllStateEx2
 *     LdrpLogInternal
 */

char __fastcall LdrpInitializeDllPath(const WCHAR *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  char result; // al

  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  *(_OWORD *)(a3 + 48) = 0LL;
  *(_OWORD *)(a3 + 64) = 0LL;
  *(_OWORD *)(a3 + 80) = 0LL;
  *(_OWORD *)(a3 + 96) = 0LL;
  *(_OWORD *)(a3 + 112) = 0LL;
  if ( (a2 & 1) != 0 || !a2 )
  {
    *(_QWORD *)(a3 + 32) = a1;
    *(_DWORD *)(a3 + 24) = a2 & 0xFFFFFFFE;
  }
  else
  {
    *(_QWORD *)a3 = a2;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      1552LL,
      "LdrpInitializeDllPath",
      2,
      "DLL search path passed in externally: %ws\n",
      a2);
    return LdrpLogDllStateEx2(v5, a1, *(const WCHAR **)a3, 0x14C0u);
  }
  return result;
}
