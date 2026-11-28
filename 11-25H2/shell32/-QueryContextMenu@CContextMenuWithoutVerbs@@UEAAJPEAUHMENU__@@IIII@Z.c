/*
 * XREFs of ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180544940
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1800D4168 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180429480 (-QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z.c)
 */

__int64 __fastcall CContextMenuWithoutVerbs::QueryContextMenu(
        struct IContextMenu **this,
        HMENU a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int ContextMenu; // ebp
  const WCHAR *i; // rbx
  UINT MenuIndexForCanonicalVerb; // eax

  ContextMenu = CContextMenuForwarder::QueryContextMenu((CContextMenuForwarder *)this, a2, a3, a4, a5, a6);
  if ( ContextMenu >= 0 )
  {
    for ( i = (const WCHAR *)this[17]; *i; i += lstrlenW(i) + 1 )
    {
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, this[10], a4, i);
      if ( MenuIndexForCanonicalVerb != -1 )
        DeleteMenu(a2, MenuIndexForCanonicalVerb, 0x400u);
    }
  }
  return (unsigned int)ContextMenu;
}
