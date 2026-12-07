/*
 * XREFs of IsPointerDeviceAccessible
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsTouchpadCapable
 */

__int64 __fastcall IsPointerDeviceAccessible(__int64 a1)
{
  __int64 result; // rax
  struct tagTHREADINFO *v2; // rax

  result = 1LL;
  if ( *(_DWORD *)(a1 + 24) == 7 )
  {
    v2 = PtiCurrent();
    return IsTouchpadCapable((__int64)v2, 0LL);
  }
  return result;
}
