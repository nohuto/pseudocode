/*
 * XREFs of ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180140A18
 * Callers:
 *     ?LockGraphicsDevice@CompositionDevice@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAUCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@Z @ 0x180222BFC (-LockGraphicsDevice@CompositionDevice@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_polic.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z @ 0x1802BAC2C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z @ 0x1802F2CD8 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@.c)
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1803E48D0 (-complete_and_fail@-$tip_test@V-$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@Re.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x18050ECF8 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z @ 0x18050F09C (-_GetExistingDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z.c)
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x18050F154 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall wil::EnterCriticalSection(_RTL_CRITICAL_SECTION **a1, _RTL_CRITICAL_SECTION *a2)
{
  _RTL_CRITICAL_SECTION **result; // rax

  EnterCriticalSection(a2);
  result = a1;
  *a1 = a2;
  return result;
}
