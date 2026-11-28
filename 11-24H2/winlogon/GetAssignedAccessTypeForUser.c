/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x14000A014
 * Callers:
 *     IsUserAssignedAccessMultiApp @ 0x14003835C (IsUserAssignedAccessMultiApp.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x14000A100 (GetAssignedAccessTypeForUser_0.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  if ( (int)GetAssignedAccessTypeForUser_0(a1, a2, &v4) >= 0 )
    return v4;
  return v2;
}
