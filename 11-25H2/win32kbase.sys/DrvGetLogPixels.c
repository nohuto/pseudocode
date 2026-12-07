/*
 * XREFs of DrvGetLogPixels
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvGetLogPixels(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return *(unsigned __int16 *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1080LL);
}
