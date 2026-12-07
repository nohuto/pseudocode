/*
 * XREFs of ??_GCFrameTask@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ
 * Callees:
 *     ??1CFrameTask@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CFrameTask *__fastcall CFrameTask::`scalar deleting destructor'(CFrameTask *this, char a2)
{
  CFrameTask::~CFrameTask(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
