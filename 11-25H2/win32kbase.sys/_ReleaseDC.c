/*
 * XREFs of _ReleaseDC
 * Callers:
 *     UserGetMonitorDC
 * Callees:
 *     ReleaseCacheDC
 */

_BOOL8 __fastcall ReleaseDC(__int64 a1, __int64 a2, __int64 a3)
{
  return (unsigned int)ReleaseCacheDC(a1, 0LL, a3) != 2;
}
