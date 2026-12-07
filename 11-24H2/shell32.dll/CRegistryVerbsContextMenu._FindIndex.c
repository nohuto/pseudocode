/*
 * XREFs of ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?IsVerbSupported@CRegistryVerbsContextMenu@@UEAAJPEBGPEAH@Z
 * Callees:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::_FindIndex(HDSA *this, const unsigned __int16 *a2)
{
  unsigned int i; // ebx
  const WCHAR *ItemPtr; // rax

  for ( i = 0; i < (unsigned int)CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)this); ++i )
  {
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(this[18], i);
    if ( !StrCmpICW(a2, ItemPtr + 8) )
    {
      return i;
    }
  }
  return 0xFFFFFFFFLL;
}
