/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 * Callers:
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance
 *     CDesktopSpotlightOpenContextMenuVerb_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
