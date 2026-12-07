/*
 * XREFs of NtSetDefaultHardErrorPort
 * Callers:
 *     <none>
 * Callees:
 *     ObReferenceObjectByHandle
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     PsReferenceSiloContext
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetDefaultHardErrorPort(HANDLE DefaultHardErrorPort)
{
  _DWORD *CurrentServerSiloGlobals; // rbx
  NTSTATUS result; // eax
  _KPROCESS *Process; // rcx
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, KeGetCurrentThread()->PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( CurrentServerSiloGlobals[216] == 1 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(
             DefaultHardErrorPort,
             0,
             LpcPortObjectType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
  *((_QWORD *)CurrentServerSiloGlobals + 107) = Object;
  if ( result >= 0 )
  {
    if ( !PsIsCurrentThreadInServerSilo() )
    {
      ExReadyForErrors = 1;
    }
    CurrentServerSiloGlobals[216] = 1;
    Process = KeGetCurrentThread()->ApcState.Process;
    *((_QWORD *)CurrentServerSiloGlobals + 106) = Process;
    PsReferenceSiloContext(Process);
    return 0;
  }
  return result;
}
