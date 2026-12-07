/*
 * XREFs of NtGetNextThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetNextProcessThread
 *     PsSynchronizeWithThreadInsertion
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtGetNextThread(
        HANDLE ProcessHandle,
        HANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Flags,
        PHANDLE NewThreadHandle)
{
  char AccessMode; // r12
  __int64 v10; // rcx
  NTSTATUS result; // eax
  NTSTATUS v12; // esi
  _DWORD *NextProcessThread; // rdi
  struct _KTHREAD *CurrentThread; // rax
  PVOID v15; // r13
  PVOID v16; // rcx
  BOOLEAN v17; // [rsp+40h] [rbp-208h]
  PVOID Object; // [rsp+48h] [rbp-200h] BYREF
  ACCESS_MASK v19; // [rsp+50h] [rbp-1F8h]
  PVOID v20; // [rsp+58h] [rbp-1F0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-1E8h] BYREF
  _DWORD *v22; // [rsp+68h] [rbp-1E0h]
  PHANDLE v23; // [rsp+70h] [rbp-1D8h]
  struct _KTHREAD *v24; // [rsp+80h] [rbp-1C8h]
  struct _ACCESS_STATE PassedAccessState; // [rsp+90h] [rbp-1B8h] BYREF
  _QWORD v26[28]; // [rsp+130h] [rbp-118h] BYREF

  v19 = DesiredAccess;
  v23 = NewThreadHandle;
  Object = 0LL;
  v20 = 0LL;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v26, 0, sizeof(v26));
  Handle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  if ( AccessMode )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NewThreadHandle < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)NewThreadHandle;
    }
    *(_QWORD *)v10 = *(_QWORD *)v10;
  }
  *NewThreadHandle = 0LL;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             1024,
             (__int64)PsProcessType,
             AccessMode,
             'nEsP',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    if ( ThreadHandle )
    {
      v12 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ThreadHandle,
              0,
              (__int64)PsThreadType,
              AccessMode,
              'nEsP',
              &v20,
              0LL,
              0LL);
      if ( v12 >= 0 )
      {
        if ( *((PVOID *)v20 + 68) == Object )
        {
          goto LABEL_10;
        }
        ObfDereferenceObjectWithTag(v20, 'nEsP');
        v12 = STATUS_INVALID_PARAMETER;
      }
LABEL_31:
      v16 = Object;
LABEL_25:
      ObfDereferenceObjectWithTag(v16, 'nEsP');
      return v12;
    }
LABEL_10:
    NextProcessThread = PsGetNextProcessThread((__int64)Object, v20);
    v22 = NextProcessThread;
    if ( NextProcessThread )
    {
      v17 = SeSinglePrivilegeCheck(SeDebugPrivilege, AccessMode);
      CurrentThread = KeGetCurrentThread();
      v24 = CurrentThread;
      v15 = Object;
      while ( 1 )
      {
        if ( (NextProcessThread[360] & 2) != 0
          || (PsSynchronizeWithThreadInsertion((__int64)NextProcessThread, (__int64)CurrentThread),
              (NextProcessThread[360] & 2) != 0) )
        {
          v12 = SeCreateAccessState(&PassedAccessState, v26, v19, (_DWORD *)PsProcessType + 19);
          if ( v12 < 0 )
          {
            goto LABEL_23;
          }
          if ( v17 )
          {
            if ( (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0 )
            {
              PassedAccessState.PreviouslyGrantedAccess |= 0x1FFFFFu;
            }
            else
            {
              PassedAccessState.PreviouslyGrantedAccess |= PassedAccessState.RemainingDesiredAccess;
            }
            PassedAccessState.RemainingDesiredAccess = 0;
          }
          v12 = ObOpenObjectByPointer(
                  NextProcessThread,
                  HandleAttributes & (AccessMode != 0 ? 7666 : 73714),
                  &PassedAccessState,
                  0,
                  (POBJECT_TYPE)PsThreadType,
                  AccessMode,
                  &Handle);
          SeDeleteAccessState((__int64)&PassedAccessState);
          if ( v12 >= 0 )
          {
            *v23 = Handle;
LABEL_23:
            ObfDereferenceObjectWithTag(v15, 'nEsP');
            if ( NextProcessThread )
            {
              v16 = NextProcessThread;
              goto LABEL_25;
            }
            return v12;
          }
          if ( v12 != STATUS_ACCESS_DENIED )
          {
            goto LABEL_23;
          }
        }
        NextProcessThread = PsGetNextProcessThread((__int64)v15, NextProcessThread);
        v22 = NextProcessThread;
        CurrentThread = v24;
        if ( !NextProcessThread )
        {
          v12 = STATUS_NO_MORE_ENTRIES;
          goto LABEL_23;
        }
      }
    }
    v12 = STATUS_NO_MORE_ENTRIES;
    goto LABEL_31;
  }
  return result;
}
