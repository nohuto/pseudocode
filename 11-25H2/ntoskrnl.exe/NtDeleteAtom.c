/*
 * XREFs of NtDeleteAtom
 * Callers:
 *     <none>
 * Callees:
 *     Feature_829055289__private_IsEnabledDeviceUsageNoInline
 *     PsInvokeWin32Callout
 *     RtlDeleteAtomFromAtomTable
 *     RtlDereferenceAtomTable
 */

NTSTATUS NtDeleteAtom(RTL_ATOM Atom)
{
  PVOID v2; // rbx
  NTSTATUS v4; // edi
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  PVOID AtomTableHandle; // [rsp+30h] [rbp-18h]

  AtomTableHandle = 0LL;
  v5 = 0LL;
  PsInvokeWin32Callout(2, &v5, 0, 0LL);
  v2 = AtomTableHandle;
  if ( !AtomTableHandle )
  {
    return STATUS_ACCESS_DENIED;
  }
  v4 = RtlDeleteAtomFromAtomTable(AtomTableHandle, Atom);
  if ( (unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlDereferenceAtomTable(v2);
  }
  return v4;
}
