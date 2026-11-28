/*
 * XREFs of ReadConsoleInputExW @ 0x1800F0ED0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800F0F84 (GetConsoleInput.c)
 */

__int64 __fastcall ReadConsoleInputExW(int a1, int a2, int a3, int a4, __int16 a5)
{
  return GetConsoleInput(a1, a2, a3, a4, a5, 1);
}
