/*
 * XREFs of ?DxgkCaptureAcquireSynchronization@@YAJPEBU_DEVICE_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DpiGetDxgAdapterFromChild
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCaptureAcquireSynchronization(const struct _DEVICE_OBJECT *a1)
{
  int DxgAdapterFromChild; // eax
  __int64 v2; // rdi
  struct DXGPROCESS *Current; // rdi
  struct DXGADAPTER *v5; // rbx
  struct DXGADAPTER *v6; // rdx
  struct DXGADAPTER *v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0LL;
  DxgAdapterFromChild = DpiGetDxgAdapterFromChild((PDEVICE_OBJECT)a1, &v7);
  v2 = DxgAdapterFromChild;
  if ( DxgAdapterFromChild >= 0 )
  {
    Current = DXGPROCESS::GetCurrent();
    if ( Current )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
      v5 = v7;
      v6 = v7;
      *((_QWORD *)Current + 28) = KeGetCurrentThread();
      DXGPROCESS::AcquireDeviceLockForAllDevices((struct _KTHREAD **)Current, v6);
      DXGADAPTER::AcquireCoreSync((__int64)v5, 1);
      DXGADAPTER::AcquireDdiSync((__int64)v5, 1);
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 75;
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
    WdLogGlobalForLineNumber = 65;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DpiGetDxgAdapterFromChild failed in DxgkCaptureSynchronize, returning 0x%I64x",
      v2,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v2;
  }
}
