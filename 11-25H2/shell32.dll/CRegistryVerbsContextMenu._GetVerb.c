/*
 * XREFs of ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 *     DSA_GetItemPtr
 */

const unsigned __int16 *__fastcall CRegistryVerbsContextMenu::_GetVerb(HDSA *this, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // r8

  v4 = CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    return (const unsigned __int16 *)((char *)DSA_GetItemPtr(this[18], a2) + 16);
  }
  return (const unsigned __int16 *)v5;
}
