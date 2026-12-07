/*
 * XREFs of EtwpCheckCurrentUserProcessAccess
 * Callers:
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpIsRegEntryAllowed
 *     EtwpNotifyGuid
 * Callees:
 *     EtwpAccessCheck
 *     ObpGetObjectSecurity
 *     ObReleaseObjectSecurityEx
 */

__int64 __fastcall EtwpCheckCurrentUserProcessAccess(struct _FILE_OBJECT *a1)
{
  unsigned int v2; // ebx
  char v4; // [rsp+38h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp+18h] BYREF

  SecurityDescriptor = 0LL;
  v4 = 0;
  ObpGetObjectSecurity(a1, &SecurityDescriptor, &v4, 0);
  v2 = EtwpAccessCheck(SecurityDescriptor, 0x1FFFFFu, 0LL);
  ObReleaseObjectSecurityEx((__int64)SecurityDescriptor, v4, (__int64)a1);
  return v2;
}
