/*
 * XREFs of ??_GCFrameTask@@MEAAPEAXI@Z @ 0x18001A8E0
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18001B470 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CFrameTask@@MEAA@XZ @ 0x18001ADA8 (--1CFrameTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFrameTask *__fastcall CFrameTask::`scalar deleting destructor'(CFrameTask *this, char a2)
{
  CFrameTask::~CFrameTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
