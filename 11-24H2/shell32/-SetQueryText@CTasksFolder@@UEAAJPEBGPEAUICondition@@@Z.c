/*
 * XREFs of ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x1803C36E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180323A3C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180323E40 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1805431A0 (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1805432E8 (-IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 */

__int64 __fastcall CTasksFolder::SetQueryText(CTasksFolder *this, const unsigned __int16 *a2, struct ICondition *a3)
{
  char **v3; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  v3 = (char **)((char *)this + 88);
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  if ( !a3
    || IsConjunctiveWordPrefixCondition(a3)
    || !IsDisjunctiveNormalFormWordPrefixCondition(a3)
    || (int)CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(a3, 0LL, (struct ICondition **)this + 10) < 0
    || (result = _AllocString<CTCoAllocPolicy>(v8, v7, a2, v3), (int)result < 0) )
  {
    result = CPL_MakeSearchTextTokens(a2, 1, v3);
    if ( (int)result < 0 )
      return _AllocString<CTCoAllocPolicy>(v11, v10, a2, v3);
  }
  return result;
}
