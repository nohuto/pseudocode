/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}
