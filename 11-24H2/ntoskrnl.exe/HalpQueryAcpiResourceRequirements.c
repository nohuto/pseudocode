/*
 * XREFs of HalpQueryAcpiResourceRequirements
 * Callers:
 *     HalpDispatchPnp
 *     HalpQueryResources
 * Callees:
 *     ExAllocatePool2
 *     HalpInterruptGetIrtInfo
 *     HalpInterruptModel
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpQueryAcpiResourceRequirements(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // ebp
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int MaximumProcessorCount; // eax
  unsigned int v20; // r14d
  unsigned int v21; // esi
  unsigned int v22; // edi
  unsigned int v23; // ebp
  _DWORD *Pool2; // rax
  char *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // [rsp+20h] [rbp-28h] BYREF
  int v28; // [rsp+28h] [rbp-20h]

  v27 = 0LL;
  v28 = 0;
  v5 = HalpInterruptModel(a1, a2, a3, a4) - 1;
  if ( v5 && (v9 = v5 - 1) != 0 && (v10 = v9 - 1) != 0 && (v11 = v10 - 1) != 0 && v11 != 4092 )
  {
    v12 = 0;
    v13 = 0;
  }
  else
  {
    result = HalpInterruptGetIrtInfo((int *)&v27, v6, v7, v8);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = 205;
    MaximumProcessorCount = HalQueryMaximumProcessorCount(v16, v15, v17, v18);
    v12 = 205 - HIDWORD(v27) / MaximumProcessorCount;
  }
  if ( SecondaryIcServicesEnabled )
  {
    v20 = v13;
    v21 = 256;
  }
  else
  {
    v20 = -1;
    v21 = 0;
  }
  v22 = v13 + v21 - v12;
  v23 = 32 * (v22 - 1) + 72;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v23, 'AlaH');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2] = -1;
  *Pool2 = v23;
  Pool2[7] = 1;
  Pool2[1] = 15;
  Pool2[8] = 65537;
  Pool2[9] = v22;
  if ( v22 )
  {
    v25 = (char *)Pool2 + 42;
    v26 = v22;
    do
    {
      if ( v12 >= v20 && v12 < v21 )
      {
        v12 = v21;
      }
      *(_DWORD *)(v25 + 6) = v12;
      *(_DWORD *)(v25 + 10) = v12++;
      *(_WORD *)(v25 - 1) = 258;
      v25 += 32;
      --v26;
    }
    while ( v26 );
  }
  *a1 = Pool2;
  return 0LL;
}
