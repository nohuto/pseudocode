/*
 * XREFs of ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 * Callers:
 *     ??1DXGKEYEDMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?CreateAndOpenKeyedMutex@DXGGLOBAL@@QEAAJ_KPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXIU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@@Z
 *     ?CreateSharedKeyedMutexNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?DxgkSharedAllocationObDeleteProcedure@@YAXPEAX@Z
 *     ?DxgkSharedKeyedMutexObjectObDeleteProcedure@@YAXPEAX@Z
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?OpenKeyedMutex@DXGGLOBAL@@QEAAJIPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXI@Z
 *     ?OpenKeyedMutexFromNtHandle@DXGGLOBAL@@QEAAJPEAXPEAPEAVDXGKEYEDMUTEX@@PEAI0I@Z
 *     ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     ?VmBusAcquireKeyedMutexSync@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusOpenKeyedMutex@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusReleaseKeyedMutexSync@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateKeyedMutex
 *     DxgkCreateKeyedMutex2
 *     DxgkReleaseKeyedMutex2
 *     DxgkShareObjectsInternal
 * Callees:
 *     ?DestroyKeyedMutex@DXGGLOBAL@@QEAAXPEAVDXGKEYEDMUTEX@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGKEYEDMUTEX::ReleaseReference(DXGKEYEDMUTEX *this)
{
  __int64 v1; // rax

  v1 = _InterlockedDecrement64((volatile signed __int64 *)this + 3);
  if ( v1 )
  {
    if ( v1 < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 942;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 942LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    DXGGLOBAL::DestroyKeyedMutex(*((DXGGLOBAL **)this + 2), (struct DXGKEYEDMUTEX ***)this);
  }
}
