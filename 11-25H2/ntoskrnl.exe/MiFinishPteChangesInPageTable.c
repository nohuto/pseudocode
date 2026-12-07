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

void *__fastcall MiFinishPteChangesInPageTable(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v7; // edx
  bool v8; // zf
  void *result; // rax
  int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  unsigned __int64 LeafVa; // rax
  __int64 v15; // r11
  __int64 v16; // r9
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r9
  volatile signed __int32 *v19; // r8
  int v20; // r10d
  unsigned __int64 v21; // rcx
  unsigned int v22; // eax

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 )
  {
    MiFlushTbList(v5, a2, a3);
    MiReleaseProcessorFlushList();
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline();
  v7 = *(_DWORD *)(*(_QWORD *)(a1 + 168) + 8LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (v7 & 0x10) == 0 )
    {
      goto LABEL_10;
    }
    v8 = (*(_DWORD *)(a1 + 20) & 1) == 0;
  }
  else
  {
    v8 = (v7 & 0x10) == 0;
  }
  if ( !v8 && *(_QWORD *)(a1 + 48) )
  {
    MiApplyLazyStampToAwePtes(a1);
  }
LABEL_10:
  result = (void *)MiUpdateAwePageTable(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16));
  v10 = (int)result;
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( (*(_DWORD *)(a1 + 20) & 8) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 24);
      if ( v11 )
      {
        MiFlushGraphicsPtes(v11, ((*(_QWORD *)(a1 + 32) - v11) >> 3) + 1);
        *(_QWORD *)(a1 + 24) = 0LL;
      }
    }
    MI_READ_PTE_LOCK_FREE(*(_QWORD *)a1);
    MiUnlockPageTable(*(_QWORD *)(a1 + 40), *(_QWORD *)a1);
    if ( (*(_DWORD *)(a1 + 152) & 1) != 0
      && !*(_DWORD *)(a1 + 156)
      && (v10 == 1 || v10 == 2 && (*(_DWORD *)(a1 + 20) & 2) == 0) )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 48LL);
      if ( v13 )
      {
        LeafVa = MiGetLeafVa(*(_QWORD *)a1);
        v12 = (*(_DWORD *)(v16 + 24) & 0xFFFFFE00 | ((unsigned __int64)*(unsigned __int8 *)(v16 + 32) << 32)) << 12;
        v17 = ((LeafVa & 0xFFFFFFFFFFE00000uLL) - v12) >> 21;
        if ( v17 < v13 )
        {
          v18 = (((LeafVa & 0xFFFFFFFFFFE00000uLL) - v12) >> 21) & 0x1F;
          v12 = 1LL;
          v19 = (volatile signed __int32 *)(*(_QWORD *)(v15 + 56) + 4 * (v17 >> 5));
          if ( v18 + 1 > 0x20 )
          {
            if ( (v17 & 0x1F) == 0 )
            {
              goto LABEL_28;
            }
            v20 = v17 & 0x1F;
            _InterlockedOr(v19++, ((1 << (32 - v20)) - 1) << v18);
            v12 = 1LL - (unsigned int)(32 - v20);
            if ( v12 >= 0x20 )
            {
              v21 = v12 >> 5;
              v12 += -32LL * (v12 >> 5);
              do
              {
                *v19++ = -1;
                --v21;
              }
              while ( v21 );
            }
            if ( v12 )
            {
LABEL_28:
              _InterlockedOr(v19, (1 << v12) - 1);
            }
          }
          else
          {
            _InterlockedOr(v19, 1 << v18);
          }
        }
      }
    }
    LOBYTE(v12) = *(_BYTE *)(a1 + 176);
    MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 40), v12);
    *(_DWORD *)(a1 + 20) &= ~4u;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
    v22 = *(_DWORD *)(a1 + 72);
    LOBYTE(v4) = (v22 & 0x1F) != 0;
    return memset_0(*(void **)(a1 + 80), 0, 4 * ((v22 >> 5) + v4));
  }
  return result;
}
