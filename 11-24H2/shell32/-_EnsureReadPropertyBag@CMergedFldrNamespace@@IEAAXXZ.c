/*
 * XREFs of ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x180041F0C
 * Callers:
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180041C70 (-GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x1803EBA28 (-GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1803EE8F8 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1803F44A4 (-_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIconOverlayIndexW @ 0x180103500 (SHGetIconOverlayIndexW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFldrNamespace::_EnsureReadPropertyBag(CMergedFldrNamespace *this)
{
  int v2; // eax
  int v3; // eax
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR value[104]; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int16 v8[264]; // [rsp+370h] [rbp+270h] BYREF

  if ( !*((_DWORD *)this + 10) )
  {
    SHStringFromGUIDW((char *)this + 8, v5, 40LL);
    StringCchPrintfW(v8, 0x104uLL, L"CLSID\\%s\\MergedFolder", v5);
    propBag = 0LL;
    if ( (int)SHCreatePropertyBagOnRegKey(
                0xFFFFFFFF80000000uLL,
                v8,
                0LL,
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                &propBag) >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"Location", value, 100) >= 0 )
        SHLoadIndirectString(value, (PWSTR)this + 22, 0x104u, 0LL);
      PSPropertyBag_ReadDWORD(propBag, L"Attributes", (DWORD *)this + 271);
      PSPropertyBag_ReadDWORD(propBag, L"AttributeMask", (DWORD *)this + 272);
      PSPropertyBag_ReadDWORD(propBag, L"DropEffect", (DWORD *)this + 273);
      pszIconFile[0] = 0;
      if ( PSPropertyBag_ReadStr(propBag, L"DefaultOverlayIcon", pszIconFile, 260) >= 0 && pszIconFile[0] )
      {
        v3 = PathParseIconLocationW(pszIconFile);
        *((_DWORD *)this + 274) = SHGetIconOverlayIndexW(pszIconFile, v3);
      }
      pszIconFile[0] = 0;
      if ( PSPropertyBag_ReadStr(propBag, L"ConflictOverlayIcon", pszIconFile, 260) >= 0 )
      {
        if ( pszIconFile[0] )
        {
          v2 = PathParseIconLocationW(pszIconFile);
          *((_DWORD *)this + 275) = SHGetIconOverlayIndexW(pszIconFile, v2);
        }
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    *((_DWORD *)this + 10) = 1;
  }
}
