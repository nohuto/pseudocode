/*
 * XREFs of NlCleanup
 * Callers:
 *     DriverEntry
 *     NlStartup
 * Callees:
 *     EQoSDeregisterDevice
 *     IdpMainShutdown
 *     IpngpDereferenceDriver
 *     IppCleanupModules
 *     IppCleanupSegLibContext
 *     IppCleanupSharedHashContext
 *     IppStopInspectionModule
 *     IppStopModules
 *     IppUnInitializeBatching
 *     IppWaitModules
 *     IPSecDelayExecution
 *     IPSecDriverDeInitialize
 *     IPSecGetActiveOperationCount
 *     IpsecPktMonClientUninitialize
 *     IPSecUnInitAllModules
 *     TcpTemplatesShutdown
 *     WfpAleShutdownIo
 *     WPP_SF_
 */

__int64 NlCleanup()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 result; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  IppCleanupModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_14022FF70);
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_14022D000 = 1;
  if ( Handle )
  {
    PoUnregisterPowerSettingCallback(Handle);
  }
  IPSecDriverDeInitialize((__int64)&gIPSec);
  IPSecUnInitAllModules(dword_14022CE40);
  IpsecPktMonClientUninitialize();
  while ( (unsigned int)IPSecGetActiveOperationCount() )
  {
    IPSecDelayExecution();
  }
  IppUnInitializeBatching();
  IdpMainShutdown(v1, v0);
  IppCleanupSegLibContext();
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x40) != 0 )
    {
      return WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids);
    }
  }
  return result;
}
