/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x1802290E0
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x1800487B8 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180048854 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18011B720 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180510998 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1805109F8 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180510A58 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180510B80 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
