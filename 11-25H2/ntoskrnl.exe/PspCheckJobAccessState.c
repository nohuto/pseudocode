/*
 * XREFs of PspCheckJobAccessState
 * Callers:
 *     PspSetAffinityLimitCallback
 *     PspValidateJobAffinityState
 *     PspValidateJobAssignmentProcessLimits
 * Callees:
 *     ObpGetObjectSecurity
 *     ObReleaseObjectSecurityEx
 *     SeAccessCheck
 */

__int64 __fastcall PspCheckJobAccessState(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-10h] BYREF
  char v8; // [rsp+88h] [rbp+28h] BYREF
  NTSTATUS AccessStatus; // [rsp+90h] [rbp+30h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+98h] [rbp+38h] BYREF

  v2 = *(_DWORD *)(a2 + 496);
  v3 = 0;
  GrantedAccess = 0;
  v8 = 0;
  SecurityDescriptor = 0LL;
  AccessStatus = 0;
  if ( (v2 & 1) != 0 )
  {
    return v3;
  }
  if ( (*(_DWORD *)a1 & 1) != 0 )
  {
    return 0LL;
  }
  result = ObpGetObjectSecurity((struct _FILE_OBJECT *)a2, &SecurityDescriptor, &v8, 0);
  AccessStatus = result;
  if ( (int)result >= 0 )
  {
    SeAccessCheck(
      SecurityDescriptor,
      (PSECURITY_SUBJECT_CONTEXT)(a1 + 8),
      0,
      0x200u,
      0,
      0LL,
      (PGENERIC_MAPPING)((char *)PsProcessType + 76),
      1,
      &GrantedAccess,
      &AccessStatus);
    ObReleaseObjectSecurityEx((__int64)SecurityDescriptor, v8, a2);
    return (unsigned int)AccessStatus;
  }
  return result;
}
