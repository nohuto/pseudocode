/*
 * XREFs of RtlSetSearchPathMode
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlSetSearchPathMode(ULONG Flags)
{
  ULONG v2; // eax
  bool v3; // zf
  NTSTATUS v4; // esi
  _QWORD *v5; // rdi

  if ( (Flags & 0xFFFE7FFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v2 = Flags & 0x10000;
  if ( (Flags & 1) != 0 )
  {
    v3 = v2 == 0;
  }
  else
  {
    if ( !v2 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v3 = (Flags & 0x8000) == 0;
  }
  if ( !v3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  RtlAcquireSRWLockExclusive(&stru_1801D73F0);
  if ( (_bittest(&RtlpSearchPathMode, 0xFu) & ((Flags & 0x8000) == 0)) != 0 )
  {
    v4 = STATUS_ACCESS_DENIED;
  }
  else
  {
    RtlpSearchPathMode = Flags;
    v4 = 0;
  }
  RtlReleaseSRWLockExclusive(&stru_1801D73F0);
  if ( v4 >= 0 )
  {
    RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
    v5 = (_QWORD *)RtlpSearchPath;
    RtlpSearchPath = 0LL;
    if ( v5 )
    {
      v3 = v5[10]-- == 1LL;
      if ( !v3 )
      {
        v5 = 0LL;
      }
    }
    else
    {
      v5 = 0LL;
    }
    RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
  }
  return v4;
}
