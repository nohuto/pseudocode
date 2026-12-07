/*
 * XREFs of ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??_GUSB4_POWERON_WORK_CONTEXT@@QEAAPEAXI@Z
 *     ?_DelayedSweepParkedUsb4PoFxRefs@MONITOR_MGR@@SAXU_LUID@@@Z
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     DxgkReportMonitorPowerOnIfNotStale
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall USB4_POWERON_WORK_QUEUE::_HandlePowerOn(
        USB4_POWERON_WORK_QUEUE *IoObject,
        char *Context,
        PIO_WORKITEM IoWorkItem)
{
  const struct _GUID *v3; // rdi
  _KEVENT *Data4; // rcx
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(const struct _GUID **)Context;
  USB4_POWERON_WORK_QUEUE::_HandlePowerOnInternal(IoObject, (const struct _GUID **)Context);
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v7, (struct DXGFASTMUTEX *)v3->Data4);
  if ( !v3->Data1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 298;
  }
  if ( !--v3->Data1 )
  {
    if ( (unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() )
    {
      Data4 = *(_KEVENT **)v3[5].Data4;
    }
    else
    {
      Data4 = (_KEVENT *)v3[3].Data4;
    }
    KeSetEvent(Data4, 0, 0);
  }
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v7);
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    DxgkReportMonitorPowerOnIfNotStale(*((_DWORD *)Context + 13), Context[48]);
    MONITOR_MGR::_DelayedSweepParkedUsb4PoFxRefs(*(struct _LUID *)(Context + 24));
  }
  USB4_POWERON_WORK_CONTEXT::`scalar deleting destructor'((USB4_POWERON_WORK_CONTEXT *)Context);
}
