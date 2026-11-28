/*
 * XREFs of ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180244B08
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CA6E4 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180242098 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1802421E8 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A88 (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 */

InputDialMenuItem *__fastcall std::vector<InputDialMenuItem>::clear(InputDialMenuItem **a1)
{
  InputDialMenuItem *v1; // rdx
  InputDialMenuItem *result; // rax

  v1 = a1[1];
  if ( *a1 != v1 )
  {
    std::_Destroy_range<std::allocator<InputDialMenuItem>>(*a1, v1);
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}
