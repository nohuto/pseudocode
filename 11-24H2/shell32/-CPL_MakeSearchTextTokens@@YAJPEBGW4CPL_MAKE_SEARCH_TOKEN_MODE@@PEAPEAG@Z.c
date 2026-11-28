/*
 * XREFs of ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180323A3C
 * Callers:
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180323E40 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18035CE84 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x1803C36E0 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18045EF44 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x18048767C (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180324288 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x180324698 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?IsLocaleCJK@@YA_NK@Z @ 0x180324F3C (-IsLocaleCJK@@YA_NK@Z.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1803250CC (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPL_MakeSearchTextTokens(const unsigned __int16 *a1, int a2, char **a3)
{
  LPVOID v6; // rbx
  int NonSpacedOverrideLocaleScripts; // esi
  __int64 v8; // r12
  __int64 v9; // rax
  unsigned __int16 ThreadLocale; // ax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  void *v14; // rcx
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  LPVOID v19; // rdi
  unsigned int v21; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0LL;
  *a3 = 0LL;
  NonSpacedOverrideLocaleScripts = -2147467259;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a1[v9] );
  if ( v9 )
  {
    v21 = 0;
    v22 = 0;
    ThreadLocale = GetThreadLocale();
    NonSpacedOverrideLocaleScripts = CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
                                       (CScriptAutoDetection *)&g_scriptAutoDetection,
                                       a1,
                                       ThreadLocale | 0x400u,
                                       &v21,
                                       (enum AMBIGUOUS_CJK_TEXT *)&pv,
                                       (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&v22);
    if ( NonSpacedOverrideLocaleScripts >= 0 )
    {
      v13 = v21;
      if ( v21 == 1042 )
      {
        if ( (v22 & 2) != 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          NonSpacedOverrideLocaleScripts = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                                             (CKoreanDecomposition *)&g_koreanDecomposition,
                                             a1,
                                             (unsigned __int16 **)&pv);
          if ( NonSpacedOverrideLocaleScripts < 0 )
            v6 = pv;
          else
            *a3 = (char *)pv;
          v14 = v6;
LABEL_23:
          CoTaskMemFree(v14);
          return (unsigned int)NonSpacedOverrideLocaleScripts;
        }
        return (unsigned int)_AllocString<CTCoAllocPolicy>(v12, v11, a1, a3);
      }
      else
      {
        if ( IsLocaleCJK(v21)
          || (unsigned __int16)(v15 - 30) <= 0x37u
          && (v16 = 0xE8000000000001LL, _bittest64(&v16, (unsigned int)(v15 - 30)))
          || (_WORD)v15 == 120 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          NonSpacedOverrideLocaleScripts = MakeSearchTokenString(v13, a1, a2 != 0, &pv);
          v19 = pv;
          if ( NonSpacedOverrideLocaleScripts >= 0 )
          {
            do
              ++v8;
            while ( *((_WORD *)pv + v8) );
            if ( v8 )
            {
              v19 = 0LL;
              *a3 = (char *)pv;
            }
            else
            {
              NonSpacedOverrideLocaleScripts = _AllocString<CTCoAllocPolicy>(v18, v17, a1, a3);
            }
          }
          v14 = v19;
          goto LABEL_23;
        }
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)NonSpacedOverrideLocaleScripts;
}
