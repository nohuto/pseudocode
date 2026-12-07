/*
 * XREFs of ??_GCVolume@@QEAAPEAXI@Z
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 *     ?Release@CVolume@@QEAAKXZ
 * Callees:
 *     ??1CVolume@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CVolume *__fastcall CVolume::`scalar deleting destructor'(CVolume *this)
{
  CVolume::~CVolume(this);
  operator delete(this, (const struct std::nothrow_t *)0xF0);
  return this;
}
