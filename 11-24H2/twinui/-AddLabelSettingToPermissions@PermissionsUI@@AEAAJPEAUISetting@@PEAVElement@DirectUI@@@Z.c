/*
 * XREFs of ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z @ 0x1803AB6EC
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1803ABB64 (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F1A0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803735E4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x1803AB3E8 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PermissionsUI::AddLabelSettingToPermissions(
        PermissionsUI *this,
        struct ISetting *a2,
        struct DirectUI::Element *a3)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(struct ISetting *, unsigned __int16 **); // rbx
  HINSTANCE v11; // r9
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v16; // [rsp+70h] [rbp+20h] BYREF
  struct DirectUI::Element *v17; // [rsp+88h] [rbp+38h] BYREF

  v16 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
  v6 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"labelSetting", 0LL, a3, 0LL, &v16);
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v7 = StrToID(L"eLabelSetting");
    Descendent = DirectUI::Element::FindDescendent(v16, v7);
    v6 = ElementCast<DirectUI::RichText>((__int64)Descendent, (__int64 *)&v17);
    if ( v6 < 0 )
      goto LABEL_7;
    v9 = *(_QWORD *)a2;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct ISetting *, unsigned __int16 **))(v9 + 32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v6 = v10(a2, &v13);
    if ( v6 >= 0 )
      v6 = DUI_SetDescendentElementTextAndAccName(v17, L"eLabelSetting", v13, v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    if ( v6 < 0 )
LABEL_7:
      DirectUI::Element::Destroy(v17, 0);
    else
      return (unsigned int)DirectUI::Element::Add(a3, v16);
  }
  return (unsigned int)v6;
}
