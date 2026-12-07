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

void __fastcall KiRcuCheckQuiescent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  unsigned __int64 *v6; // rcx
  __int64 v7; // r8
  bool v8; // al
  __int64 *v9; // rdi
  bool v10; // r8
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  bool v14; // r8
  __int64 v15; // rcx
  __int64 **v16; // rax
  __int64 *v17; // rcx
  __int64 **v18; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  bool v21; // al
  struct _KPRCB *v22; // rcx
  unsigned __int32 *v23; // r8
  unsigned __int32 v24; // eax
  __int64 v25; // rdx
  unsigned __int32 v26; // ett
  struct _KPRCB *v27; // rcx
  unsigned __int32 *v28; // r8
  unsigned __int32 v29; // eax
  __int64 v30; // rdx
  unsigned __int32 v31; // ett
  unsigned __int32 v32; // eax
  __int64 v33; // rdx
  unsigned __int32 v34; // ett
  unsigned __int32 v35; // ett
  signed __int32 v36[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 32) > 1u )
  {
    return;
  }
  if ( *(_QWORD *)(a1 + 14584) )
  {
    v8 = KeDisableInterrupts();
    v9 = *(__int64 **)(a1 + 14584);
    v10 = v8;
    if ( v9 )
    {
      v11 = (__int64 *)*v9;
      if ( *(v9 - 1) )
      {
        if ( v9 != v11 )
        {
          *(_QWORD *)(a1 + 14584) = v11;
        }
      }
      else
      {
        if ( v11 == v9 )
        {
          *(_QWORD *)(a1 + 14584) = 0LL;
        }
        else
        {
          *(_QWORD *)(a1 + 14584) = v11;
          v17 = (__int64 *)*v9;
          v18 = (__int64 **)v9[1];
          if ( *(__int64 **)(*v9 + 8) != v9 || *v18 != v9 )
          {
LABEL_20:
            __fastfail(3u);
          }
          *v18 = v17;
          v17[1] = (__int64)v18;
        }
        v12 = v9[6];
        *v9 = 0LL;
        v9[2] = *(_QWORD *)(v12 + 56);
      }
      if ( v10 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v24 = *SchedulerAssist;
          do
          {
            v25 = v24;
            LODWORD(v25) = v24 & 0xFFDFFFFF;
            v26 = v24;
            v24 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v24 & 0xFFDFFFFF, v24);
          }
          while ( v26 != v24 );
          if ( (v24 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v25, SchedulerAssist);
          }
        }
        _enable();
      }
      v13 = v9[2];
      if ( v13 == v9[3] )
      {
        goto LABEL_3;
      }
      if ( (*(_QWORD *)v9[5] & *(_QWORD *)(v9[4] + 40)) == 0LL )
      {
        if ( (unsigned int)KiSrcuReportQuiescent((__int64)(v9 - 1), v9[2], v13, a4) )
        {
          KiSrcuFlushCompleted(v9[6]);
        }
        goto LABEL_3;
      }
      v14 = KeDisableInterrupts();
      if ( !*v9 )
      {
        v15 = *(_QWORD *)(a1 + 14584);
        if ( v15 )
        {
          v16 = *(__int64 ***)(v15 + 8);
          if ( *v16 != (__int64 *)v15 )
          {
            goto LABEL_20;
          }
          *v9 = v15;
          v9[1] = (__int64)v16;
          *v16 = v9;
          *(_QWORD *)(v15 + 8) = v9;
        }
        else
        {
          v9[1] = (__int64)v9;
          *v9 = (__int64)v9;
          *(_QWORD *)(a1 + 14584) = v9;
        }
      }
      if ( !v14 )
      {
        goto LABEL_3;
      }
      v27 = KeGetCurrentPrcb();
      v28 = (unsigned __int32 *)v27->SchedulerAssist;
      if ( !v28 )
      {
LABEL_38:
        _enable();
        goto LABEL_3;
      }
      _m_prefetchw(v28);
      v29 = *v28;
      do
      {
        v30 = v29;
        LODWORD(v30) = v29 & 0xFFDFFFFF;
        v31 = v29;
        v29 = _InterlockedCompareExchange((volatile signed __int32 *)v28, v29 & 0xFFDFFFFF, v29);
      }
      while ( v31 != v29 );
    }
    else
    {
      if ( !v8 )
      {
        goto LABEL_3;
      }
      v27 = KeGetCurrentPrcb();
      v28 = (unsigned __int32 *)v27->SchedulerAssist;
      if ( !v28 )
      {
        goto LABEL_38;
      }
      _m_prefetchw(v28);
      v29 = *v28;
      do
      {
        v30 = v29;
        LODWORD(v30) = v29 & 0xFFDFFFFF;
        v35 = v29;
        v29 = _InterlockedCompareExchange((volatile signed __int32 *)v28, v29 & 0xFFDFFFFF, v29);
      }
      while ( v35 != v29 );
    }
    if ( (v29 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v27, v30, v28);
    }
    goto LABEL_38;
  }
LABEL_3:
  if ( *(_BYTE *)(a1 + 14565) && !*(_DWORD *)(a1 + 14560) )
  {
    v21 = KeDisableInterrupts();
    if ( *(_BYTE *)(a1 + 14565) && !*(_DWORD *)(a1 + 14560) )
    {
      *(_BYTE *)(a1 + 14565) = 0;
      _InterlockedOr(v36, 0);
      *(_QWORD *)(a1 + 14568) = qword_140F11E68;
    }
    if ( v21 )
    {
      v22 = KeGetCurrentPrcb();
      v23 = (unsigned __int32 *)v22->SchedulerAssist;
      if ( v23 )
      {
        _m_prefetchw(v23);
        v32 = *v23;
        do
        {
          v33 = v32;
          LODWORD(v33) = v32 & 0xFFDFFFFF;
          v34 = v32;
          v32 = _InterlockedCompareExchange((volatile signed __int32 *)v23, v32 & 0xFFDFFFFF, v32);
        }
        while ( v34 != v32 );
        if ( (v32 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v22, v33, v23);
        }
      }
      _enable();
    }
  }
  v5 = *(_QWORD *)(a1 + 14568);
  if ( v5 != *(_QWORD *)(a1 + 14576) )
  {
    v6 = (unsigned __int64 *)((char *)&KiRcuData + 32 * *(unsigned int *)(a1 + 36));
    v7 = *(_QWORD *)(v6[1] + 56);
    if ( (v7 & *v6) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v6, v5, v7, a4) )
      {
        KiRcuFlushCompleted(*(unsigned __int8 *)(a1 + 14566));
      }
    }
  }
}
