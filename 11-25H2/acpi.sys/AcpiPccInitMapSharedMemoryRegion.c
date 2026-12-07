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
  unsigned int v3; // edi
  SIZE_T v4; // rbp
  int v7; // eax
  ULONG v8; // r8d
  PVOID v9; // rax
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = a3;
  v11 = 0;
  if ( a1 )
  {
    if ( (int)HalGetMemoryCachingRequirements(a2, a3, (__int64)&v11) >= 0 )
    {
      v7 = v11;
    }
    else
    {
      v7 = 0;
      v11 = 0;
    }
    v8 = 516;
    if ( v7 == 1 )
    {
      v8 = 4;
    }
    v9 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)a2, v4, v8);
    if ( v9 )
    {
      *(_QWORD *)(a1 + 120) = a2;
      *(_DWORD *)(a1 + 128) = v4;
      *(_QWORD *)(a1 + 56) = v9;
    }
    else
    {
      v3 = -1073741670;
      *(_DWORD *)(a1 + 816) = 2;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
