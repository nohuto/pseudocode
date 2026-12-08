/*
 * XREFs of ?DxgkCaptureReleaseSynchronization@@YAJPEBU_DEVICE_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?ReleaseDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     DpiGetDxgAdapterFromChild
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCaptureReleaseSynchronization(const struct _DEVICE_OBJECT *a1)
{
  int DxgAdapterFromChild; // eax
  __int64 v2; // rdi
  struct DXGPROCESS *Current; // rdi
  struct DXGADAPTER *v5; // rbx
  struct DXGADAPTER *v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0LL;
  DxgAdapterFromChild = DpiGetDxgAdapterFromChild((PDEVICE_OBJECT)a1, &v6);
  v2 = DxgAdapterFromChild;
  if ( DxgAdapterFromChild >= 0 )
  {
    Current = DXGPROCESS::GetCurrent();
    if ( Current )
    {
      v5 = v6;
      DXGADAPTER::ReleaseDdiSync(v6);
      DXGADAPTER::ReleaseCoreSync((__int64)v5, 1);
      DXGPROCESS::ReleaseDeviceLockForAllDevices((struct _KTHREAD **)Current, v5);
      *((_QWORD *)Current + 28) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
      KeLeaveCriticalRegion();
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 127;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, DxgAdapterFromChild);
    WdLogGlobalForLineNumber = 117;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DpiGetDxgAdapterFromChild failed in DxgkCaptureReleaseSynchronization, returning 0x%I64x",
      v2,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v2;
  }
}
