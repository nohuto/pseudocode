/*
 * XREFs of ?DestroyPhysicalMonitorsOwnedByProcess@CMonitorAPI@@QEAAXPEAX@Z
 * Callers:
 *     MonitorAPIProcessTerminating
 * Callees:
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 */

void __fastcall CMonitorAPI::DestroyPhysicalMonitorsOwnedByProcess(CMonitorAPI *this, __int64 a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF

  OPM::CAutoMutex::CAutoMutex((__int64)&v4, (__int64)this + 32);
  OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::DestroyHandlesOwnedByProcess(
    (__int64)this + 8,
    a2,
    (__int64)this);
  OPM::CAutoMutex::~CAutoMutex((__int64)&v4);
}
