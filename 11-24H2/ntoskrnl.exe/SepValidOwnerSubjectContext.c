/*
 * XREFs of SepValidOwnerSubjectContext
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlEqualSid
 *     SepIdAssignableAsOwner
 *     SeSinglePrivilegeCheckEx
 */

char __fastcall SepValidOwnerSubjectContext(struct _SECURITY_SUBJECT_CONTEXT *a1, void *a2, char a3)
{
  char v3; // di
  PACCESS_TOKEN PrimaryToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v8; // esi
  unsigned int v9; // r15d

  v3 = 0;
  if ( !a2 )
  {
    return 0;
  }
  if ( a3 || (PrimaryToken = a1->ClientToken) == 0LL )
  {
    PrimaryToken = a1->PrimaryToken;
  }
  if ( *((_DWORD *)PrimaryToken + 48) == 2 && *((int *)PrimaryToken + 49) < 2 )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)PrimaryToken + 6), 1u);
  v9 = *((_DWORD *)PrimaryToken + 31);
  while ( v8 < v9 )
  {
    if ( RtlEqualSid(a2, *(PSID *)(*((_QWORD *)PrimaryToken + 19) + 16LL * v8)) )
    {
      v3 = SepIdAssignableAsOwner((__int64)PrimaryToken, v8);
      break;
    }
    ++v8;
  }
  ExReleaseResourceLite(*((PERESOURCE *)PrimaryToken + 6));
  KeLeaveCriticalRegion();
  if ( !v3 )
  {
    return SeSinglePrivilegeCheckEx(*(_QWORD *)&SeRestorePrivilege, a1, 1);
  }
  return v3;
}
