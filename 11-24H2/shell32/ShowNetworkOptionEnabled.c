/*
 * XREFs of ShowNetworkOptionEnabled @ 0x180276040
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180275AB0 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

_BOOL8 ShowNetworkOptionEnabled()
{
  return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork");
}
