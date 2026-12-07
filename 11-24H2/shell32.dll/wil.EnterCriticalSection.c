/*
 * XREFs of ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 * Callers:
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 *     ?LockGraphicsDevice@CompositionDevice@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAUCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@Z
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
