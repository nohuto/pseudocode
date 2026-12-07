/*
 * XREFs of ??1DeviceStateChangedContext@CMonitorManager@@QEAA@XZ
 * Callers:
 *     ??_GDeviceStateChangedContext@CMonitorManager@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 */

void __fastcall CMonitorManager::DeviceStateChangedContext::~DeviceStateChangedContext(
        CMonitorManager::DeviceStateChangedContext *this)
{
  _TP_WORK *v2; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CloseThreadpoolWork(v2);
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(this);
}
