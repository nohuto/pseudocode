/*
 * XREFs of ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F1938
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800B4E6C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180440D9C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180442D9C (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800F1B68 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SetStr(unsigned __int16 **a1, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    _AllocString<CTLocalAllocPolicy>(0LL, a2, a2, &v5);
    v3 = v5;
  }
  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)a1, v3));
  return 1LL;
}
