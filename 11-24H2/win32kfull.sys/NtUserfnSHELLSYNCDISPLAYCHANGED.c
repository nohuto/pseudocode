/*
 * XREFs of NtUserfnSHELLSYNCDISPLAYCHANGED
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnSHELLSYNCDISPLAYCHANGED(__int64 a1, __int64 a2)
{
  PtiCurrent(a1, a2);
  UserSetLastError(5);
  return 0LL;
}
