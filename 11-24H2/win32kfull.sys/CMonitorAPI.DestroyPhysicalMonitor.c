/*
 * XREFs of ?DestroyPhysicalMonitor@CMonitorAPI@@QEAAJPEAX@Z
 * Callers:
 *     DestroyPhysicalMonitor
 *     NtGdiDestroyPhysicalMonitor
 * Callees:
 *     ?DestroyHandle@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 */

__int64 __fastcall CMonitorAPI::DestroyPhysicalMonitor(CMonitorAPI *this, void *a2)
{
  CMonitorAPI *v3; // rbx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  OPM::CAutoMutex::CAutoMutex((__int64)&v5, (__int64)this + 32);
  LODWORD(v3) = OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::DestroyHandle((__int64)v3 + 8, a2, (__int64)v3);
  OPM::CAutoMutex::~CAutoMutex((__int64)&v5);
  return (unsigned int)v3;
}
