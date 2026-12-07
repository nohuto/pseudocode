/*
 * XREFs of ??1CPhysicalMonitorHandle@@UEAA@XZ
 * Callers:
 *     ??_GCPhysicalMonitorHandle@@UEAAPEAXI@Z
 * Callees:
 *     ?Destroy@CPhysicalMonitorHandle@@UEAAJXZ
 */

void __fastcall CPhysicalMonitorHandle::~CPhysicalMonitorHandle(CPhysicalMonitorHandle *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CPhysicalMonitorHandle::`vftable';
  if ( !v1 )
  {
    CPhysicalMonitorHandle::Destroy((void **)this);
  }
  OPM::CMutex::~CMutex((__int64)this + 72);
  OPM::CMonitorPDO::~CMonitorPDO((__int64)this);
}
