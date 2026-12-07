/*
 * XREFs of ?_LinkAddRefSyncCallBack@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _LinkAddRefSyncCallBack(volatile signed __int32 *lpThreadParameter)
{
  if ( lpThreadParameter )
  {
    _InterlockedIncrement(lpThreadParameter);
  }
  *((_DWORD *)lpThreadParameter + 11) = 1;
  return 0LL;
}
