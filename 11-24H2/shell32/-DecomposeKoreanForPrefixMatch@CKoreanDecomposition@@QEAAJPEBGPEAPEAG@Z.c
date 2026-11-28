/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180324288
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801DF470 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180323A3C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x180585400 (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18058CD88 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x18058DC14 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x180324C7C (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        char **a3)
{
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *pData; // r8
  struct _GUID v12; // [rsp+30h] [rbp-88h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v12 = (struct _GUID)xmmword_180684338;
  v6 = CElsServiceInstance::Initialize(this, &v12);
  if ( v6 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v7 = -1LL;
    pBag.Size = 64LL;
    do
      ++v7;
    while ( a2[v7] );
    v6 = MappingRecognizeText(*this, a2, v7 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = &pszStart;
      if ( pBag.prgResultRanges->pData )
        pData = (const WCHAR *)pBag.prgResultRanges->pData;
      v6 = _AllocString<CTCoAllocPolicy>(v9, v8, pData, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
