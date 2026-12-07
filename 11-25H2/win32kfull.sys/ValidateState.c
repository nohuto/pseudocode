/*
 * XREFs of ?ValidateState@@YAHK@Z
 * Callers:
 *     NtUserClearWindowState
 *     NtUserSetWindowState
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ValidateState(__int16 a1)
{
  return HIBYTE(a1) <= 0xFu && ((unsigned __int8)a1 & byte_140378360[HIBYTE(a1)]) == (_BYTE)a1;
}
