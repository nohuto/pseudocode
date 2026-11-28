/*
 * XREFs of ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800D33F8
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D0390 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800D306C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D3798 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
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
