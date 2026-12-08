/*
 * XREFs of KiEvaluateGroupSchedulingPreemption
 * Callers:
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDirectSwitchThread
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiShouldPreemptionBeDeferred
 */

bool __fastcall KiEvaluateGroupSchedulingPreemption(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        struct _KTHREAD *a2,
        char a3,
        _QWORD *a4)
{
  _KTHREAD *CompareThread; // rdi
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v5; // r10
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned int v8; // r8d
  _KPRCB *Prcb; // r11
  _KSCHEDULING_GROUP *volatile v10; // rax
  char *v11; // rcx
  char *v12; // rdx
  int v13; // r8d
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  unsigned int v16; // ebx
  unsigned int *p_ScbOffset; // rsi
  char *v18; // rbp
  char *v19; // r11
  char *v20; // rcx
  _KSCHEDULING_GROUP *volatile v21; // rax
  unsigned int v22; // r11d
  char *v23; // r14
  char *v24; // rcx
  char *v25; // rsi
  char *v26; // rax
  int v27; // ecx
  bool v28; // zf
  char Priority; // r8
  unsigned __int8 v30; // cl
  unsigned int v31; // r9d
  unsigned __int8 v32; // al
  char *v33; // rax
  char *i; // rcx
  __int64 v35; // rcx
  char v36; // bl
  unsigned int v37; // r11d

  CompareThread = a1->CompareThread;
  v5 = a1;
  AllCompareThreadStateFlags = a1->AllCompareThreadStateFlags;
  v8 = 0;
  Prcb = v5->Prcb;
  if ( (AllCompareThreadStateFlags & 1) == 0 )
  {
    SchedulingGroup = CompareThread->SchedulingGroup;
    v16 = 0;
    p_ScbOffset = &Prcb->ScbOffset;
    if ( SchedulingGroup )
    {
      v18 = (char *)SchedulingGroup + *p_ScbOffset;
      v19 = v18;
      if ( CompareThread->Priority < 16
        && (*((_DWORD *)&CompareThread->0 + 1) & 0x200) == 0
        && ((AllCompareThreadStateFlags & 4) == 0
         || !CompareThread->WaitBlock[3].SpareLong && CompareThread->WaitIrql != 1) )
      {
        v20 = (char *)SchedulingGroup + *p_ScbOffset;
        do
        {
          if ( (v20[112] & 2) != 0 )
          {
            v16 = -1;
            goto LABEL_24;
          }
          v20 = (char *)*((_QWORD *)v20 + 52);
        }
        while ( v20 );
        do
        {
          v16 = *((_DWORD *)v19 + 31);
          if ( v16 )
          {
            break;
          }
          v19 = (char *)*((_QWORD *)v19 + 52);
        }
        while ( v19 );
      }
    }
    else
    {
      v18 = 0LL;
    }
LABEL_24:
    v21 = a2->SchedulingGroup;
    v22 = 0;
    *a4 = 0LL;
    if ( v21 )
    {
      v23 = (char *)v21 + *p_ScbOffset;
      v24 = v23;
      if ( a2->Priority < 16
        && (*((_DWORD *)&a2->0 + 1) & 0x200) == 0
        && !a2->WaitBlock[3].SpareLong
        && a2->WaitIrql != 1 )
      {
        v25 = (char *)v21 + *p_ScbOffset;
        while ( (v25[112] & 2) == 0 )
        {
          v25 = (char *)*((_QWORD *)v25 + 52);
          if ( !v25 )
          {
            do
            {
              v22 = *((_DWORD *)v24 + 31);
              if ( v22 )
              {
                break;
              }
              v24 = (char *)*((_QWORD *)v24 + 52);
            }
            while ( v24 );
            if ( !v22 )
            {
              goto LABEL_35;
            }
LABEL_63:
            *a4 = v23;
            goto LABEL_39;
          }
        }
        v22 = -1;
        goto LABEL_63;
      }
LABEL_35:
      if ( (a3 & 2) == 0 )
      {
        v26 = v23;
        v27 = 0;
        do
        {
          v27 += *((_DWORD *)v26 + 31);
          v26 = (char *)*((_QWORD *)v26 + 52);
        }
        while ( v26 );
        if ( v27
          && KiIsThreadConstrainedBySchedulingGroup(a2)
          && (*((_DWORD *)&a2->0 + 1) & 0xC00) == 0
          && KiShouldPreemptionBeDeferred(v35) )
        {
          _interlockedbittestandset((volatile signed __int32 *)&a2->116 + 1, 0xBu);
        }
      }
    }
    else
    {
      v23 = 0LL;
    }
LABEL_39:
    if ( v18 && v23 && v16 && v22 )
    {
      if ( v18 == v23 )
      {
        goto LABEL_42;
      }
      v30 = v18[114];
      v31 = v8;
      v32 = v23[114];
      if ( v30 < v32 )
      {
        v36 = -1;
        do
        {
          v37 = *((_DWORD *)v23 + 31);
          v23 = (char *)*((_QWORD *)v23 + 52);
          if ( v37 <= v31 )
          {
            v37 = v31;
          }
          v31 = v37;
        }
        while ( v30 < (unsigned __int8)v23[114] );
      }
      else
      {
        if ( v30 <= v32 )
        {
LABEL_57:
          v33 = (char *)*((_QWORD *)v18 + 52);
          for ( i = (char *)*((_QWORD *)v23 + 52); v33 != i; i = (char *)*((_QWORD *)i + 52) )
          {
            v18 = v33;
            v23 = i;
            v33 = (char *)*((_QWORD *)v33 + 52);
          }
          v16 = *((_DWORD *)v18 + 31);
          v22 = *((_DWORD *)v23 + 31);
          goto LABEL_40;
        }
        v36 = 1;
        do
        {
          v37 = *((_DWORD *)v18 + 31);
          v18 = (char *)*((_QWORD *)v18 + 52);
          if ( v37 <= v31 )
          {
            v37 = v31;
          }
          v31 = v37;
        }
        while ( (unsigned __int8)v18[114] > v32 );
      }
      if ( v18 != v23 )
      {
        goto LABEL_57;
      }
      if ( v36 <= 0 )
      {
        v28 = v37 == v8;
        goto LABEL_41;
      }
      v16 = v37;
      v22 = v8;
    }
LABEL_40:
    v28 = v22 == v16;
    if ( v22 < v16 )
    {
      return 1;
    }
LABEL_41:
    if ( !v28 )
    {
      return (v5->AllCompareThreadStateFlags & 0x10) != 0
          && (a2->Priority != (_BYTE)v8 || CompareThread->Priority == (_BYTE)v8);
    }
LABEL_42:
    Priority = a2->Priority;
    if ( Priority <= CompareThread->Priority
      && (Priority != CompareThread->Priority || (v5->AllCompareThreadStateFlags & 0x18) == 0 && (a3 & 1) == 0) )
    {
      if ( (v5->AllCompareThreadStateFlags & 0x10) == 0 )
      {
        return 0;
      }
      if ( !Priority )
      {
        return 0;
      }
    }
    return 1;
  }
  v10 = a2->SchedulingGroup;
  *a4 = 0LL;
  if ( v10 )
  {
    v11 = (char *)v10 + Prcb->ScbOffset;
    if ( a2->Priority < 16 && (*((_DWORD *)&a2->0 + 1) & 0x200) == 0 && !a2->WaitBlock[3].SpareLong && a2->WaitIrql != 1 )
    {
      v12 = (char *)v10 + Prcb->ScbOffset;
      do
      {
        if ( (v12[112] & 2) != 0 )
        {
          goto LABEL_13;
        }
        v12 = (char *)*((_QWORD *)v12 + 52);
      }
      while ( v12 );
      do
      {
        v13 = *((_DWORD *)v11 + 31);
        if ( v13 )
        {
          break;
        }
        v11 = (char *)*((_QWORD *)v11 + 52);
      }
      while ( v11 );
      if ( v13 )
      {
LABEL_13:
        *a4 = (char *)v10 + Prcb->ScbOffset;
      }
    }
  }
  return 1;
}
