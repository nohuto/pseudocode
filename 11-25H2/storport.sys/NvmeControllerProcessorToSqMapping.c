/*
 * XREFs of NvmeControllerProcessorToSqMapping
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSetStorMQProperty
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerProcessorToSqMapping(__int64 a1)
{
  _DWORD *v1; // rbp
  int v3; // edi
  _DWORD *v4; // rsi
  void *v6; // rcx
  PVOID Pool; // rax
  unsigned int v8; // r15d
  void *v9; // r9
  _DWORD *v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  _DWORD *v13; // r8
  char v14; // r12
  unsigned int i; // r9d
  __int64 v16; // r8
  unsigned int j; // r14d
  unsigned int v18; // r8d
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // r8d
  unsigned int k; // r9d
  unsigned int v24; // r15d
  unsigned int v25; // r12d
  __int64 v26; // r13
  __int64 v27; // r14
  __int64 v28; // r11
  unsigned __int64 v29; // rdx
  unsigned int v30; // r10d
  unsigned int v31; // r10d
  __int64 v32; // rdx
  void *v33; // rcx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v35; // [rsp+88h] [rbp+20h]

  v1 = g_CpuInfo;
  v35 = 0;
  v3 = 0;
  v4 = 0LL;
  if ( !g_CpuInfo )
  {
    return 3221225701LL;
  }
  v6 = *(void **)(a1 + 872);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'RCaR');
  }
  Pool = RaidAllocatePool(
           POOL_FLAG_NON_PAGED,
           2LL * (unsigned int)v1[2],
           0x52436152u,
           *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
  *(_QWORD *)(a1 + 872) = Pool;
  if ( !Pool )
  {
    goto LABEL_6;
  }
  if ( *(_BYTE *)(a1 + 1728) != 1 )
  {
    goto LABEL_19;
  }
  v8 = 4 * v1[2] + 8;
  v9 = *(void **)(*(_QWORD *)(a1 + 128) + 8LL);
  v35 = v8;
  v10 = RaidAllocatePool(POOL_FLAG_PAGED, v8, 0x52436152u, v9);
  v4 = v10;
  if ( v10 )
  {
    *v10 = 1;
    v10[1] = v1[2];
    if ( !(unsigned int)NvmeControllerQueryStorMQProperty(a1, 0x80000006, v8, 1, (__int64)v10) )
    {
      v11 = v1[2];
      v12 = 0;
      if ( v11 )
      {
        v13 = v4 + 2;
        do
        {
          if ( !*v13 )
          {
            break;
          }
          if ( *v13 > (unsigned int)*(unsigned __int16 *)(a1 + 22) )
          {
            break;
          }
          ++v12;
          ++v13;
        }
        while ( v12 < v11 );
      }
      if ( v12 == v11 )
      {
        v14 = 1;
        for ( i = 0; i < v11; v11 = v1[2] )
        {
          v16 = i++;
          *(_WORD *)(*(_QWORD *)(a1 + 872) + 2 * v16) = *(_WORD *)(192LL * (unsigned int)(v4[v16 + 2] - 1)
                                                                 + *(_QWORD *)(a1 + 728)
                                                                 + 136);
        }
        goto LABEL_41;
      }
    }
LABEL_19:
    for ( j = 0;
          j < *(unsigned __int16 *)(a1 + 22);
          *(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * KeGetProcessorIndexFromNumber(&ProcNumber)) = *(_WORD *)(v19 + 136) )
    {
      ProcNumber = 0;
      v18 = 0;
      v19 = *(_QWORD *)(a1 + 728) + 192LL * j;
      v20 = *(_QWORD *)(a1 + 912)
          + 32LL
          * *(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(v19 + 138) << 7) + *(_QWORD *)(a1 + 864) - 104);
      ProcNumber.Group = *(_WORD *)(v20 + 16);
      v21 = *(_QWORD *)(v20 + 8);
      if ( v21 )
      {
        while ( !_bittest64(&v21, v18) )
        {
          ++v18;
        }
      }
      ProcNumber.Number = v18;
      ++j;
    }
    v22 = 0;
    for ( k = 0; ; ++k )
    {
      v11 = v1[2];
      if ( k >= v11 )
      {
        break;
      }
      if ( !*(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * k) )
      {
        v24 = *(unsigned __int16 *)(a1 + 22);
        v25 = v22;
        v26 = 56LL * k;
        while ( v22 < v24 )
        {
          v27 = *(_QWORD *)(a1 + 864);
          v28 = *(_QWORD *)(a1 + 728) + 192LL * v22;
          v29 = (unsigned __int64)*(unsigned __int16 *)(v28 + 138) << 7;
          if ( FeatureFixTRIMAddSCSIPassthrough )
          {
            if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0
              || (*(_BYTE *)(v29 + v27 - 100) & 0xF) == *(_BYTE *)(*((_QWORD *)v1 + 4) + v26 + 4) )
            {
              *(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * k) = *(_WORD *)(v28 + 136);
              v22 = v22 + 1 < *(unsigned __int16 *)(a1 + 22) ? v22 + 1 : 0;
              break;
            }
            v22 = v22 + 1 < v24 ? v22 + 1 : 0;
          }
          else
          {
            v30 = v22 + 1;
            if ( (*(_BYTE *)(v29 + v27 - 100) & 0xF) == *(_BYTE *)(*((_QWORD *)v1 + 4) + v26 + 4) )
            {
              *(_WORD *)(*(_QWORD *)(a1 + 872) + 2LL * k) = *(_WORD *)(v28 + 136);
              v22 = v30 < *(unsigned __int16 *)(a1 + 22) ? v30 : 0;
              break;
            }
            v22 = v30 < v24 ? v30 : 0;
          }
          if ( v25 == v22 )
          {
            v3 = -1073741595;
            goto LABEL_46;
          }
        }
      }
    }
    v8 = v35;
    v14 = 0;
LABEL_41:
    if ( *(_BYTE *)(a1 + 1728) == 1 )
    {
      if ( !v14 )
      {
        v31 = 0;
        if ( v11 )
        {
          do
          {
            v32 = v31++;
            v4[v32 + 2] = *(unsigned __int16 *)(*(_QWORD *)(a1 + 872) + 2 * v32);
          }
          while ( v31 < v1[2] );
        }
      }
      NvmeControllerSetStorMQProperty(a1, 0x80000006, v8, 1, (__int64)v4);
    }
LABEL_46:
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'RCaR');
    }
    if ( v3 >= 0 )
    {
      return (unsigned int)v3;
    }
    goto LABEL_49;
  }
LABEL_6:
  v3 = -1073741670;
LABEL_49:
  v33 = *(void **)(a1 + 872);
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 'RCaR');
    *(_QWORD *)(a1 + 872) = 0LL;
  }
  return (unsigned int)v3;
}
