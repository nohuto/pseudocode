/*
 * XREFs of PopDripsWatchdogCallbackWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopAcquirePolicyLock
 *     PopCalculateIdleInformation
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsSetDisengageReason
 *     PopDripsWatchdogCallbackHandler
 *     PopDripsWatchdogScheduleNextTimer
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 */

void __fastcall PopDripsWatchdogCallbackWorker(PERESOURCE Resource)
{
  PERESOURCE v2; // rsi
  ULONG v3; // r15d
  __int128 v4; // xmm0
  int v5; // eax
  OWNER_ENTRY v6; // xmm1
  int Reserved2_high; // eax
  int Flink_high; // r12d
  unsigned int SpinLock; // r13d
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  __int128 v12; // [rsp+30h] [rbp-58h] BYREF
  OWNER_ENTRY v13; // [rsp+40h] [rbp-48h]
  char ActiveCount; // [rsp+90h] [rbp+8h]
  __int64 v15; // [rsp+98h] [rbp+10h]

  v12 = 0LL;
  v13 = 0LL;
  PiDmObjectManagerAcquireExclusiveLock(Resource);
  HIDWORD(Resource[2].Reserved2) &= ~2u;
  PopOkayToQueueNextWorkItem((__int64)&Resource[2].ExclusiveWaiters);
  if ( ((__int64)Resource[1].SystemResourcesList.Flink & 4) != 0 )
  {
    ++LODWORD(Resource[6].OwnerTable);
    ++HIDWORD(Resource[2].SpinLock);
    PopDripsWatchdogScheduleNextTimer((__int64)&Resource[1].SystemResourcesList.Blink);
    PopCalculateIdleInformation((__int64)&v12);
    v2 = Resource + 3;
    v3 = v13.TableSize - Resource[3].OwnerEntry.TableSize;
    if ( v13.TableSize != Resource[3].OwnerEntry.TableSize )
    {
      v4 = v12;
      v5 = PopDripsWatchdogDebounceTickInterval;
      v6 = v13;
      HIDWORD(Resource[2].SpinLock) = 0;
      *(_OWORD *)&Resource[3].SharedWaiters = v4;
      Resource[3].OwnerTable = *(POWNER_ENTRY *)&SharedUserData.InterruptTime.LowPart;
      Resource[3].OwnerEntry = v6;
      LODWORD(v2->SystemResourcesList.Flink) = v5;
      Resource[3].SystemResourcesList.Blink = *(struct _LIST_ENTRY **)&SharedUserData.InterruptTime.LowPart;
    }
    if ( LODWORD(v2->SystemResourcesList.Flink) )
    {
      if ( HIDWORD(Resource[2].SpinLock) < LODWORD(v2->SystemResourcesList.Flink) )
      {
        PopDirectedDripsClearDisengageReason(0);
      }
      else
      {
        PopDirectedDripsSetDisengageReason(0);
        LODWORD(v2->SystemResourcesList.Flink) = PopDripsWatchdogDebounceTickInterval + HIDWORD(Resource[2].SpinLock);
      }
    }
    Reserved2_high = HIDWORD(Resource[2].Reserved2);
    if ( (Reserved2_high & 4) == 0 )
    {
      Flink_high = HIDWORD(Resource[1].SystemResourcesList.Flink);
      SpinLock = Resource[2].SpinLock;
      v10 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (unsigned __int64)Resource[3].SystemResourcesList.Blink;
      v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (unsigned __int64)Resource[3].OwnerTable;
      v15 = *(_QWORD *)&Resource[6].ActiveCount;
      ActiveCount = Resource[3].ActiveCount;
      HIDWORD(Resource[2].Reserved2) = Reserved2_high | 4;
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegion();
      PopAcquirePolicyLock();
      if ( v3 || qword_140E27ED0 )
      {
        PopReleasePolicyLock();
      }
      else
      {
        PopReleasePolicyLock();
        PopDripsWatchdogCallbackHandler(Flink_high, SpinLock, v10, v11, v15, ActiveCount);
      }
      PiDmObjectManagerAcquireExclusiveLock(Resource);
      Resource[3].SystemResourcesList.Blink = *(struct _LIST_ENTRY **)&SharedUserData.InterruptTime.LowPart;
      HIDWORD(Resource[2].Reserved2) &= ~4u;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
