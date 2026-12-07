/*
 * XREFs of CmpCallCallBacks
 * Callers:
 *     CmpDoQueryKeyName
 * Callees:
 *     CmpCallCallBacksEx
 */

__int64 __fastcall CmpCallCallBacks(int a1, __int128 *a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  return CmpCallCallBacksEx(a1, a2, 0LL, 1, a4, a5, a6);
}
