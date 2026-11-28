/*
 * XREFs of ShowThisPCOptionEnabled @ 0x180276060
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180275AB0 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

_BOOL8 ShowThisPCOptionEnabled()
{
  return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC");
}
