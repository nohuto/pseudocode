/*
 * XREFs of ShowThisPCOptionEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 */

_BOOL8 ShowThisPCOptionEnabled()
{
  return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC");
}
