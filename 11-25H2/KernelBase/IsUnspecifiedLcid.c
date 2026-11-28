/*
 * XREFs of IsUnspecifiedLcid @ 0x18003B9F0
 * Callers:
 *     LCMapStringW @ 0x180011EB0 (LCMapStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     lstrcmpiA @ 0x18003A030 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A530 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AAA0 (lstrcmpW.c)
 *     SetThreadLocale @ 0x18003B860 (SetThreadLocale.c)
 *     InsertLocaleHashNode @ 0x18003C7D0 (InsertLocaleHashNode.c)
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     GetGeoInfoW @ 0x18005D690 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDC0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x18005F0D0 (GetLocaleInfoW.c)
 *     NlsUpdateLocale @ 0x1800B5950 (NlsUpdateLocale.c)
 *     FindNLSString @ 0x1800C19D0 (FindNLSString.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsUnspecifiedLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
