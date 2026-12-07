/*
 * XREFs of ??1CMonitorPDO@OPM@@UEAA@XZ
 * Callers:
 *     ??1COPMProtectedOutput@@UEAA@XZ
 *     ??_ECMonitorPDO@OPM@@UEAAPEAXI@Z
 * Callees:
 *     ??_GCMutex@OPM@@QEAAPEAXI@Z
 *     ?Destroy@CMonitorPDO@OPM@@UEAAJXZ
 */

void __fastcall OPM::CMonitorPDO::~CMonitorPDO(OPM::CMonitorPDO *this)
{
  bool v1; // zf
  void **v3; // rcx

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &OPM::CMonitorPDO::`vftable';
  if ( !v1 )
  {
    OPM::CMonitorPDO::Destroy(this);
  }
  v3 = (void **)*((_QWORD *)this + 1);
  if ( v3 )
  {
    OPM::CMutex::`scalar deleting destructor'(v3);
  }
  *((_QWORD *)this + 1) = 0LL;
}
