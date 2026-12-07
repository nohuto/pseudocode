/*
 * XREFs of ??0CClockBase@@IEAA@XZ
 * Callers:
 *     ??0CDefaultClock@@QEAA@XZ
 *     ??0CMonitorClock@@QEAA@PEAVIMonitorTarget@@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 */

CClockBase *__fastcall CClockBase::CClockBase(CClockBase *this)
{
  __int64 v1; // rcx

  CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)this);
  *(_OWORD *)(v1 + 16) = 0LL;
  *(_OWORD *)(v1 + 32) = 0LL;
  *(_OWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_BYTE *)(v1 + 72) = 0;
  CClockBase::s_allowableTimeDriftMs = (unsigned int)CCommonRegistryData::AllowableTimeDriftMs;
  return (CClockBase *)v1;
}
