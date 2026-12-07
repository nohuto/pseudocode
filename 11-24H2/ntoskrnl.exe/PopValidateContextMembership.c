/*
 * XREFs of PopValidateContextMembership
 * Callers:
 *     PopGetSettingNotificationName
 * Callees:
 *     RtlCheckTokenMembership
 */

NTSTATUS __fastcall PopValidateContextMembership(PSID SidToCheck)
{
  NTSTATUS result; // eax
  BOOLEAN IsMember; // [rsp+38h] [rbp+10h] BYREF

  IsMember = 0;
  result = RtlCheckTokenMembership(0LL, SidToCheck, &IsMember);
  if ( result < 0 || !IsMember )
  {
    return STATUS_ACCESS_DENIED;
  }
  return result;
}
