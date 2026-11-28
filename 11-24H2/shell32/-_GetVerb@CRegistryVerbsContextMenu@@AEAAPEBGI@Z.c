/*
 * XREFs of ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18002E3D8
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18002B370 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18002E04C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18002E778 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 */

const unsigned __int16 *__fastcall CRegistryVerbsContextMenu::_GetVerb(HDSA *this, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // r8

  v4 = CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2);
  v5 = 0LL;
  if ( v4 >= 0 )
    return (const unsigned __int16 *)((char *)DSA_GetItemPtr(this[18], a2) + 16);
  return (const unsigned __int16 *)v5;
}
