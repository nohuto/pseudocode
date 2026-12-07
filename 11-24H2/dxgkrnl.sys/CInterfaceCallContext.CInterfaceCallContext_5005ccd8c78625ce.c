/*
 * XREFs of ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 * Callers:
 *     ?DpiDdiGetDeviceLocation@@YAXPEAXGPEAGPEAE2@Z
 *     ?DpiDdiGetResourceForBar@@YAJPEAXGGPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     ?DpiDdiGetVendorAndDevice@@YAXPEAXGPEAG1@Z
 *     ?DpiDdiQueryPhysicalFunctionLuid@@YAJPEAXPEAU_LUID@@@Z
 *     ?DpiDdiQueryProbedBars2@@YAJPEAXGPEAK@Z
 *     ?DpiDdiReadVirtualFunctionConfig@@YAJPEAX0GKK@Z
 *     ?DpiDdiReadVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 *     ?DpiDdiSetVirtualFunctionPowerState@@YAJPEAXGW4_DEVICE_POWER_STATE@@E@Z
 *     ?DpiDdiWriteVirtualFunctionConfig@@YAJPEAXPEBXGKK@Z
 *     ?DpiDdiWriteVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 *     ?DpiIovUpdateInterruptMapping@@YAJPEAXU_LUID@@KPEAU_FIOV_MSI@@2@Z
 *     ?DpiQueryVirtualFunctionIndexByLuid@@YAJPEAXU_LUID@@PEAG@Z
 *     ?DpiQueryVirtualFunctionLuid@@YAJPEAXGPEAU_LUID@@@Z
 *     ?DpiSetPartitionFlexIovVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     DpiFdoDispatchIoctl
 *     DpiFlexIovMitigationUpdate
 *     DpiIovGetBackingResource
 *     DpiIovGetMmioRangeCount
 *     DpiIovGetMmioRanges
 *     DpiIovGetVirtualizationFlags
 *     DpiLiveMigrationWaitForFence
 *     DpiMitigatedRangeUpdate
 *     DpiSriovAttach
 *     DpiSriovDetach
 *     DpiSriovNotification
 * Callees:
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 */

CInterfaceCallContext *__fastcall CInterfaceCallContext::CInterfaceCallContext(
        CInterfaceCallContext *this,
        __int64 a2,
        struct _IRP *a3,
        char a4,
        char a5,
        char a6)
{
  *((_DWORD *)this + 8) = -1073741823;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 9) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  CInterfaceCallContext::CommonConstructor((__int64)this, a2, (__int64)a3, 1, a4 != 0, a5, a6, 0);
  return this;
}
