/*
 * XREFs of ??_GCMmcssTask@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCMmcssTask@@U?$default_delete@VCMmcssTask@@@std@@@std@@QEAA@XZ
 *     ??1CKst@@QEAA@XZ
 *     ?InitializeMmcssTask@CKst@@AEAAJXZ
 * Callees:
 *     ??1CMmcssTask@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMmcssTask *__fastcall CMmcssTask::`scalar deleting destructor'(CMmcssTask *this)
{
  CMmcssTask::~CMmcssTask(this);
  operator delete(this);
  return this;
}
