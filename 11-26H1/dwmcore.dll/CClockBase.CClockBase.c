/*
 * XREFs of ??0CClockBase@@IEAA@XZ
 * Callers:
 *     ??0CDefaultClock@@QEAA@XZ
 *     ??0CMonitorClock@@QEAA@PEAVIMonitorTarget@@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 *     memset_0
 */

CClockBase *__fastcall CClockBase::CClockBase(CClockBase *this)
{
  __int64 v2; // rcx

  CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)this);
  memset_0((void *)(v2 + 16), 0, 0x48uLL);
  *((_BYTE *)this + 88) = 0;
  CClockBase::s_allowableTimeDriftMs = (unsigned int)CCommonRegistryData::AllowableTimeDriftMs;
  return this;
}
