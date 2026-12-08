/*
 * XREFs of RtlpMuiRegGetOrAddLangInfo
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     RtlpMuiRegGetLangInfoIndex
 *     RtlpMuiRegGrowLanguages
 */

__int64 __fastcall RtlpMuiRegGetOrAddLangInfo(__int64 *a1, __int64 a2, __int16 *a3)
{
  __int64 v6; // rbx
  unsigned int v7; // edx
  __int16 LangInfoIndex; // r8
  unsigned __int16 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v6 = *a1;
  if ( !*a1 || !a2 || !*(_WORD *)(a2 + 4) && *(__int16 *)(a2 + 6) < 0 )
  {
    return 3221225485LL;
  }
  LangInfoIndex = RtlpMuiRegGetLangInfoIndex(*a1, (char *)a2);
  if ( LangInfoIndex < 0 )
  {
    if ( *(_WORD *)(v6 + 6) >= *(_WORD *)(v6 + 4) )
    {
      v9 = RtlpMuiRegGrowLanguages((unsigned __int16 *)v6, v7);
      v6 = (__int64)v9;
      if ( !v9 )
      {
        return 3221225495LL;
      }
      *a1 = (__int64)v9;
    }
    LangInfoIndex = *(_WORD *)(v6 + 6);
    v10 = *(_QWORD *)(v6 + 16);
    v11 = 28LL * LangInfoIndex;
    *(_WORD *)(v6 + 6) = LangInfoIndex + 1;
    *(_OWORD *)(v11 + v10) = *(_OWORD *)a2;
    *(_QWORD *)(v11 + v10 + 16) = *(_QWORD *)(a2 + 16);
    *(_DWORD *)(v11 + v10 + 24) = *(_DWORD *)(a2 + 24);
  }
  if ( a3 )
  {
    *a3 = LangInfoIndex;
  }
  return 0LL;
}
