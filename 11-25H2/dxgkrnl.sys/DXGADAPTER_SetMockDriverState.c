/*
 * XREFs of DXGADAPTER_SetMockDriverState
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 */

void __fastcall DXGADAPTER_SetMockDriverState(__int64 a1, int a2, unsigned int *a3)
{
  MOCKDRIVERSTATE::SetMockDriverState(*(__int64 **)(a1 + 5016), a2, a3);
}
