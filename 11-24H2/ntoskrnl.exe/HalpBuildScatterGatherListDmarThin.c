/*
 * XREFs of HalpBuildScatterGatherListDmarThin
 * Callers:
 *     HalBuildScatterGatherListDmarThin
 *     HalBuildScatterGatherListDmarThinEx
 *     HalGetScatterGatherListDmarThinEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmarThin
 *     HalpGetNumberOfSGElementsDmarThin
 */

__int64 __fastcall HalpBuildScatterGatherListDmarThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        int a10,
        PVOID P,
        unsigned int a12,
        _QWORD *a13)
{
  __int64 v13; // rbx
  unsigned __int64 v16; // rax
  unsigned int NumberOfSGElementsDmarThin; // eax
  __int64 v18; // rdi
  SIZE_T v19; // rdx
  PVOID Pool2; // rbp
  __int64 v21; // rdi
  int v22; // ebx

  v13 = a4;
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a13 )
  {
    *a13 = 0LL;
  }
  while ( 1 )
  {
    v16 = *(unsigned int *)(v13 + 40);
    if ( a5 < v16 )
    {
      break;
    }
    v13 = *(_QWORD *)v13;
    a5 -= v16;
    if ( !v13 )
    {
      return (unsigned int)-1073741811;
    }
  }
  NumberOfSGElementsDmarThin = HalpGetNumberOfSGElementsDmarThin((__int64 *)v13, a5, a6);
  v18 = 3LL * NumberOfSGElementsDmarThin;
  v19 = 24LL * NumberOfSGElementsDmarThin + 120;
  if ( P )
  {
    if ( a12 < v19 )
    {
      return (unsigned int)-1073741789;
    }
    Pool2 = P;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v19, 'DlaH');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
  }
  v21 = (__int64)Pool2 + 8 * v18 + 16;
  *(_BYTE *)(v21 + 97) = P == 0LL;
  *(_QWORD *)(v21 + 24) = a1;
  *(_QWORD *)(v21 + 32) = a2;
  *(_QWORD *)(v21 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(v21 + 64) = a8;
  *(_QWORD *)(v21 + 72) = a9;
  *(_DWORD *)(v21 + 60) = a5;
  *(_DWORD *)(v21 + 56) = a6;
  *(_QWORD *)(v21 + 48) = v13;
  *(_QWORD *)(v21 + 80) = Pool2;
  *(_BYTE *)(v21 + 96) = a7 & 1;
  *(_DWORD *)(v21 + 16) = 1;
  *(_BYTE *)(v21 + 98) = 0;
  *(_QWORD *)(v21 + 88) = 0LL;
  if ( a3 )
  {
    *(_QWORD *)(a3 + 88) = v21;
    *(_QWORD *)(v21 + 88) = a3 + 8;
  }
  v22 = HalpConstructScatterGatherListDmarThin(v21);
  if ( v22 < 0 )
  {
    if ( *(_BYTE *)(v21 + 97) )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else if ( a13 )
  {
    *a13 = Pool2;
  }
  return (unsigned int)v22;
}
