/*
 * XREFs of ?CleanupGlobalCursorSizes@@YAXXZ
 * Callers:
 *     EditionUnloadCursorsAndIcons
 * Callees:
 *     <none>
 */

void __fastcall CleanupGlobalCursorSizes(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(W32GetUserSessionState(a1) + 37536);
  if ( v1 )
  {
    Win32FreePool(v1);
  }
  *(_QWORD *)(W32GetUserSessionState(v1) + 37536) = 0LL;
}
