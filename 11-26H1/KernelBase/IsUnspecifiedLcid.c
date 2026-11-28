/*
 * XREFs of IsUnspecifiedLcid @ 0x180011BD8
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     lstrcmpW @ 0x1800116C0 (lstrcmpW.c)
 *     lstrcmpiA @ 0x180011C10 (lstrcmpiA.c)
 *     SetThreadLocale @ 0x180013070 (SetThreadLocale.c)
 *     FindNLSString @ 0x1800134C0 (FindNLSString.c)
 *     LCMapStringW @ 0x18001E7C0 (LCMapStringW.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     InsertLocaleHashNode @ 0x18003A530 (InsertLocaleHashNode.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x180085280 (GetLocaleInfoW.c)
 *     NlsUpdateLocale @ 0x18008D9E0 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsUnspecifiedLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
