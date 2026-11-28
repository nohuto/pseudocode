/*
 * XREFs of ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x180585010
 * Callers:
 *     _ShellExecuteRunApp @ 0x18012A784 (_ShellExecuteRunApp.c)
 *     ?Release@CExecuteRunAppFilter@@W7EAAKXZ @ 0x180585040 (-Release@CExecuteRunAppFilter@@W7EAAKXZ.c)
 *     ?Release@CExecuteRunAppFilter@@WBA@EAAKXZ @ 0x180585050 (-Release@CExecuteRunAppFilter@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180584E70 (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CExecuteRunAppFilter::Release(CExecuteRunAppFilter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CExecuteRunAppFilter::`scalar deleting destructor'(this, 1);
  return v1;
}
