/*
 * XREFs of ??_GCFrameTask@@MEAAPEAXI@Z @ 0x1800A5A70
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A6600 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x1800A5F38 (--1CFrameTask@@MEAA@XZ.c)
 */

CFrameTask *__fastcall CFrameTask::`scalar deleting destructor'(CFrameTask *this, char a2)
{
  CFrameTask::~CFrameTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
