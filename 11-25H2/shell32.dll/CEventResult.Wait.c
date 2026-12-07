/*
 * XREFs of ?Wait@CEventResult@@QEAAJHKPEAH@Z
 * Callers:
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 */

__int64 __fastcall CEventResult::Wait(void **this, __int64 a2, DWORD a3, int *a4)
{
  unsigned int v6; // eax
  int v7; // edx

  v6 = SHProcessMessagesUntilEvent((HWND)this, this[1], a3);
  v7 = 0;
  if ( a4 )
  {
    LOBYTE(v7) = v6 == 258;
    *a4 = v7;
  }
  return *((unsigned int *)this + 4);
}
