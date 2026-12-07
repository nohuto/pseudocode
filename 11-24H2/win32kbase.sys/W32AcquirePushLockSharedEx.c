/*
 * XREFs of ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 * Callers:
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?bCompute@DC@@QEAAHXZ
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?CreateCoreMsgPort@CoreMessagingKPort@@QEAAJXZ
 *     ?DeboostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?GetDimmedState@CInputGlobals@@QEBA_NXZ
 *     ?GetDisplayOnState@CInputGlobals@@QEBA_NXZ
 *     ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?GetInfo@SensorLocality@CBaseInput@@QEBA?AW4SensorLocalityInfo@@XZ
 *     ?GetKind@LastWokenThread@@YA?AW4LastWokenThreadKind@@XZ
 *     ?GetLastInputType@CInputGlobals@@QEBA?AW4_LINP_SOURCE@@XZ
 *     ?GetWakeOnDeviceTypes@CInputGlobals@@QEBA?AW4InputType@@XZ
 *     ?GetWorkAndWait@SensorDispatcherObject@CRIMBase@@QEBA?AVDoWorkAndWait@2@XZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 *     ?HasHandleAccess@Win32JobObject@@YA_NKPEAX@Z
 *     ?Marshal@MouseInterceptState@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     ?OwnsPointerId@CInputManager@@SA_NII@Z
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 *     ?RegionCore_bExpand@Win32kRS@@YAHPEAVREGION_CORE@@K@Z
 *     ?RegionCore_fill_path_with_outline@Win32kRS@@YAHPEBVREGION_CORE@@AEAVEPATHOBJ@@PEBVEXFORMOBJ@@@Z
 *     ?RegionCore_get_pscnTail_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_iReduce@Win32kRS@@YAJPEAVREGION_CORE@@PEBV2@@Z
 *     ?RegionCore_set_from_path@Win32kRS@@YAHPEAVREGION_CORE@@AEAVEPATHOBJ@@KPEBU_RECTL@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RegionCore_set_to_rectls@Win32kRS@@YAHPEAVREGION_CORE@@_KPEBU_RECTL@@@Z
 *     ?RegionCore_tighten@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RegionCore_upload@Win32kRS@@YAHPEAVREGION_CORE@@PEBJK@Z
 *     ?RegionCore_upload_for_floodfill@Win32kRS@@YAJPEAVREGION_CORE@@PEBJKPEAJK@Z
 *     ?RegionCore_vScale@Win32kRS@@YAXPEAVREGION_CORE@@VPOINTFL@@@Z
 *     ?SendMessageToEndpoint@CoreMessagingKPort@@QEBAJW4COREMESSAGINGK_ENDPOINT_ID@@PEBXI@Z
 *     ?SyncBoostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?TraceEnvironment@CPTPProcessor@@SAXXZ
 *     ?WasLastInputInjected@CInputGlobals@@QEBA_NXZ
 *     _GetPrecisionTouchPadConfiguration
 *     _SetPrecisionTouchPadConfiguration
 *     EnablePTPDevices
 *     UpdateMouseConnectionState
 * Callees:
 *     <none>
 */

void __fastcall W32AcquirePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, Flags);
}
