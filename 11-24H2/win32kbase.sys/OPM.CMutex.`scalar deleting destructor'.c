/*
 * XREFs of ??_GCMutex@OPM@@QEAAPEAXI@Z
 * Callers:
 *     ??0CMonitorPDO@OPM@@QEAA@AEAU_LUID@@KPEAJ@Z
 *     ??1CMonitorPDO@OPM@@UEAA@XZ
 * Callees:
 *     ??1CMutex@OPM@@QEAA@XZ
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 */

void **__fastcall OPM::CMutex::`scalar deleting destructor'(void **this)
{
  void *v2; // rdx

  OPM::CMutex::~CMutex(this);
  OPM::OPMFreeMemory((OPM *)this, v2);
  return this;
}
