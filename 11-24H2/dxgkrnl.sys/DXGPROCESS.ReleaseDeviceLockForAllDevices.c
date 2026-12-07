/*
 * XREFs of ?ReleaseDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DxgkCaptureReleaseSynchronization@@YAJPEBU_DEVICE_OBJECT@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::ReleaseDeviceLockForAllDevices(struct _KTHREAD **this, struct DXGADAPTER *a2)
{
  __int64 *v4; // rdi
  __int64 *i; // rbx

  if ( this[28] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3483;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DeviceCreationLock.IsExclusiveOwner()",
      3483LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = (__int64 *)(this + 40);
  for ( i = (__int64 *)*v4; i != v4 && i && i != (__int64 *)24; i = (__int64 *)*i )
  {
    if ( *(struct DXGADAPTER **)(*(i - 1) + 16) == a2 )
    {
      ExReleaseResourceLite((PERESOURCE)i[14]);
    }
  }
}
