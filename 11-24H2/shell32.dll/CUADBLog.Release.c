/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ
 * Callers:
 *     ??1CGCTask@@MEAA@XZ
 *     ??1CRebuildSessionTask@@MEAA@XZ
 *     ??1CSnapRTask@@MEAA@XZ
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
  {
    CUADBLog::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
