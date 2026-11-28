/*
 * XREFs of ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1802F7040
 * Callers:
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1802F7530 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180303260 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     <none>
 */

int __fastcall BehaviorEngineHelper::EnsureObject(void **this)
{
  if ( *this )
    return 0;
  else
    return DuiCreateObject(&GUID_751ef5ec_0791_440d_bfaf_d5dd8ae60b63, &GUID_11322f06_9f1e_48c6_8d47_20398011a462, this);
}
