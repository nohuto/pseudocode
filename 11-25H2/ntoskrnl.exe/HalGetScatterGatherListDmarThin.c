/*
 * XREFs of HalGetScatterGatherListDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpConstructScatterGatherListDmarThin
 *     HalpGetNumberOfSGElementsDmarThin
 */

__int64 __fastcall HalGetScatterGatherListDmarThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v11; // rax
  unsigned int NumberOfSGElementsDmarThin; // eax
  __int64 v13; // rsi
  char *Pool2; // rax
  void *v15; // rbp
  char *v16; // rsi
  __int64 v17; // rax
  int v18; // ebx

  v7 = a3;
  v8 = a4 - *(unsigned int *)(a3 + 44) - *(_QWORD *)(a3 + 32);
  do
  {
    v11 = *(unsigned int *)(v7 + 40);
    if ( v8 < v11 )
    {
      break;
    }
    v7 = *(_QWORD *)v7;
    v8 -= v11;
  }
  while ( v7 );
  if ( v7 )
  {
    NumberOfSGElementsDmarThin = HalpGetNumberOfSGElementsDmarThin((__int64 *)v7, v8, a5);
    v13 = 3LL * NumberOfSGElementsDmarThin;
    Pool2 = (char *)ExAllocatePool2(
                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                      24LL * NumberOfSGElementsDmarThin + 120,
                      'DlaH');
    v15 = Pool2;
    if ( Pool2 )
    {
      v16 = &Pool2[8 * v13];
      v16[113] = 1;
      *((_QWORD *)v16 + 5) = a1;
      *((_QWORD *)v16 + 6) = a2;
      v17 = *(_QWORD *)(a2 + 32);
      *((_QWORD *)v16 + 13) = 0LL;
      *((_QWORD *)v16 + 7) = v17;
      *((_QWORD *)v16 + 10) = a6;
      *((_QWORD *)v16 + 11) = a7;
      *((_DWORD *)v16 + 18) = a5;
      *((_QWORD *)v16 + 8) = v7;
      *((_DWORD *)v16 + 19) = v8;
      *((_QWORD *)v16 + 12) = v15;
      v16[112] = 0;
      *((_DWORD *)v16 + 8) = 1;
      v16[114] = 0;
      v18 = HalpConstructScatterGatherListDmarThin((__int64)(v16 + 16));
      if ( v18 < 0 && v16[113] )
      {
        ExFreePoolWithTag(v15, 0);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v18;
}
