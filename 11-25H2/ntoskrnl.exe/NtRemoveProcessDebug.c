/*
 * XREFs of NtRemoveProcessDebug
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkClearProcessDebugObject
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsTestProtectedProcessIncompatibility
 *     VslpEnterIumSecureMode
 */

NTSTATUS NtRemoveProcessDebug(HANDLE ProcessHandle, HANDLE DebugObjectHandle)
{
  char PreviousMode; // si
  NTSTATUS result; // eax
  _KPROCESS *v5; // rdi
  NTSTATUS v6; // ebx
  unsigned __int64 SecureHandle; // rbx
  PVOID Object[2]; // [rsp+40h] [rbp-A8h] BYREF
  char v9[8]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-90h]
  __int64 v11; // [rsp+60h] [rbp-88h]

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object[0] = 0LL;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             2048,
             (__int64)PsProcessType,
             PreviousMode,
             'OgbD',
             Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v5 = (_KPROCESS *)Object[0];
    if ( PsTestProtectedProcessIncompatibility(
           PreviousMode,
           (PS_PROTECTION *)KeGetCurrentThread()->ApcState.Process,
           (PS_PROTECTION *)Object[0]) )
    {
      v6 = STATUS_PROCESS_IS_PROTECTED;
    }
    else
    {
      SecureHandle = v5->SecureState.SecureHandle;
      if ( (SecureHandle & 1) == 0
        || (memset_0(v9, 0, 0x68uLL),
            v11 = 0LL,
            v10 = SecureHandle,
            v6 = VslpEnterIumSecureMode(2u, 12, 0, (__int64)v9),
            v6 >= 0) )
      {
        Object[0] = 0LL;
        v6 = ObReferenceObjectByHandle(DebugObjectHandle, 2u, DbgkDebugObjectType, PreviousMode, Object, 0LL);
        if ( v6 >= 0 )
        {
          v6 = DbgkClearProcessDebugObject(v5, (__int64)Object[0]);
          ObfDereferenceObject(Object[0]);
        }
      }
    }
    ObfDereferenceObjectWithTag(v5, 'OgbD');
    return v6;
  }
  return result;
}
