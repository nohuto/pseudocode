/*
 * XREFs of ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z
 */

__int64 __fastcall CCommandFolder::GetAttributesOf(
        struct IUnknown **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  const struct _ITEMID_CHILD **v6; // rbx
  __int64 v8; // rbp

  v4 = *a4;
  v6 = a3;
  if ( !a2 || !a3 )
  {
    return 2147942487LL;
  }
  v8 = a2;
  do
  {
    v4 &= CCommandFolder::_GetAttributes(this, *v6++, *a4);
    --v8;
  }
  while ( v8 );
  *a4 = v4;
  return 0LL;
}
