/*
 * XREFs of ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x1400A7C54
 * Callers:
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400A5E6C (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _myVariantCopy(struct tagPROPVARIANT *a1, struct tagPROPVARIANT *a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-28h]
  int v5; // [rsp+20h] [rbp-28h]

  v2 = 0;
  if ( !a1 )
  {
    v2 = -1073741811;
    v4 = 362;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      v4,
      L"Null Arg",
      &pPassword);
    return v2;
  }
  a1->vt = 0;
  if ( a2 )
  {
    if ( a2->vt == 11 )
    {
      a1->iVal = a2->iVal;
    }
    else
    {
      if ( a2->vt != 19 )
      {
        v2 = -1073741637;
        v5 = 382;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          3221225659LL,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          v5,
          L"unsupported type",
          &pPassword);
        return v2;
      }
      a1->lVal = a2->lVal;
    }
    a1->vt = a2->vt;
  }
  return v2;
}
