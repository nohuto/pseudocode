/*
 * XREFs of ?Release@CExecuteRunAppFilter@@UEAAKXZ
 * Callers:
 *     ?Release@CExecuteRunAppFilter@@W7EAAKXZ
 *     ?Release@CExecuteRunAppFilter@@WBA@EAAKXZ
 *     _ShellExecuteRunApp
 * Callees:
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z
 */

__int64 __fastcall CExecuteRunAppFilter::Release(CExecuteRunAppFilter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CExecuteRunAppFilter::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
