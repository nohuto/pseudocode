/*
 * XREFs of EditionUpdateModifiersForHotkey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionUpdateModifiersForHotkey(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (_DWORD)a1 )
  {
    result = W32GetUserSessionState(a1);
    *(_DWORD *)(result + 15024) &= ~a2;
  }
  else
  {
    result = W32GetUserSessionState(a1);
    *(_DWORD *)(result + 15024) |= a2;
  }
  return result;
}
