/*
 * XREFs of ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callers:
 *     ?MonitorFillMonitorDeviceInfo@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 * Callees:
 *     ?AppendFriendlyName@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 *     ?GetNumericManufacturerIds@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAG0@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DXGMONITOR::_FillMonitorDeviceInfo(DXGMONITOR *this, struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a2)
{
  DxgMonitor::EdidMonitorDescriptor *v4; // rdi
  __int64 (__fastcall *v5)(DxgMonitor::EdidMonitorDescriptor *, struct _UNICODE_STRING *); // rax
  int appended; // eax
  int v7; // ebx
  unsigned __int16 *p_edidProductCodeId; // r8
  unsigned __int16 *p_edidManufactureId; // rdx
  __int64 (__fastcall *v10)(DxgMonitor::EdidMonitorDescriptor *, unsigned __int16 *, unsigned __int16 *); // rax
  int NumericManufacturerIds; // eax
  struct _UNICODE_STRING v13; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3032;
  }
  v4 = *(DxgMonitor::EdidMonitorDescriptor **)(*((_QWORD *)this + 27) + 160LL);
  if ( !v4 )
  {
    return 3223126017LL;
  }
  *(_QWORD *)&v13.Length = 0x800000LL;
  v13.Buffer = a2->monitorFriendlyDeviceName;
  memset(a2->monitorFriendlyDeviceName, 0, sizeof(a2->monitorFriendlyDeviceName));
  v5 = *(__int64 (__fastcall **)(DxgMonitor::EdidMonitorDescriptor *, struct _UNICODE_STRING *))(*(_QWORD *)v4 + 104LL);
  if ( v5 == DxgMonitor::EdidMonitorDescriptor::AppendFriendlyName )
  {
    appended = DxgMonitor::EdidMonitorDescriptor::AppendFriendlyName(v4, &v13);
  }
  else
  {
    appended = v5(v4, &v13);
  }
  v7 = appended;
  if ( appended < 0 )
  {
    WdLogSingleEntry1(7LL, appended);
    WdLogGlobalForLineNumber = 3069;
  }
  p_edidProductCodeId = &a2->edidProductCodeId;
  p_edidManufactureId = &a2->edidManufactureId;
  a2->flags.value = a2->flags.value & 0xFFFFFFFE | (v7 >= 0);
  v10 = *(__int64 (__fastcall **)(DxgMonitor::EdidMonitorDescriptor *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v4 + 112LL);
  if ( v10 == DxgMonitor::EdidMonitorDescriptor::GetNumericManufacturerIds )
  {
    NumericManufacturerIds = DxgMonitor::EdidMonitorDescriptor::GetNumericManufacturerIds(
                               v4,
                               p_edidManufactureId,
                               p_edidProductCodeId);
  }
  else
  {
    NumericManufacturerIds = v10(v4, p_edidManufactureId, p_edidProductCodeId);
  }
  a2->flags.value = a2->flags.value & 0xFFFFFFFB | ((unsigned int)~NumericManufacturerIds >> 29) & 4;
  return 0LL;
}
