/*
 * XREFs of NtfsGrowMcbArray @ 0x140011314
 * Callers:
 *     NtfsInsertNewRange @ 0x1400106AC (NtfsInsertNewRange.c)
 *     NtfsSwapMcbs @ 0x14004C5F0 (NtfsSwapMcbs.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEnchainNewMcbs @ 0x140010AD0 (NtfsEnchainNewMcbs.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

char __fastcall NtfsGrowMcbArray(__int64 a1)
{
  __int64 v1; // rsi
  bool v3; // zf
  struct _LOOKASIDE_LIST_EX *v4; // rcx
  _OWORD *v5; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _OWORD *v10; // rcx
  __int64 *v11; // rax
  _OWORD *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  char *PoolWithTag; // rax
  char *v17; // rbp
  const void *v19; // rdx
  unsigned int i; // ecx
  char *v21; // rdx
  __int64 v22; // rax
  unsigned int v23; // r8d

  v1 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v1 != 1 )
  {
    v14 = (unsigned int)(v1 + 8);
    if ( (unsigned int)v14 < (unsigned int)v1 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_38;
      v23 = 3935688;
    }
    else
    {
      v15 = 32 * v14;
      if ( v15 <= 0xFFFFFFFF )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(
                                (POOL_TYPE)*(unsigned __int16 *)(a1 + 10),
                                (unsigned int)v15,
                                0x6D66744Eu);
        v17 = PoolWithTag;
        if ( PoolWithTag )
        {
          v19 = *(const void **)(a1 + 24);
          *(_DWORD *)(a1 + 16) += 8;
          v13 = v1;
          memmove(PoolWithTag, v19, 32 * v1);
          for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
          {
            v21 = &v17[32 * i];
            v22 = *((_QWORD *)v21 + 2);
            if ( v22 )
              *(_QWORD *)(v22 + 32) = v21;
          }
          if ( (unsigned int)v1 > 3 )
            ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
          *(_QWORD *)(a1 + 24) = v17;
          goto LABEL_32;
        }
        return 0;
      }
      if ( !NtfsStatusDebugFlags )
LABEL_38:
        ExRaiseStatus(-1073741437);
      v23 = 3935692;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v23);
    goto LABEL_38;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) )
  {
    v3 = *(_WORD *)(a1 + 10) == 1;
    v4 = &NtfsPagedMcbEntryLookasideList;
    if ( !v3 )
      v4 = &NtfsNonPagedMcbEntryLookasideList;
    v5 = ExAllocateFromLookasideListEx(v4);
    v6 = (__int64)v5;
    if ( v5 )
    {
      if ( PoolType == PagedPool )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        NtfsEnchainNewMcbs();
        if ( *(_WORD *)(a1 + 10) == 1 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) )
        {
          v7 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
          v8 = *v7;
          if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v9 = (_QWORD *)v7[1], (_QWORD *)*v9 != v7) )
LABEL_15:
            __fastfail(3u);
          *v9 = v8;
          *(_QWORD *)(v8 + 8) = v9;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) = 0LL;
          --NtfsMcbCurrentLevel;
        }
        v10 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
        *(_OWORD *)v6 = *v10;
        *(_OWORD *)(v6 + 16) = v10[1];
        *(_OWORD *)(v6 + 32) = v10[2];
        *(_OWORD *)(v6 + 48) = v10[3];
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v6;
        if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 512LL) & 0x400000) != 0 )
        {
          *(_QWORD *)(v6 + 8) = 0LL;
        }
        else
        {
          *(_QWORD *)(v6 + 16) = MEMORY[0xFFFFF78000000320];
          v11 = (__int64 *)qword_1400991A8;
          if ( *(__int64 **)qword_1400991A8 != &NtfsMcbLruQueue )
            goto LABEL_15;
          ++NtfsMcbCurrentLevel;
          *(_QWORD *)v6 = &NtfsMcbLruQueue;
          *(_QWORD *)(v6 + 8) = v11;
          *v11 = v6;
          qword_1400991A8 = v6;
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
      else
      {
        v12 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
        *v5 = *v12;
        v5[1] = v12[1];
        v5[2] = v12[2];
        v5[3] = v12[3];
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v5;
      }
      goto LABEL_20;
    }
    return 0;
  }
LABEL_20:
  *(_DWORD *)(a1 + 16) = 3;
  v13 = v1;
LABEL_32:
  memset((void *)(*(_QWORD *)(a1 + 24) + 32 * v13), 0, 32LL * (unsigned int)(*(_DWORD *)(a1 + 16) - v1));
  return 1;
}
