/*
 * XREFs of ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ
 * Callees:
 *     <none>
 */

int __fastcall BehaviorEngineHelper::EnsureObject(void **this)
{
  if ( *this )
  {
    return 0;
  }
  else
  {
    return DuiCreateObject(&GUID_751ef5ec_0791_440d_bfaf_d5dd8ae60b63, &GUID_11322f06_9f1e_48c6_8d47_20398011a462, this);
  }
}
