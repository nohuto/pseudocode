/*
 * XREFs of ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     IsUserAssignedAccessMultiApp
 *     IsUserAssignedAccessSingleApp
 */

__int64 __fastcall GetAssignedAccessType(void *a1)
{
  unsigned int v2; // ebx

  CoInitializeEx(0LL, 0);
  if ( IsUserAssignedAccessSingleApp(a1) )
  {
    v2 = 1;
  }
  else
  {
    v2 = (unsigned int)IsUserAssignedAccessMultiApp(a1) != 0 ? 2 : 0;
  }
  CoUninitialize();
  return v2;
}
