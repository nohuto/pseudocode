/*
 * XREFs of NlCleanup @ 0x14025DA58
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     TcpTemplatesShutdown @ 0x14015602C (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x14015DCAC (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x14016C344 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x14016C5C4 (EQoSDeregisterDevice.c)
 *     IpngpDereferenceDriver @ 0x140175AC0 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x140176E38 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x14017DC5C (IppCleanupSharedHashContext.c)
 *     IppCleanupSegLibContext @ 0x14017FE74 (IppCleanupSegLibContext.c)
 *     IppUnInitializeBatching @ 0x14018065C (IppUnInitializeBatching.c)
 *     IpsecPktMonClientUninitialize @ 0x14018D114 (IpsecPktMonClientUninitialize.c)
 *     IppCleanupModules @ 0x14025D84C (IppCleanupModules.c)
 *     IppStopModules @ 0x14025D8F4 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x14025DBB0 (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x14025DC6C (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x14026B72C (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x14026EED4 (IPSecDelayExecution.c)
 */

__int64 NlCleanup()
{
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
    PoUnregisterPowerSettingCallback(Handle);
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_14022CE40);
  IpsecPktMonClientUninitialize();
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IppUnInitializeBatching();
  IdpMainShutdown();
  IppCleanupSegLibContext();
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x1Du,
               (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids);
  }
  return result;
}
