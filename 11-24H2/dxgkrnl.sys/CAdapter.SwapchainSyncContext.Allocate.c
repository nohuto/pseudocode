/*
 * XREFs of ?Allocate@SwapchainSyncContext@CAdapter@@SAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

PVOID __fastcall CAdapter::SwapchainSyncContext::Allocate(_RTL_GENERIC_TABLE *Table, CLONG ByteSize)
{
  return operator new[](ByteSize, 0x63734D54u, POOL_FLAG_PAGED);
}
