/*
 * XREFs of NvmeControllerInitHostMemoryBuffer
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     NvmeControllerSetHostMemoryBuffer
 *     RaidAllocatePool
 *     StorpAllocateHostMemoryBuffer
 *     StorpFreeHostMemoryBuffer
 */

__int64 __fastcall NvmeControllerInitHostMemoryBuffer(_SLIST_HEADER *SystemArgument2, char a2)
{
  unsigned int v2; // ebp
  char v3; // r13
  unsigned __int64 Alignment; // rax
  int v6; // r15d
  unsigned int v7; // r9d
  unsigned int v8; // edx
  unsigned __int64 Region; // rax
  unsigned int v10; // eax
  _SLIST_HEADER *v11; // r14
  unsigned int v12; // r10d
  unsigned __int64 v13; // rcx
  int v14; // esi
  int v15; // esi
  unsigned int v16; // r10d
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // ecx
  _DWORD *Pool; // rax
  unsigned int *v21; // r10
  void *v22; // rcx
  size_t HighAddress; // [rsp+30h] [rbp-168h]
  unsigned int v26; // [rsp+54h] [rbp-144h] BYREF
  __int64 v27; // [rsp+58h] [rbp-140h]
  __int64 Src[16]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v29[16]; // [rsp+E0h] [rbp-B8h] BYREF

  v2 = 0;
  v3 = 0;
  v26 = 8;
  if ( SystemArgument2[75].Alignment )
  {
    v3 = 1;
    v11 = SystemArgument2 + 8;
    goto LABEL_22;
  }
  Alignment = SystemArgument2[37].Alignment;
  v6 = 0;
  v7 = *(_DWORD *)(Alignment + 276) << 12;
  v8 = *(_DWORD *)(Alignment + 272) << 12;
  if ( v8 )
  {
    Region = SystemArgument2[65].Region;
    if ( !Region )
    {
LABEL_10:
      v11 = SystemArgument2 + 8;
      v12 = 1 << (((*(_DWORD *)(SystemArgument2[57].Region + 20) >> 7) & 0xF) + 12);
      v13 = SystemArgument2[8].Alignment;
      LODWORD(v27) = v12;
      if ( (unsigned int)StorpAllocateHostMemoryBuffer(
                           *(_QWORD *)(v13 + 408) + 16LL,
                           v7,
                           v8,
                           0LL,
                           v12,
                           0LL,
                           (PHYSICAL_ADDRESS)0x7FFFFFFFFFFFFFFFLL,
                           0LL,
                           (__int64)v29,
                           &v26) )
      {
        v14 = -1073741670;
        goto LABEL_25;
      }
      v2 = v26;
      if ( v26 > 8 )
      {
        v2 = 8;
      }
      v15 = 16 * v2;
      memset_0(Src, 0, 16 * v2);
      if ( v2 )
      {
        v16 = v27;
        v17 = 0LL;
        v18 = v2;
        do
        {
          v19 = v29[v17 + 1];
          v6 += v19;
          Src[v17] = v29[v17];
          v17 += 2LL;
          LODWORD(Src[v17 - 1]) = v19 / v16;
          --v18;
        }
        while ( v18 );
      }
      Pool = RaidAllocatePool(
               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
               (unsigned int)(v15 + 8),
               0x484E6152u,
               *(void **)(v11->Alignment + 8));
      SystemArgument2[75].Alignment = (unsigned __int64)Pool;
      if ( !Pool )
      {
        v14 = -1073741670;
LABEL_23:
        if ( v2 )
        {
          StorpFreeHostMemoryBuffer(*(_QWORD *)(v11->Alignment + 408) + 16LL);
        }
        goto LABEL_25;
      }
      *Pool = v6;
      memmove((void *)(SystemArgument2[75].Alignment + 8), Src, 16 * v2);
      *(_DWORD *)(SystemArgument2[75].Alignment + 4) = v15;
LABEL_22:
      v21 = (unsigned int *)SystemArgument2[75].Alignment;
      LODWORD(HighAddress) = v21[1];
      v14 = NvmeControllerSetHostMemoryBuffer(SystemArgument2, a2, 1u, v3, *v21, v21 + 2, HighAddress);
      if ( v14 >= 0 )
      {
        return (unsigned int)v14;
      }
      goto LABEL_23;
    }
    v10 = *(_DWORD *)(Region + 84);
    if ( v10 )
    {
      if ( v10 != -1 )
      {
        v8 = v10;
        if ( (v10 & 0xFFF) != 0 )
        {
          v8 = (v10 + 4095) & 0xFFFFF000;
        }
        if ( v8 < v7 )
        {
          v8 = v7;
        }
      }
      goto LABEL_10;
    }
  }
  v14 = -1073741637;
LABEL_25:
  v22 = (void *)SystemArgument2[75].Alignment;
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'HNaR');
    SystemArgument2[75].Alignment = 0LL;
  }
  return (unsigned int)v14;
}
