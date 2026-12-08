/*
 * XREFs of DpiFdoDestroyRelatedObjects
 * Callers:
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     ?DmmResetModeState@@YAJQEAXK@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiGdoDestroyGdiObjects
 *     DpiPdoRemovePdoObjects
 *     DpiReleaseCoreSyncAccessSafe
 *     Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiFdoDestroyRelatedObjects(
        struct _DEVICE_OBJECT *a1,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        char a3)
{
  char *DeviceExtension; // rsi
  __int64 result; // rax
  __int64 v8; // r8

  DeviceExtension = (char *)a1->DeviceExtension;
  if ( (unsigned int)Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline() )
  {
    result = DpiGdoDestroyGdiObjects((__int64)a1, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    DpiGdoDestroyGdiObjects((__int64)a1, 0);
  }
  KeWaitForSingleObject(DeviceExtension + 3720, Executive, 0, 0, 0LL);
  KeReleaseMutex((PRKMUTEX)(DeviceExtension + 3720), 0);
  if ( (int)DpiAcquireCoreSyncAccessSafe(a1, 1) >= 0 )
  {
    DmmResetModeState(*((PERESOURCE **)DeviceExtension + 504), -1);
    DpiReleaseCoreSyncAccessSafe(a1, 1, v8);
  }
  return DpiPdoRemovePdoObjects((__int64)a1, 0, a2);
}
