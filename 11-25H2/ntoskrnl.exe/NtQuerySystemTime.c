/*
 * XREFs of NtQuerySystemTime
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

NTSTATUS NtQuerySystemTime(PLARGE_INTEGER SystemTime)
{
  __int64 v2; // rcx

  if ( KeGetCurrentThread()->PreviousMode )
  {
    if ( ((unsigned __int8)SystemTime & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v2 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)SystemTime < 0x7FFFFFFF0000LL )
    {
      v2 = (__int64)SystemTime;
    }
    *(_BYTE *)v2 = *(_BYTE *)v2;
    *(_BYTE *)(v2 + 7) = *(_BYTE *)(v2 + 7);
    *SystemTime = *(PLARGE_INTEGER)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    *SystemTime = *(PLARGE_INTEGER)&SharedUserData.SystemTime.LowPart;
  }
  return 0;
}
