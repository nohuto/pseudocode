/*
 * XREFs of KiInsertNewDpcRuntime
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall KiInsertNewDpcRuntime(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // r15
  int v4; // ebx
  __int64 v6; // rdi
  __int64 result; // rax
  _QWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r8
  struct _KPRCB *v13; // rcx
  _DWORD *v14; // rdi
  __int64 v15; // rdx
  int v16; // ett
  __int64 v17; // rbx
  char *Pool2; // r14
  char v19; // cl
  unsigned __int64 v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // r9
  __int64 v23; // r11
  _QWORD *v24; // r8
  __int64 v25; // rdx
  void *v26; // rbp
  int v27; // eax
  __int64 v28; // r8
  struct _KPRCB *v29; // rcx
  unsigned __int32 *SchedulerAssist; // rdi
  unsigned __int32 v31; // eax
  __int64 v32; // rdx
  unsigned __int32 v33; // ett
  __int64 v34; // [rsp+60h] [rbp+8h]
  __int64 v36; // [rsp+78h] [rbp+20h]

  CurrentPrcb = KeGetCurrentPrcb();
  v4 = *(_DWORD *)(a1 + 4) >> 5;
  v6 = a2;
  if ( *(_DWORD *)a1 >= (unsigned int)(2 * v4) )
  {
    v17 = (unsigned int)(2 * v4);
    if ( (unsigned int)v17 < 4 )
    {
      v17 = 4LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v17, 'thrD');
    if ( Pool2 )
    {
      _disable();
      KxAcquireSpinLock(&CurrentPrcb->DpcData[0].DpcLock);
      if ( (((_DWORD)v17 - 1) & (unsigned int)v17) != 0 )
      {
        v19 = -1;
        do
        {
          ++v19;
          LODWORD(v17) = (unsigned int)v17 >> 1;
        }
        while ( (_DWORD)v17 );
        v17 = (unsigned int)(1 << v19);
      }
      if ( (unsigned int)v17 > 0x4000000 )
      {
        v17 = 0x4000000LL;
      }
      v20 = (unsigned int)v17;
      if ( Pool2 > &Pool2[8 * v17] )
      {
        v20 = 0LL;
      }
      if ( v20 )
      {
        memset64(Pool2, a1 | 1, v20);
      }
      v21 = 0;
      v22 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
      if ( (*(_DWORD *)(a1 + 4) & 0xFFFFFFE0) != 0 )
      {
        do
        {
          v23 = *(_QWORD *)(a1 + 8);
          while ( 1 )
          {
            v24 = *(_QWORD **)(v23 + 8LL * v21);
            if ( ((unsigned __int8)v24 & 1) != 0 )
            {
              break;
            }
            *(_QWORD *)(v23 + 8LL * v21) = *v24;
            v34 = v22 & v24[1];
            v25 = (37
                 * (BYTE6(v34)
                  + 37
                  * (BYTE5(v34)
                   + 37
                   * (BYTE4(v34)
                    + 37 * (BYTE3(v34) + 37 * (BYTE2(v34) + 37 * (BYTE1(v34) + 37 * ((unsigned __int8)v34 + 11623883)))))))
                 + HIBYTE(v34)) & (unsigned int)(v17 - 1);
            *v24 = *(_QWORD *)&Pool2[8 * v25];
            *(_QWORD *)&Pool2[8 * v25] = v24;
          }
          ++v21;
        }
        while ( v21 < *(_DWORD *)(a1 + 4) >> 5 );
      }
      v26 = *(void **)(a1 + 8);
      v27 = (32 * v17) | *(_DWORD *)(a1 + 4) & 0x1F;
      *(_QWORD *)(a1 + 8) = Pool2;
      *(_DWORD *)(a1 + 4) = v27;
      KxReleaseSpinLock((volatile signed __int64 *)&CurrentPrcb->DpcData[0].DpcLock);
      v29 = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)v29->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v31 = *SchedulerAssist;
        do
        {
          v32 = v31;
          LODWORD(v32) = v31 & 0xFFDFFFFF;
          v33 = v31;
          v31 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v31 & 0xFFDFFFFF, v31);
        }
        while ( v33 != v31 );
        if ( (v31 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v29, v32, v28);
        }
      }
      _enable();
      if ( v26 )
      {
        ExFreePoolWithTag(v26, 0);
      }
      v6 = a2;
    }
  }
  result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'thrD');
  v9 = (_QWORD *)result;
  if ( result )
  {
    *(_QWORD *)(result + 8) = v6;
    *(_QWORD *)(result + 16) = a3;
    *(_BYTE *)(result + 24) = 1;
    _disable();
    KxAcquireSpinLock(&CurrentPrcb->DpcData[0].DpcLock);
    v36 = v9[1] & (-1LL << (*(_DWORD *)(a1 + 4) & 0x1F));
    v10 = *(_QWORD *)(a1 + 8);
    v11 = (37
         * (BYTE6(v36)
          + 37
          * (BYTE5(v36)
           + 37
           * (BYTE4(v36)
            + 37 * (BYTE3(v36) + 37 * (BYTE2(v36) + 37 * (BYTE1(v36) + 37 * ((unsigned __int8)v36 + 11623883)))))))
         + HIBYTE(v36)) & (unsigned int)((*(_DWORD *)(a1 + 4) >> 5) - 1);
    *v9 = *(_QWORD *)(v10 + 8 * v11);
    *(_QWORD *)(v10 + 8 * v11) = v9;
    ++*(_DWORD *)a1;
    result = KxReleaseSpinLock((volatile signed __int64 *)&CurrentPrcb->DpcData[0].DpcLock);
    v13 = KeGetCurrentPrcb();
    v14 = v13->SchedulerAssist;
    if ( v14 )
    {
      _m_prefetchw(v14);
      LODWORD(result) = *v14;
      do
      {
        v15 = (unsigned int)result;
        LODWORD(v15) = result & 0xFFDFFFFF;
        v16 = result;
        result = (unsigned int)_InterlockedCompareExchange(v14, result & 0xFFDFFFFF, result);
      }
      while ( v16 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick(v13, v15, v12);
      }
    }
    _enable();
  }
  return result;
}
