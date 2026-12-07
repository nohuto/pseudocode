/*
 * XREFs of AcpiPccInitMapSharedMemoryRegion
 * Callers:
 *     AcpiPccInitType0Subspace
 *     AcpiPccInitType1Subspace
 *     AcpiPccInitType2Subspace
 *     AcpiPccInitType34Subspace
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiPccInitMapSharedMemoryRegion(__int64 a1, __int64 a2, unsigned int a3)
{
  SIZE_T v3; // rsi
  __int64 result; // rax
  int v7; // eax
  ULONG v8; // r8d
  PVOID v9; // rax
  int v10; // [rsp+50h] [rbp+8h] BYREF

  v3 = a3;
  v10 = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( (int)HalGetMemoryCachingRequirements(a2, a3, (__int64)&v10) >= 0 )
  {
    v7 = v10;
  }
  else
  {
    v7 = 0;
    v10 = 0;
  }
  v8 = 516;
  if ( v7 == 1 )
  {
    v8 = 4;
  }
  v9 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)a2, v3, v8);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 120) = a2;
    *(_DWORD *)(a1 + 128) = v3;
    *(_QWORD *)(a1 + 56) = v9;
    return 0LL;
  }
  else
  {
    result = 3221225626LL;
    *(_DWORD *)(a1 + 816) = 2;
  }
  return result;
}
