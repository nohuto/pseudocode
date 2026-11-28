/*
 * XREFs of UserAssocSetWindowsDefault @ 0x1805D46E4
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1805CA490 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805CA728 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1805CAB3C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1805CDDBC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     UserAssocSet @ 0x18054AAF4 (UserAssocSet.c)
 */

int __fastcall UserAssocSetWindowsDefault(__int64 a1, WCHAR *a2, const unsigned __int16 *a3, unsigned int a4)
{
  __int64 v5; // r8

  UserAssocSet(2, a2, a3, a4);
  return CAssocHandler::s_AdjustPromptCount(a2, 0LL, v5, ASSOC_FILTER_NONE);
}
