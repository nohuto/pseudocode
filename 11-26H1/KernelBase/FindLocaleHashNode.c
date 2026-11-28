/*
 * XREFs of FindLocaleHashNode @ 0x180012EE0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     lstrcmpW @ 0x1800116C0 (lstrcmpW.c)
 *     lstrcmpiA @ 0x180011C10 (lstrcmpiA.c)
 *     VerpQueryValue @ 0x1800125A0 (VerpQueryValue.c)
 *     StrChrIW @ 0x180012C20 (StrChrIW.c)
 *     SetThreadLocale @ 0x180013070 (SetThreadLocale.c)
 *     FindNLSString @ 0x1800134C0 (FindNLSString.c)
 *     LCMapStringW @ 0x18001E7C0 (LCMapStringW.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     StrCmpIW @ 0x180031EA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetLocHashNode @ 0x180036F10 (GetLocHashNode.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x180085280 (GetLocaleInfoW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindLocaleHashNode(unsigned int a1)
{
  __int64 result; // rax

  for ( result = *((_QWORD *)P + (a1 & 0x7F ^ (unsigned __int64)(((a1 ^ (a1 >> 7)) >> 7) & 0x7F)));
        result;
        result = *(_QWORD *)(result + 88) )
  {
    if ( *(_DWORD *)result == a1 )
      break;
  }
  return result;
}
