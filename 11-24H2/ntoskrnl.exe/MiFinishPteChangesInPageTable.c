/*
 * XREFs of MiFinishPteChangesInPageTable
 * Callers:
 *     MiWriteAwePtes
 * Callees:
 *     Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiApplyLazyStampToAwePtes
 *     MiFlushGraphicsPtes
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdateAwePageTable
 */

void *__fastcall MiFinishPteChangesInPageTable(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // edx
  bool v6; // zf
  void *result; // rax
  int v8; // ebp
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  unsigned __int64 LeafVa; // rax
  __int64 v13; // r11
  __int64 v14; // r9
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r9
  volatile signed __int32 *v17; // r8
  int v18; // r10d
  unsigned __int64 v19; // rcx
  unsigned int v20; // eax

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
  {
    MiFlushTbList(v3);
    MiReleaseProcessorFlushList();
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline();
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 168) + 8LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (v5 & 0x10) == 0 )
    {
      goto LABEL_10;
    }
    v6 = (*(_DWORD *)(a1 + 20) & 1) == 0;
  }
  else
  {
    v6 = (v5 & 0x10) == 0;
  }
  if ( !v6 && *(_QWORD *)(a1 + 48) )
  {
    MiApplyLazyStampToAwePtes(a1);
  }
LABEL_10:
  result = (void *)MiUpdateAwePageTable(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16));
  v8 = (int)result;
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( (*(_DWORD *)(a1 + 20) & 8) != 0 )
    {
      v9 = *(_QWORD *)(a1 + 24);
      if ( v9 )
      {
        MiFlushGraphicsPtes(v9, ((*(_QWORD *)(a1 + 32) - v9) >> 3) + 1);
        *(_QWORD *)(a1 + 24) = 0LL;
      }
    }
    MI_READ_PTE_LOCK_FREE(*(_QWORD *)a1);
    MiUnlockPageTable(*(_QWORD *)(a1 + 40), *(_QWORD *)a1);
    if ( (*(_DWORD *)(a1 + 152) & 1) != 0
      && !*(_DWORD *)(a1 + 156)
      && (v8 == 1 || v8 == 2 && (*(_DWORD *)(a1 + 20) & 2) == 0) )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 48LL);
      if ( v11 )
      {
        LeafVa = MiGetLeafVa(*(_QWORD *)a1);
        v10 = (*(_DWORD *)(v14 + 24) & 0xFFFFFE00 | ((unsigned __int64)*(unsigned __int8 *)(v14 + 32) << 32)) << 12;
        v15 = ((LeafVa & 0xFFFFFFFFFFE00000uLL) - v10) >> 21;
        if ( v15 < v11 )
        {
          v16 = (((LeafVa & 0xFFFFFFFFFFE00000uLL) - v10) >> 21) & 0x1F;
          v10 = 1LL;
          v17 = (volatile signed __int32 *)(*(_QWORD *)(v13 + 56) + 4 * (v15 >> 5));
          if ( v16 + 1 > 0x20 )
          {
            if ( (v15 & 0x1F) == 0 )
            {
              goto LABEL_28;
            }
            v18 = v15 & 0x1F;
            _InterlockedOr(v17++, ((1 << (32 - v18)) - 1) << v16);
            v10 = 1LL - (unsigned int)(32 - v18);
            if ( v10 >= 0x20 )
            {
              v19 = v10 >> 5;
              v10 += -32LL * (v10 >> 5);
              do
              {
                *v17++ = -1;
                --v19;
              }
              while ( v19 );
            }
            if ( v10 )
            {
LABEL_28:
              _InterlockedOr(v17, (1 << v10) - 1);
            }
          }
          else
          {
            _InterlockedOr(v17, 1 << v16);
          }
        }
      }
    }
    LOBYTE(v10) = *(_BYTE *)(a1 + 176);
    MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 40), v10);
    *(_DWORD *)(a1 + 20) &= ~4u;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
    v20 = *(_DWORD *)(a1 + 72);
    LOBYTE(v2) = (v20 & 0x1F) != 0;
    return memset_0(*(void **)(a1 + 80), 0, 4 * ((v20 >> 5) + v2));
  }
  return result;
}
