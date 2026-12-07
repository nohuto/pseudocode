/*
 * XREFs of ?UnInitialize@ShellForegroundBoost@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     <none>
 */

void __fastcall ShellForegroundBoost::UnInitialize(ShellForegroundBoost *this)
{
  void *v1; // rcx

  v1 = *(void **)(W32GetUserSessionState(this) + 20056);
  if ( v1 )
  {
    Win32FreePool(v1);
  }
  *(_QWORD *)(W32GetUserSessionState(v1) + 20056) = 0LL;
}
