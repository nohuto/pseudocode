/*
 * XREFs of EditionUserInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?SessionInitialize@DesktopRecalc@@YAXXZ
 */

__int64 __fastcall EditionUserInitialize(DesktopRecalc *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  DesktopRecalc::SessionInitialize(a1);
  result = W32GetUserSessionState(v1);
  *(_DWORD *)(result + 51712) = -1;
  *(_DWORD *)(result + 51728) = -1;
  return result;
}
