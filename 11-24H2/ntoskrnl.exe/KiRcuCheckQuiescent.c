/*
 * XREFs of KiRcuCheckQuiescent
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     KeRcuReadUnlock
 *     KiDispatchInterrupt
 *     KiRetireDpcList
 * Callees:
 *     KeDisableInterrupts
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 */

void __fastcall KiRcuCheckQuiescent(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 *v3; // rcx
  bool v4; // al
  __int64 *v5; // rdi
  bool v6; // r8
  __int64 *v7; // rax
  __int64 v8; // rax
  bool v9; // r8
  __int64 v10; // rcx
  __int64 **v11; // rax
  __int64 *v12; // rcx
  __int64 **v13; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  bool v16; // al
  struct _KPRCB *v17; // rcx
  unsigned __int32 *v18; // r8
  unsigned __int32 v19; // eax
  __int64 v20; // rdx
  unsigned __int32 v21; // ett
  struct _KPRCB *v22; // rcx
  unsigned __int32 *v23; // r8
  unsigned __int32 v24; // eax
  __int64 v25; // rdx
  unsigned __int32 v26; // ett
  unsigned __int32 v27; // eax
  __int64 v28; // rdx
  unsigned __int32 v29; // ett
  unsigned __int32 v30; // ett
  signed __int32 v31[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 32) > 1u )
  {
    return;
  }
  if ( *(_QWORD *)(a1 + 14584) )
  {
    v4 = KeDisableInterrupts();
    v5 = *(__int64 **)(a1 + 14584);
    v6 = v4;
    if ( v5 )
    {
      v7 = (__int64 *)*v5;
      if ( *(v5 - 1) )
      {
        if ( v5 != v7 )
        {
          *(_QWORD *)(a1 + 14584) = v7;
        }
      }
      else
      {
        if ( v7 == v5 )
        {
          *(_QWORD *)(a1 + 14584) = 0LL;
        }
        else
        {
          *(_QWORD *)(a1 + 14584) = v7;
          v12 = (__int64 *)*v5;
          v13 = (__int64 **)v5[1];
          if ( *(__int64 **)(*v5 + 8) != v5 || *v13 != v5 )
          {
LABEL_20:
            __fastfail(3u);
          }
          *v13 = v12;
          v12[1] = (__int64)v13;
        }
        v8 = v5[6];
        *v5 = 0LL;
        v5[2] = *(_QWORD *)(v8 + 56);
      }
      if ( v6 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v19 = *SchedulerAssist;
          do
          {
            v20 = v19;
            LODWORD(v20) = v19 & 0xFFDFFFFF;
            v21 = v19;
            v19 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v19 & 0xFFDFFFFF, v19);
          }
          while ( v21 != v19 );
          if ( (v19 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v20, SchedulerAssist);
          }
        }
        _enable();
      }
      if ( v5[2] == v5[3] )
      {
        goto LABEL_3;
      }
      if ( (*(_QWORD *)v5[5] & *(_QWORD *)(v5[4] + 40)) == 0LL )
      {
        if ( (unsigned int)KiSrcuReportQuiescent((__int64)(v5 - 1), v5[2]) )
        {
          KiSrcuFlushCompleted(v5[6]);
        }
        goto LABEL_3;
      }
      v9 = KeDisableInterrupts();
      if ( !*v5 )
      {
        v10 = *(_QWORD *)(a1 + 14584);
        if ( v10 )
        {
          v11 = *(__int64 ***)(v10 + 8);
          if ( *v11 != (__int64 *)v10 )
          {
            goto LABEL_20;
          }
          *v5 = v10;
          v5[1] = (__int64)v11;
          *v11 = v5;
          *(_QWORD *)(v10 + 8) = v5;
        }
        else
        {
          v5[1] = (__int64)v5;
          *v5 = (__int64)v5;
          *(_QWORD *)(a1 + 14584) = v5;
        }
      }
      if ( !v9 )
      {
        goto LABEL_3;
      }
      v22 = KeGetCurrentPrcb();
      v23 = (unsigned __int32 *)v22->SchedulerAssist;
      if ( !v23 )
      {
LABEL_38:
        _enable();
        goto LABEL_3;
      }
      _m_prefetchw(v23);
      v24 = *v23;
      do
      {
        v25 = v24;
        LODWORD(v25) = v24 & 0xFFDFFFFF;
        v26 = v24;
        v24 = _InterlockedCompareExchange((volatile signed __int32 *)v23, v24 & 0xFFDFFFFF, v24);
      }
      while ( v26 != v24 );
    }
    else
    {
      if ( !v4 )
      {
        goto LABEL_3;
      }
      v22 = KeGetCurrentPrcb();
      v23 = (unsigned __int32 *)v22->SchedulerAssist;
      if ( !v23 )
      {
        goto LABEL_38;
      }
      _m_prefetchw(v23);
      v24 = *v23;
      do
      {
        v25 = v24;
        LODWORD(v25) = v24 & 0xFFDFFFFF;
        v30 = v24;
        v24 = _InterlockedCompareExchange((volatile signed __int32 *)v23, v24 & 0xFFDFFFFF, v24);
      }
      while ( v30 != v24 );
    }
    if ( (v24 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v22, v25, v23);
    }
    goto LABEL_38;
  }
LABEL_3:
  if ( *(_BYTE *)(a1 + 14565) && !*(_DWORD *)(a1 + 14560) )
  {
    v16 = KeDisableInterrupts();
    if ( *(_BYTE *)(a1 + 14565) && !*(_DWORD *)(a1 + 14560) )
    {
      *(_BYTE *)(a1 + 14565) = 0;
      _InterlockedOr(v31, 0);
      *(_QWORD *)(a1 + 14568) = qword_140F21E08;
    }
    if ( v16 )
    {
      v17 = KeGetCurrentPrcb();
      v18 = (unsigned __int32 *)v17->SchedulerAssist;
      if ( v18 )
      {
        _m_prefetchw(v18);
        v27 = *v18;
        do
        {
          v28 = v27;
          LODWORD(v28) = v27 & 0xFFDFFFFF;
          v29 = v27;
          v27 = _InterlockedCompareExchange((volatile signed __int32 *)v18, v27 & 0xFFDFFFFF, v27);
        }
        while ( v29 != v27 );
        if ( (v27 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v17, v28, v18);
        }
      }
      _enable();
    }
  }
  v2 = *(_QWORD *)(a1 + 14568);
  if ( v2 != *(_QWORD *)(a1 + 14576) )
  {
    v3 = (unsigned __int64 *)((char *)&KiRcuData + 32 * *(unsigned int *)(a1 + 36));
    if ( (*(_QWORD *)(v3[1] + 56) & *v3) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v3, v2) )
      {
        KiRcuFlushCompleted(*(unsigned __int8 *)(a1 + 14566));
      }
    }
  }
}
