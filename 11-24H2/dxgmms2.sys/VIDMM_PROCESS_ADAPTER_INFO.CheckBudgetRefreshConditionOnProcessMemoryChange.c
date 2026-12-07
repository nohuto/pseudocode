/*
 * XREFs of ?CheckBudgetRefreshConditionOnProcessMemoryChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 * Callers:
 *     VidMmSubmitPacket
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ?TotalDemotedCommitment@VIDMM_PROCESS_BUDGET_STATE@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_PROCESS_ADAPTER_INFO::CheckBudgetRefreshConditionOnProcessMemoryChange(
        VIDMM_PROCESS_ADAPTER_INFO *this)
{
  char v1; // bp
  __int64 v2; // rsi
  char *v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // r9d
  int v9; // r9d
  __int64 v10; // r11
  _QWORD *v11; // r10
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // r14
  unsigned int v17; // edi
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 i; // r9
  __int64 v21; // rcx
  struct _RTL_BALANCED_NODE *v22; // rcx
  _QWORD *j; // rax
  _QWORD **v24; // rcx
  _QWORD *v25; // rdx
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _BYTE v29[8]; // [rsp+50h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-40h]
  int v31; // [rsp+60h] [rbp-38h]

  v1 = 0;
  v2 = 0LL;
  if ( !*(_DWORD *)(*(_QWORD *)this + 6944LL) )
  {
    return;
  }
  v4 = (char *)this + 48;
  do
  {
    v5 = *((_QWORD *)this + 2) + 304LL * (unsigned __int16)v2;
    if ( v4 && *((struct _KTHREAD **)v4 + 1) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1512;
      DxgkLogInternalTriageEvent(
        v27,
        262146LL,
        v28,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1512LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v4, 0) )
    {
      if ( bTracingEnabled )
      {
        v8 = *((_DWORD *)v4 + 6);
        if ( v8 != -1 && (byte_140082241 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v6, &EventBlockThread, v7, v8);
        }
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v4 + 4);
    v9 = 0;
    v10 = 0LL;
    v11 = (_QWORD *)(v5 + 192);
    while ( v9 < 2 )
    {
      v12 = *(v11 - 6);
      if ( v9 == 1 )
      {
        v13 = VIDMM_PROCESS_BUDGET_STATE::TotalDemotedCommitment((VIDMM_PROCESS_BUDGET_STATE *)(v5 + 8));
        v12 = v13 + v14;
      }
      v15 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40232LL) + 8 * v2) + v10 + 536);
      if ( v12 > *v11 * (v15 + 100) / 0x64uLL || v12 < *v11 * (100 - v15) / 0x64uLL )
      {
        v1 = 1;
        break;
      }
      ++v9;
      ++v11;
      v10 += 24LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)v4 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v4, 0);
    KeLeaveCriticalRegion();
    v16 = *(_QWORD *)this;
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < *(_DWORD *)(*(_QWORD *)this + 6944LL) );
  if ( !v1 )
  {
    return;
  }
  PushLock = (PULONG_PTR)&VIDMM_PARTITION::_PartitionLock;
  ExAcquirePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  v17 = *(_DWORD *)(v16 + 6944);
  v18 = 0LL;
  v31 = 1;
LABEL_21:
  if ( (unsigned int)v18 >= v17 )
  {
    v31 = 0;
    ExReleasePushLockSharedEx(PushLock, 0);
    return;
  }
  v19 = 0LL;
  for ( i = 552LL; ; i += 24LL )
  {
    if ( i >= 600 )
    {
      v18 = (unsigned int)(v18 + 1);
      goto LABEL_21;
    }
    v21 = *(_QWORD *)(*(_QWORD *)(v16 + 40232) + 8 * v18);
    if ( (*(_BYTE *)(i + v21) & 1) == 0 )
    {
      break;
    }
    v22 = VIDMM_PARTITION::_PartitionTree;
    for ( j = 0LL; v22; v22 = v22->Children[0] )
    {
      j = v22->Children;
    }
    while ( j )
    {
      if ( *(_BYTE *)(*(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v16 + 24) + 240LL) + j[5] + 24)
                    + 344LL * (unsigned int)v18
                    + 136) )
      {
        v31 = 0;
        ExReleasePushLockSharedEx(PushLock, 0);
        goto LABEL_45;
      }
      v24 = (_QWORD **)j[1];
      v25 = j;
      if ( v24 )
      {
        v26 = *v24;
        for ( j = (_QWORD *)j[1]; v26; v26 = (_QWORD *)*v26 )
        {
          j = v26;
        }
      }
      else
      {
        for ( j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL); j; j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (_QWORD *)*j == v25 )
          {
            break;
          }
          v25 = j;
        }
      }
    }
LABEL_28:
    v19 += 344LL;
  }
  if ( !*(_BYTE *)(v19 + v21 + 720) )
  {
    goto LABEL_28;
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v29);
LABEL_45:
  _InterlockedIncrement64((volatile signed __int64 *)(v16 + 44664));
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(*(_QWORD *)v16 + 8LL) )
  {
    KeSetEvent(*(PRKEVENT *)(*(_QWORD *)v16 + 24LL), 0, 0);
  }
}
