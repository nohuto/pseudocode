/*
 * XREFs of ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z
 * Callees:
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _CreateTypeAheadResultFromRowValues(VARIANT *varIn, const struct _GUID *a2, void **a3)
{
  int Instance; // ebx
  __int64 v6; // r8
  int v7; // edx
  PWSTR ppszBuf; // [rsp+30h] [rbp+8h] BYREF
  const struct _GUID *plRet; // [rsp+38h] [rbp+10h] BYREF

  plRet = a2;
  ppszBuf = 0LL;
  CoTaskMemFree(0LL);
  Instance = VariantToStringAlloc(varIn + 1, &ppszBuf);
  if ( Instance >= 0 )
  {
    LODWORD(plRet) = 0;
    Instance = VariantToInt32(varIn, (LONG *)&plRet);
    if ( Instance >= 0 )
    {
      v7 = 4;
      if ( (int)plRet > 0 )
      {
        v7 = 12;
      }
      Instance = CProviderTypeAheadResult::CreateInstance(ppszBuf, v7, v6, a3);
    }
  }
  CoTaskMemFree(ppszBuf);
  return (unsigned int)Instance;
}
