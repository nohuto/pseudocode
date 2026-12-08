/*
 * XREFs of IopCreateSecurityCheck
 * Callers:
 *     IopParseDevice
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeLockSubjectContext
 *     SeOpenObjectAuditAlarm
 *     SeUnlockSubjectContext
 */

BOOLEAN __fastcall IopCreateSecurityCheck(
        struct _DEVICE_OBJECT *a1,
        void *a2,
        struct _ACCESS_STATE *a3,
        int a4,
        int a5,
        PPRIVILEGE_SET Privileges,
        PACCESS_MASK GrantedAccess,
        PUNICODE_STRING AbsoluteObjectName,
        PUNICODE_STRING ObjectTypeName,
        struct _KTHREAD *a10,
        char a11)
{
  int v11; // ebx
  PACCESS_MASK v16; // rsi
  BOOLEAN v17; // bp
  ULONG Characteristics; // eax
  NTSTATUS AccessStatus; // [rsp+98h] [rbp+20h] BYREF

  AccessStatus = 0;
  v11 = 0;
  if ( a5 != 1 )
  {
    Characteristics = a1->Characteristics;
    if ( (Characteristics & 0x40001) != 0 || IopRequireDeviceAccessCheck && (Characteristics & 0x100000) != 0 )
    {
      v11 = 2;
    }
  }
  --a10->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
  SeLockSubjectContext(&a3->SubjectSecurityContext);
  v16 = GrantedAccess;
  v17 = SeAccessCheck(
          a1->SecurityDescriptor,
          &a3->SubjectSecurityContext,
          1u,
          a4 | v11,
          0,
          &Privileges,
          (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
          1,
          GrantedAccess,
          &AccessStatus);
  if ( Privileges )
  {
    SeAppendPrivileges(a3, Privileges);
    ExFreePoolWithTag(Privileges, 0);
  }
  if ( v11 && (v11 & a4) == 0 )
  {
    *v16 &= ~v11;
  }
  if ( a11 && v17 )
  {
    a3->PreviouslyGrantedAccess |= *v16;
    a3->RemainingDesiredAccess &= ~(*v16 | 0x2000000);
  }
  if ( a2 )
  {
    SeOpenObjectAuditAlarm(
      ObjectTypeName,
      a2,
      AbsoluteObjectName,
      a1->SecurityDescriptor,
      a3,
      0,
      v17,
      1,
      &a3->GenerateOnClose);
  }
  SeUnlockSubjectContext(&a3->SubjectSecurityContext);
  ExReleaseResourceLite(&IopSecurityResource);
  KeLeaveCriticalRegionThread();
  return v17;
}
