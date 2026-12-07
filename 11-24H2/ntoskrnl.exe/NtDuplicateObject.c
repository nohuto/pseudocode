/*
 * XREFs of NtDuplicateObject
 * Callers:
 *     <none>
 * Callees:
 *     ObDuplicateObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtDuplicateObject(
        HANDLE SourceProcessHandle,
        HANDLE SourceHandle,
        HANDLE TargetProcessHandle,
        PHANDLE TargetHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Options)
{
  struct _KPROCESS *v11; // rdi
  char PreviousMode; // r15
  __int64 v13; // rcx
  NTSTATUS result; // eax
  int v15; // r14d
  NTSTATUS v16; // ebx
  HANDLE v17; // rdx
  PVOID v18; // r12
  NTSTATUS v19; // r15d
  PVOID v20; // [rsp+50h] [rbp-38h] BYREF
  PVOID Object; // [rsp+58h] [rbp-30h] BYREF
  void *v22; // [rsp+60h] [rbp-28h] BYREF

  v11 = 0LL;
  v22 = 0LL;
  Object = 0LL;
  v20 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( TargetHandle && PreviousMode )
  {
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)TargetHandle < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)TargetHandle;
    }
    *(_QWORD *)v13 = *(_QWORD *)v13;
    *TargetHandle = 0LL;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)SourceProcessHandle,
             64,
             (__int64)PsProcessType,
             PreviousMode,
             'uDbO',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    if ( TargetProcessHandle )
    {
      v15 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)TargetProcessHandle,
              64,
              (__int64)PsProcessType,
              PreviousMode,
              'uDbO',
              &v20,
              0LL,
              0LL);
      if ( v15 < 0 )
      {
        v20 = 0LL;
        goto LABEL_10;
      }
    }
    else
    {
      v15 = 0;
    }
    v11 = (struct _KPROCESS *)v20;
LABEL_10:
    v16 = v15;
    v17 = SourceHandle;
    v18 = Object;
    v19 = ObDuplicateObject(
            (__int64)Object,
            v17,
            v11,
            (__int64 *)&v22,
            DesiredAccess,
            HandleAttributes,
            Options,
            PreviousMode);
    if ( TargetHandle )
    {
      *TargetHandle = v22;
    }
    ObfDereferenceObjectWithTag(v18, 'uDbO');
    if ( v11 )
    {
      ObfDereferenceObjectWithTag(v11, 'uDbO');
    }
    if ( v15 >= 0 )
    {
      return v19;
    }
    return v16;
  }
  return result;
}
