/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1801FF804
 * Callers:
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804EFBA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 *     CDesktopSpotlightOpenContextMenuVerb_CreateInstance @ 0x1804EFEC0 (CDesktopSpotlightOpenContextMenuVerb_CreateInstance.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
