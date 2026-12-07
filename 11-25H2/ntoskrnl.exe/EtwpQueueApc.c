/*
 * XREFs of EtwpQueueApc
 * Callers:
 *     EtwpApcPoolDpc
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpLogKernelEvent
 *     EtwpQueueStackWalkApc
 *     EtwpStackTraceDispatcher
 * Callees:
 *     EtwpPopFreeApcEntry
 *     EtwpQueueApcPoolDpc
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeInsertQueueApc
 *     KeRemoveQueueApc
 *     KeTryToInsertQueueApc
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpQueueApc(
        volatile signed __int32 *SystemArgument1,
        struct _KTHREAD *a2,
        unsigned __int8 a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v12; // r14d
  int MiscFlags; // eax
  __int64 v14; // rcx
  signed __int64 *v15; // r8
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  _SLIST_ENTRY *v18; // rbp
  _SLIST_ENTRY *v19; // rdi
  __int64 v20; // rcx
  char inserted; // al
  __int32 v22; // ecx

  v12 = -1073741823;
  if ( a2 != KeGetCurrentThread()
    || a2->Process->FreezeCount + ((*(_DWORD *)&a2->Process->0 >> 3) & 1)
    || a2->SuspendCount )
  {
    return v12;
  }
  if ( a2 != KeGetCurrentPrcb()->IdleThread )
  {
    MiscFlags = a2->MiscFlags;
    if ( (MiscFlags & 0x400) == 0 )
    {
      if ( (MiscFlags & 0x4000) != 0 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)SystemArgument1 + 1360LL) + 704LL)
                        + 8LL * **(unsigned int **)SystemArgument1);
        v15 = (signed __int64 *)(*(_QWORD *)v14
                               + *(_DWORD *)(v14 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v14 + 20)));
        _m_prefetchw(v15);
        v16 = *v15;
        do
        {
          if ( (v16 & 1) != 0 )
          {
            return v12;
          }
          v17 = v16;
          v16 = _InterlockedCompareExchange64(v15, v16 + 2, v16);
        }
        while ( v17 != v16 );
        v18 = EtwpPopFreeApcEntry((__int64)SystemArgument1, a3);
        if ( v18 )
        {
          if ( *(_DWORD *)(*(_QWORD *)SystemArgument1 + 320LL) )
          {
            v19 = v18 - 7;
            v18[2].Next = a5;
            *((_QWORD *)&v18[1].Next + 1) = a4;
            *((_QWORD *)&v19[2].Next + 1) = EtwpCancelApcThunk;
            LOWORD(v19[5].Next) = 0;
            v19[2].Next = (_SLIST_ENTRY *)EtwpApcPoolThunk;
            v19[3].Next = (_SLIST_ENTRY *)EtwpApcPoolThunk;
            v20 = (__int64)&v18[-7];
            LOWORD(v19->Next) = 18;
            BYTE2(v19->Next) = 88;
            *((_QWORD *)&v19->Next + 1) = a2;
            *((_QWORD *)&v19[3].Next + 1) = a6;
            BYTE2(v19[5].Next) = 0;
            if ( a3 > 2u )
            {
              inserted = KeTryToInsertQueueApc(v20, a7, a8);
            }
            else
            {
              inserted = KeInsertQueueApc(v20, a7, a8, 0LL);
            }
            if ( *(_DWORD *)(*(_QWORD *)SystemArgument1 + 320LL) )
            {
              if ( inserted )
              {
                _InterlockedIncrement(SystemArgument1 + 44);
                v22 = *((_DWORD *)SystemArgument1 + 44);
                if ( v22 > *((_DWORD *)SystemArgument1 + 45) )
                {
                  _InterlockedExchange(SystemArgument1 + 45, v22);
                }
                return 0LL;
              }
              if ( a3 > 2u )
              {
                v12 = EtwpQueueApcPoolDpc((char *)SystemArgument1, (__int64)a2, a4, (__int64)a5, a6, a7, a8);
              }
            }
            else if ( inserted && !KeRemoveQueueApc((__int64)&v18[-7]) )
            {
              return 0LL;
            }
          }
          RtlpInterlockedPushEntrySList((PSLIST_HEADER)SystemArgument1 + 2, v18);
        }
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)SystemArgument1 + 1360LL) + 704LL)
                                         + 8LL * **(unsigned int **)SystemArgument1),
          1u);
      }
      return v12;
    }
  }
  return 3221225485LL;
}
