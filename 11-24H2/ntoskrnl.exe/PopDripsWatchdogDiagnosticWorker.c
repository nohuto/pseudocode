/*
 * XREFs of PopDripsWatchdogDiagnosticWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopCalculateIdleInformation
 *     PopDeepSleepEnabled
 *     PopDeepSleepWatchdogTakeAction
 *     PopDiagTraceCsDripsDivergence
 *     PopDripsWatchdogCheckHwDivergence
 *     PopDripsWatchdogScheduleNextTimer
 *     PopDripsWatchdogTakeAction
 *     PopDripsWatchdogUpdateMetrics
 *     PopOkayToQueueNextWorkItem
 */

void __fastcall PopDripsWatchdogDiagnosticWorker(PERESOURCE Resource)
{
  ULONG *p_ActiveEntries; // rbx
  unsigned __int64 v3; // rsi
  unsigned __int8 v4; // r14
  struct _LIST_ENTRY *Flink; // rax
  ULONG v6; // ecx
  OWNER_ENTRY OwnerEntry; // xmm0
  ULONG NumberOfSharedWaiters; // eax
  __int64 v9; // xmm1_8
  int Flink_high; // r15d
  int OwnerTable; // r12d
  int v12; // [rsp+30h] [rbp-29h] BYREF
  int v13; // [rsp+34h] [rbp-25h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  __int128 v15; // [rsp+40h] [rbp-19h] BYREF
  __int128 v16; // [rsp+50h] [rbp-9h]
  OWNER_ENTRY v17; // [rsp+60h] [rbp+7h] BYREF
  __int64 v18; // [rsp+70h] [rbp+17h]
  ULONG v19; // [rsp+78h] [rbp+1Fh]

  p_ActiveEntries = &Resource[3].ActiveEntries;
  v18 = 0LL;
  v19 = 0;
  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  PiDmObjectManagerAcquireExclusiveLock(Resource);
  p_ActiveEntries[45] &= ~2u;
  PopOkayToQueueNextWorkItem((__int64)(p_ActiveEntries + 34));
  if ( ((__int64)Resource[1].SystemResourcesList.Flink & 4) != 0 )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart > (unsigned __int64)(*((_QWORD *)p_ActiveEntries + 23)
                                                                             + 10000000LL) )
    {
      ++LODWORD(Resource[6].OwnerTable);
      v13 = 0;
      v14 = 0LL;
      v12 = 0;
      PopCalculateIdleInformation((__int64)&v15);
      PopDripsWatchdogUpdateMetrics(
        (__int64)Resource,
        *(__int64 *)&SharedUserData.InterruptTime.LowPart,
        (__int64)&v15,
        &v13,
        &v14,
        &v12);
      v3 = 0LL;
      v4 = 0;
      if ( (_QWORD)v16 != -1LL )
      {
        Flink = Resource[6].SystemResourcesList.Flink;
        if ( Flink != (struct _LIST_ENTRY *)-1LL )
        {
          v4 = 1;
          v3 = v16 - (_QWORD)Flink;
        }
      }
      v6 = p_ActiveEntries[45];
      if ( (v6 & 4) == 0 )
      {
        OwnerEntry = Resource[5].OwnerEntry;
        NumberOfSharedWaiters = Resource[5].NumberOfSharedWaiters;
        v9 = *(_QWORD *)&Resource[5].ActiveEntries;
        Flink_high = HIDWORD(Resource[1].SystemResourcesList.Flink);
        OwnerTable = (int)Resource[6].OwnerTable;
        p_ActiveEntries[45] = v6 | 4;
        v17 = OwnerEntry;
        v19 = NumberOfSharedWaiters;
        v18 = v9;
        PopDripsWatchdogScheduleNextTimer((__int64)p_ActiveEntries);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        if ( v12 )
        {
          if ( !v13 && PopDeepSleepEnabled() )
          {
            PopDeepSleepWatchdogTakeAction((__int64)&v17, Flink_high);
          }
        }
        else if ( !qword_140E27DD0 )
        {
          PopDripsWatchdogTakeAction((__int64)&v17, Flink_high, OwnerTable);
        }
        PopDiagTraceCsDripsDivergence(v4, v14, v3);
        if ( v4 )
        {
          PopDripsWatchdogCheckHwDivergence(v3, v14);
        }
        PiDmObjectManagerAcquireExclusiveLock(Resource);
        p_ActiveEntries[45] &= ~4u;
      }
    }
    else
    {
      PopDripsWatchdogScheduleNextTimer((__int64)p_ActiveEntries);
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
