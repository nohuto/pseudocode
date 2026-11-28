/*
 * XREFs of MakeLocHashNode @ 0x180035204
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
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     lstrcmpiW @ 0x180023100 (lstrcmpiW.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     StrCmpIW @ 0x180031EA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     GetSystemLocaleHashNode @ 0x180033BF0 (GetSystemLocaleHashNode.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     NlsProcessInitialize @ 0x180062A7C (NlsProcessInitialize.c)
 *     SetupSystemLocaleHashNode @ 0x180080800 (SetupSystemLocaleHashNode.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x180085280 (GetLocaleInfoW.c)
 *     LCIDToLocaleName @ 0x180095370 (LCIDToLocaleName.c)
 * Callees:
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     GetWindowsLocaleData @ 0x180037088 (GetWindowsLocaleData.c)
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003A3D0 (MakeLocHashNodeFromSystemLocale.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall MakeLocHashNode(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int *WindowsLocaleData; // rax
  __int64 v3; // r8
  unsigned int v4; // ebx
  _WORD *v5; // rcx
  __int64 v7; // rdx

  v1 = a1;
  if ( (a1 & 0xFFF00000) != 0 || BasepIsSecureProcess )
    return 0LL;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(a1);
  if ( !WindowsLocaleData )
  {
    if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
        || (unsigned int)CreateTransientLocales() )
      {
        return FindLocaleHashNode(v1);
      }
      else
      {
        return 0LL;
      }
    }
    return 0LL;
  }
  if ( (_WORD)v1 != 127 )
  {
    v4 = HIWORD(v1);
    if ( (v4 & 0xF) == 0 )
    {
      v5 = (_WORD *)(qword_1803AFC90 + 2 + 2LL * *WindowsLocaleData);
      return MakeNamedLocaleHashNode(v5, 0LL);
    }
    v7 = WindowsLocaleData[54];
    v5 = (_WORD *)qword_1803AFC90;
    if ( (_DWORD)v7 )
      v5 = (_WORD *)(qword_1803AFC90 + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v7 + 2LL * (v4 & 0xF)) - 2) + 2);
    if ( v5 && *v5 )
      return MakeNamedLocaleHashNode(v5, 0LL);
    return 0LL;
  }
  return MakeLocHashNodeFromSystemLocale(WindowsLocaleData, v1, v3, 0LL);
}
