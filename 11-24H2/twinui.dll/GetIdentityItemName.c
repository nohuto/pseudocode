/*
 * XREFs of ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z
 * Callers:
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetIdentityItemName(struct IShellItem *a1, __int64 a2, unsigned __int16 **a3)
{
  unsigned int v4; // esi
  int Related; // ebx

  *a3 = 0LL;
  v4 = a2;
  Related = GetRelatedItem<IIdentityName>((__int64)a1, a2, (__int64)a3);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(MEMORY[0] + 40LL))(0LL, v4, a3);
    (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
  }
  return (unsigned int)Related;
}
