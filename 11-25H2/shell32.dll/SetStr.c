/*
 * XREFs of ?SetStr@@YAHPEAPEAGPEBG@Z
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall SetStr(unsigned __int16 **a1, const unsigned __int16 *a2)
{
  STRSAFE_LPWSTR v3; // rcx
  STRSAFE_LPWSTR v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    _AllocString<CTLocalAllocPolicy>(0LL, (__int64)a2, a2, &v5);
    v3 = v5;
  }
  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)a1, (__int64)v3));
  return 1LL;
}
