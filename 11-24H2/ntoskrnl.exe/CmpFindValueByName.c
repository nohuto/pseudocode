/*
 * XREFs of CmpFindValueByName
 * Callers:
 *     CmpAddDriverToList
 *     CmpFindControlSet
 *     CmpFindTagIndex
 *     CmpGetStateSepKeysRedirectionPathValue
 *     CmpGetSystemControlValues
 *     CmpIsLoadType
 *     CmpMarkCurrentProfileDirty
 *     CmpMarkCurrentValueDirty
 *     CmpPreserveSystemHiveData
 *     CmpSortDriverList
 *     CmQueryMultipleValueKey
 *     CmSelectQualifiedInstallLanguage
 * Callees:
 *     CmpFindNameInListWithStatus
 */

__int64 __fastcall CmpFindValueByName(ULONG_PTR a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v4) = 0;
  CmpFindNameInListWithStatus(a1, (unsigned int *)(a2 + 36), a3, 0, 0LL, &v4);
  return (unsigned int)v4;
}
