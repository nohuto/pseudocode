/*
 * XREFs of HvpAllocateLogBuffers
 * Callers:
 *     HvpGenerateLogEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall HvpAllocateLogBuffers(PVOID **a1, _DWORD *a2, unsigned int a3)
{
  PVOID Pool2; // r14
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rsi
  PVOID *v14; // rdi
  PVOID *v15; // r15
  unsigned int v16; // ebp
  __int64 v17; // r12
  unsigned int v18; // edx
  unsigned int v19; // eax
  PVOID v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  PVOID *v23; // rdi
  __int64 v24; // r12
  unsigned int v25; // [rsp+20h] [rbp-48h]

  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, a3, 'oIMC');
  if ( Pool2 )
  {
    v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'oIMC');
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      *a2 = 1;
      v8 = 0;
      v7[1] = Pool2;
      *((_DWORD *)v7 + 4) = a3;
      *a1 = (PVOID *)v7;
      return v8;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  v10 = 0;
  do
  {
    v25 = v10;
    v11 = *((_DWORD *)LogEntryChunkSizes + v10) << 12;
    v12 = a3 / v11 + 1;
    if ( !(a3 % v11) )
    {
      v12 = a3 / v11;
    }
    v13 = (unsigned int)v12;
    v14 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 24 * v12, 'oIMC');
    v15 = v14;
    if ( !v14 )
    {
      break;
    }
    v16 = a3;
    v17 = 0LL;
    v18 = v11;
    while ( 1 )
    {
      if ( (unsigned int)v17 >= (unsigned int)v13 )
      {
        *a1 = v14;
        v8 = 0;
        *a2 = v13;
        return v8;
      }
      v19 = v16;
      LODWORD(v14[3 * v17]) = 0;
      if ( v16 >= v18 )
      {
        v19 = v18;
      }
      LODWORD(v14[3 * v17 + 2]) = v19;
      v20 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v19, 'oIMC');
      v14[3 * v17 + 1] = v20;
      if ( !v20 )
      {
        break;
      }
      v18 = v11;
      v21 = v16;
      v22 = v16 - v11;
      v16 = 0;
      v17 = (unsigned int)(v17 + 1);
      if ( v21 >= v11 )
      {
        v16 = v22;
      }
    }
    if ( (_DWORD)v13 )
    {
      v23 = v14 + 1;
      v24 = v13;
      do
      {
        if ( *v23 )
        {
          ExFreePoolWithTag(*v23, 0);
          *v23 = 0LL;
        }
        v23 += 3;
        --v24;
      }
      while ( v24 );
    }
    ExFreePoolWithTag(v15, 0);
    v10 = v25 + 1;
  }
  while ( v25 != 8 );
  return (unsigned int)-1073741801;
}
