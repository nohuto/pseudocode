/*
 * XREFs of ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18002A864
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18002B370 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18002E450 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?IsVerbSupported@CRegistryVerbsContextMenu@@UEAAJPEBGPEAH@Z @ 0x1803AE6B0 (-IsVerbSupported@CRegistryVerbsContextMenu@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18002E41C (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_FindIndex(HDSA *this, const unsigned __int16 *a2)
{
  unsigned int i; // ebx
  const WCHAR *ItemPtr; // rax

  for ( i = 0; i < CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)this); ++i )
  {
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(this[18], i);
    if ( !StrCmpICW(a2, ItemPtr + 8) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
