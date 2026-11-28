/*
 * XREFs of ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x1400A869C
 * Callers:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400143D8 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _RegValueToVariant(int a1, int a2, const unsigned __int8 *a3, struct tagPROPVARIANT *a4)
{
  unsigned int v4; // ebx
  int v5; // edi

  v4 = 0;
  a4->vt = 0;
  if ( a2 )
  {
    if ( a1 != 4 )
    {
      v5 = -2147024809;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        2147942487LL,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        433,
        L"invalid type",
        &pPassword);
      goto LABEL_6;
    }
    a4->lVal = *(_DWORD *)a3;
    a4->vt = 19;
  }
  v5 = 0;
LABEL_6:
  if ( v5 )
    return v5 | 0x40000000u;
  return v4;
}
