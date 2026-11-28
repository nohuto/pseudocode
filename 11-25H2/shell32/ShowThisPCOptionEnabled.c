/*
 * XREFs of ShowThisPCOptionEnabled @ 0x180272200
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180271C50 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

_BOOL8 ShowThisPCOptionEnabled()
{
  return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC");
}
