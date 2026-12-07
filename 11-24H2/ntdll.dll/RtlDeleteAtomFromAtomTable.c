/*
 * XREFs of RtlDeleteAtomFromAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpDereferenceAtom
 *     RtlpLockAtomTable
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlDeleteAtomFromAtomTable(PVOID AtomTableHandle, RTL_ATOM Atom)
{
  NTSTATUS v4; // ebx
  __int64 v5; // rax
  NTSTATUS v6; // r10d

  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = STATUS_INVALID_HANDLE;
  if ( Atom < 0xC000u )
  {
    if ( Atom )
    {
      v4 = 0;
    }
  }
  else
  {
    v5 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, Atom & 0x3FFF);
    if ( v5 && *(_WORD *)(v5 + 10) == Atom && v5 != -12 )
    {
      v4 = v6;
      if ( (*(_BYTE *)(v5 + 14) & 1) != 0 )
      {
        v4 = STATUS_WAS_LOCKED;
      }
      else
      {
        RtlpDereferenceAtom(v5, (_BYTE *)(v5 + 12), (__int64)AtomTableHandle);
      }
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)AtomTableHandle + 1);
  return v4;
}
