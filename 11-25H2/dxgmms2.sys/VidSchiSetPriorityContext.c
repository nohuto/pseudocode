/*
 * XREFs of VidSchiSetPriorityContext
 * Callers:
 *     VidSchSetAbsolutePriorityContext
 *     VidSchSetPriorityContext
 *     VidSchSubmitCommand
 *     VidSchSubmitGlobalCommand
 *     VidSchSubmitPagingCommand
 * Callees:
 *     ?VidSchiStartExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K@Z
 *     ?VidSchiStopExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K1@Z
 *     ?VidSchiUpdateReadyBitsInNewPriority@@YAXPEAU_VIDSCH_NODE@@PEAU_VIDSCH_CONTEXT@@@Z
 *     McTemplateK0pqqttttqq_EtwWriteTransfer
 *     VidSchiNotifyContextPriorityChange
 *     VidSchiNotifyContextQosChange
 */

void __fastcall VidSchiSetPriorityContext(struct _VIDSCH_CONTEXT *a1, unsigned int a2, int a3, char a4)
{
  __int64 v4; // rsi
  __int64 v6; // r13
  char v7; // r12
  __int64 v9; // r14
  char v11; // r15
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 *v14; // rbx
  __int64 v15; // rax
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int64 **v18; // rcx
  __int64 v19; // rcx
  __int64 QuadPart; // rbx
  __int64 v22; // rdx
  struct _VIDSCH_CONTEXT *v23; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp+8h] BYREF
  char v26; // [rsp+D8h] [rbp+20h]

  v4 = *((_QWORD *)a1 + 12);
  v6 = a2;
  v7 = 0;
  v9 = *(_QWORD *)(v4 + 24);
  v11 = 0;
  v26 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 1984), &LockHandle);
  if ( a4 && !*((_BYTE *)a1 + 920) && *((_DWORD *)a1 + 34) != a3 )
  {
    *((_DWORD *)a1 + 34) = a3;
    v26 = 1;
  }
  if ( *((_DWORD *)a1 + 102) != (_DWORD)v6 )
  {
    v12 = *((unsigned int *)a1 + 103);
    v13 = gulPriorityToPriorityClass[v6];
    *((_DWORD *)a1 + 103) = gulPublicPriorityToSchedulingPriority[v6];
    *((_DWORD *)a1 + 102) = v6;
    *((_QWORD *)a1 + 60) = *(_QWORD *)(v9 + 8 * v13 + 2880);
    *((_QWORD *)a1 + 61) = *(_QWORD *)(v9 + 8 * v13 + 2928);
    if ( (*((_DWORD *)a1 + 48) & 2) == 0 )
    {
      *((_QWORD *)a1 + 56) = *((_QWORD *)a1 + 60);
    }
    if ( (_DWORD)v12 != *((_DWORD *)a1 + 103) )
    {
      v7 = 1;
      if ( (*((_DWORD *)a1 + 48) & 1) != 0 )
      {
        v14 = (__int64 *)((char *)a1 + 8);
        v15 = *((_QWORD *)a1 + 1);
        if ( *(struct _VIDSCH_CONTEXT **)(v15 + 8) != (struct _VIDSCH_CONTEXT *)((char *)a1 + 8)
          || (v16 = (__int64 **)*((_QWORD *)a1 + 2), *v16 != v14)
          || (*v16 = (__int64 *)v15,
              *(_QWORD *)(v15 + 8) = v16,
              VidSchiUpdateReadyBitsInNewPriority((struct _VIDSCH_NODE *)v4, a1),
              v17 = v4 + 16 * (*((unsigned int *)a1 + 103) + 137LL),
              v18 = *(__int64 ***)(v17 + 8),
              *v18 != (__int64 *)v17) )
        {
          __fastfail(3u);
        }
        *v14 = v17;
        *((_QWORD *)a1 + 2) = v18;
        *v18 = v14;
        *(_QWORD *)(v17 + 8) = v14;
        if ( *(_QWORD *)(v4 + 16 * (v12 + 137)) == v4 + 16 * (v12 + 137) )
        {
          *(_DWORD *)(v4 + 1896) &= ~(1 << v12);
        }
        v11 = 1;
      }
      if ( (*((_DWORD *)a1 + 48) & 2) != 0 )
      {
        ++*(_DWORD *)(v4 + 4LL * *((unsigned int *)a1 + 103) + 1904);
        v19 = *((unsigned int *)a1 + 103);
        if ( *(_DWORD *)(v4 + 4 * v19 + 1904) == 1 )
        {
          *(_DWORD *)(v4 + 1900) |= 1 << v19;
        }
        if ( (*(_DWORD *)(v4 + 4 * v12 + 1904))-- == 1 )
        {
          *(_DWORD *)(v4 + 1900) &= ~(1 << v12);
        }
        if ( *(struct _VIDSCH_CONTEXT **)(v4 + 8LL * *(unsigned int *)(v4 + 1584) + 1592) == a1 )
        {
          PerformanceFrequency.QuadPart = 0LL;
          QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
          VidSchiStopExecutionTimeAtThisPriority(v4, v12, QuadPart, PerformanceFrequency.QuadPart);
          VidSchiStartExecutionTimeAtThisPriority((struct _VIDSCH_NODE *)v4, *((_DWORD *)a1 + 103), QuadPart);
        }
        v11 = 1;
      }
      if ( (byte_140082201 & 1) != 0 )
      {
        v22 = *((unsigned int *)a1 + 34);
        if ( (unsigned int)v22 > 2 && (unsigned int)(v22 - 5) >= 2 )
        {
          v22 = 1LL;
        }
        v23 = (struct _VIDSCH_CONTEXT *)*((_QWORD *)a1 + 7);
        if ( !v23 || (*((_DWORD *)a1 + 28) & 0x40) != 0 )
        {
          v23 = a1;
        }
        McTemplateK0pqqttttqq_EtwWriteTransfer(
          *((unsigned int *)a1 + 33),
          v22,
          *(unsigned __int8 *)(v9 + 7063),
          v23,
          *((_DWORD *)a1 + 102),
          *((_DWORD *)a1 + 103),
          *(unsigned __int8 *)(v9 + 7062),
          *(unsigned __int8 *)(v9 + 7064),
          *(unsigned __int8 *)(v9 + 7065),
          *(unsigned __int8 *)(v9 + 7063),
          *((_DWORD *)a1 + 33),
          v22);
      }
      if ( v11 )
      {
        *(_QWORD *)(v9 + 1480) = SharedUserData.TickCountQuad;
        KeSetEvent((PRKEVENT)(v9 + 1448), 0, 0);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    VidSchiNotifyContextPriorityChange((__int64)a1);
  }
  if ( v26 )
  {
    VidSchiNotifyContextQosChange((__int64)a1);
  }
}
