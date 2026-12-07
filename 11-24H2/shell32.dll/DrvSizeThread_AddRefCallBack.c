/*
 * XREFs of ?DrvSizeThread_AddRefCallBack@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvSizeThread_AddRefCallBack(volatile signed __int32 *lpThreadParameter)
{
  _InterlockedIncrement(lpThreadParameter + 10);
  *((_DWORD *)lpThreadParameter + 3) = 1;
  return 0LL;
}
