/*
 * XREFs of ?_OnChangePowerOff@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 * Callers:
 *     ?_ChangePowerStatus@DXGMONITOR@@QEAAX_N@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?RemoveUsb4HRPowerRefInternal@Usb4HostRouterPoFxRefv2@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgMonitor::MonitorUsb4State::_OnChangePowerOff(DxgMonitor::MonitorUsb4State *this)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  unsigned int v4; // edi
  __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // rbx
  char v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1235;
  }
  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = *(_QWORD *)this;
    *((_WORD *)this + 28) = 1;
    v3 = (__int64 *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 8LL))(v2, &v9);
    v4 = *((unsigned __int8 *)this + 56);
    v5 = *v3;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    DxgkLogCodePointPacket(0x7Au, v6, v4, 0, v5);
  }
  v7 = *((_QWORD *)this + 10);
  if ( v7 )
  {
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v8, (struct DXGFASTMUTEX *)(v7 + 48));
    DxgMonitor::Usb4HostRouterPoFxRefv2::RemoveUsb4HRPowerRefInternal((DxgMonitor::Usb4HostRouterPoFxRefv2 *)v7);
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v8);
  }
}
