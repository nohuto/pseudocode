/*
 * XREFs of IsUserSidAssignedAccessSingleAppClassicApp
 * Callers:
 *     ?LoadAssignedAccessConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 *     IsCurrentUserAssignedAccessSingleAppClassicApp
 * Callees:
 *     GetAssignedAccessTypeForUser_0
 */

__int64 __fastcall IsUserSidAssignedAccessSingleAppClassicApp(unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  int AssignedAccessTypeForUser_0; // eax
  int v3; // ecx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v5 = 0;
  AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(
                                  a1,
                                  1,
                                  (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v5);
  v3 = 0;
  if ( AssignedAccessTypeForUser_0 >= 0 )
  {
    v3 = v5;
  }
  LOBYTE(v1) = v3 == 3;
  return v1;
}
