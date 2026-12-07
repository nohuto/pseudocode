/*
 * XREFs of ?ReportDevicePowerState@DXGGLOBAL@@QEAAXPEAU_DEVICE_OBJECT@@W4_DEVICE_POWER_STATE@@@Z
 * Callers:
 *     DpiReportDevicePowerStateWorkItemCallback
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddD0LagTimeToLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?CSAccountingInProgress@DXGGLOBAL@@QEBAHXZ
 */

void __fastcall DXGGLOBAL::ReportDevicePowerState(
        DXGGLOBAL *this,
        struct _DEVICE_OBJECT *a2,
        enum _DEVICE_POWER_STATE a3)
{
  __int64 v5; // rcx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( DXGGLOBAL::CSAccountingInProgress(this) )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v6, (struct DXGFASTMUTEX *const)(v5 + 2096), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v6);
    if ( a3 == PowerDeviceD3 )
    {
      DripsBlockerTrackingHelper::AddD0LagTimeToLastActiveEntry((DXGGLOBAL *)((char *)this + 2264));
      *((_BYTE *)this + 304393) = 1;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v6);
  }
}
