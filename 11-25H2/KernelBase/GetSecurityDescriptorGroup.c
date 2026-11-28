/*
 * XREFs of GetSecurityDescriptorGroup @ 0x1800F7400
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorGroup(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID *pGroup,
        LPBOOL lpbGroupDefaulted)
{
  int GroupSecurityDescriptor; // eax
  BOOLEAN GroupDefaulted; // [rsp+48h] [rbp+20h] BYREF

  GroupDefaulted = 0;
  GroupSecurityDescriptor = RtlGetGroupSecurityDescriptor(pSecurityDescriptor, pGroup, &GroupDefaulted);
  if ( GroupSecurityDescriptor < 0 )
  {
    BaseSetLastNTError(GroupSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbGroupDefaulted = GroupDefaulted;
    return 1;
  }
}
