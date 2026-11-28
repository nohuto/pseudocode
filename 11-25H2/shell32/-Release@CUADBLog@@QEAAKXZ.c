/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x180225D60
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180077308 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800773A4 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180115C40 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180520F58 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x180520FB8 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180521018 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180521140 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
