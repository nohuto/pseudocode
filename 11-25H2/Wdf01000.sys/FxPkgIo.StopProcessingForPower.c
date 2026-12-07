/*
 * XREFs of ?StopProcessingForPower@FxPkgIo@@QEAAJW4FxIoStopProcessingForPowerAction@@@Z
 * Callers:
 *     ?PnpCleanupForRemove@FxPkgPnp@@AEAAXE@Z
 *     ?PnpEventRemovedCommonCode@FxPkgPnp@@IEAAXXZ
 *     ?PowerGotoD3Stopped@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDx@FxPkgPnp@@IEAAXXZ
 *     ?PowerInitialSelfManagedIoFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerStartSelfManagedIoFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerStartSelfManagedIoFailedNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callees:
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?StartPowerTransitionOff@FxIoQueue@@QEAAXXZ
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     GetIoQueueList_ProcessQueueListEntry
 *     WPP_IFR_SF_Lq
 */

__int64 __fastcall FxPkgIo::StopProcessingForPower(
        FxPkgIo *this,
        unsigned __int32 Action,
        __int64 a3,
        unsigned __int16 a4)
{
  FxDeviceBase *m_DeviceBase; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned __int16 m_ObjectSize; // ax
  const void *v9; // r8
  unsigned __int8 v10; // r8
  char m_ObjectFlags; // al
  _SINGLE_LIST_ENTRY *Next; // rsi
  unsigned __int8 v13; // bp
  void *v14; // r8
  _LIST_ENTRY *p_m_IoQueueListHead; // r14
  _LIST_ENTRY *Blink; // rdi
  __int64 v17; // rdx
  unsigned __int8 v18; // r8
  _SINGLE_LIST_ENTRY *v19; // rbx
  _SINGLE_LIST_ENTRY *v20; // rdi
  _SINGLE_LIST_ENTRY *v21; // rbp
  unsigned int RefCount; // edx
  FxTagTracker *v23; // rcx
  _LIST_ENTRY *Flink; // rdi
  FxVerifierLock *v25; // rcx
  FxVerifierLock *v26; // rcx
  const _GUID *RefType; // [rsp+20h] [rbp-48h]
  _SINGLE_LIST_ENTRY queueList; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 irql; // [rsp+78h] [rbp+10h] BYREF

  irql = 0;
  m_DeviceBase = this->m_DeviceBase;
  m_Globals = this->m_Globals;
  m_ObjectSize = m_DeviceBase->m_ObjectSize;
  v9 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !m_ObjectSize )
  {
    v9 = 0LL;
  }
  WPP_IFR_SF_Lq(m_Globals, Action, (unsigned int)v9, a4, RefType, Action, v9);
  m_ObjectFlags = this->m_ObjectFlags;
  Next = 0LL;
  queueList.Next = 0LL;
  if ( m_ObjectFlags < 0 && (v25 = (FxVerifierLock *)this[-1].m_DispatchTable[27]) != 0LL )
  {
    FxVerifierLock::Lock(v25, &irql, v10);
    v13 = irql;
  }
  else
  {
    v13 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    irql = v13;
  }
  this->m_PowerStateOn = 0;
  if ( Action == 2 || Action == 3 )
  {
    this->m_QueuesAreShuttingDown = 1;
  }
  p_m_IoQueueListHead = &this->m_IoQueueListHead;
  if ( *(FxDeviceBase **)&this->m_DeviceBase[1].m_ExecutionLevel == (FxDeviceBase *)&this->m_DeviceBase[1].m_ExecutionLevel )
  {
    Blink = this->m_IoQueueListHead.Blink;
    if ( Blink != p_m_IoQueueListHead )
    {
      do
      {
        if ( LODWORD(Blink[1].Flink) == 1 )
        {
          Blink[1].Blink = (_LIST_ENTRY *)Next;
          queueList.Next = (_SINGLE_LIST_ENTRY *)&Blink[1].Blink;
          RefCount = _InterlockedIncrement((volatile signed __int32 *)&Blink[-56].Flink + 1);
          if ( SLOBYTE(Blink[-55].Flink) < 0 )
          {
            v23 = (FxTagTracker *)Blink[-60].Blink;
            if ( v23 )
            {
              FxTagTracker::UpdateTagHistory(
                v23,
                (void *)0x65776F70,
                1479,
                "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp",
                TagAddRef,
                RefCount);
            }
          }
          Next = queueList.Next;
        }
        Blink = Blink->Blink;
      }
      while ( Blink != p_m_IoQueueListHead );
      v13 = irql;
    }
  }
  else
  {
    Flink = p_m_IoQueueListHead->Flink;
    if ( p_m_IoQueueListHead->Flink != p_m_IoQueueListHead )
    {
      do
      {
        GetIoQueueList_ProcessQueueListEntry(Flink, &queueList, v14);
        Flink = Flink->Flink;
      }
      while ( Flink != p_m_IoQueueListHead );
      Next = queueList.Next;
    }
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && (v26 = (FxVerifierLock *)this[-1].m_DispatchTable[27]) != 0LL )
  {
    FxVerifierLock::Unlock(v26, v13, (unsigned __int8)v14);
  }
  else
  {
    KeReleaseSpinLock(&this->m_NPLock.m_Lock, v13);
  }
  if ( Action == 1 )
  {
    v19 = Next;
    if ( !Next )
    {
      return 0LL;
    }
    do
    {
      FxIoQueue::StartPowerTransitionOff((FxIoQueue *)&v19[-116], v17, v18);
      v19 = v19->Next;
    }
    while ( v19 );
  }
  if ( Next )
  {
    v20 = Next->Next;
    while ( 1 )
    {
      v21 = v20;
      FxIoQueue::StopProcessingForPower((FxIoQueue *)&Next[-116], (FxIoStopProcessingForPowerAction)Action, v18);
      Next->Next = 0LL;
      ((void (__fastcall *)(_SINGLE_LIST_ENTRY *, __int64, __int64, const char *))Next[-116].Next[2].Next)(
        &Next[-116],
        1702326128LL,
        1249LL,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
      if ( !v20 )
      {
        break;
      }
      v20 = v20->Next;
      Next = v21;
    }
  }
  return 0LL;
}
