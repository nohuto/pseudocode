/*
 * XREFs of VfDriverRemoveAllDifVerification
 * Callers:
 *     VfDriverProcessUnload
 * Callees:
 *     MiAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfDriverUnlock
 *     VfSuspectRemoveDifVolatileVerification
 */

LONG VfDriverRemoveAllDifVerification()
{
  __int64 i; // rdi
  PVOID *j; // rbx
  __int64 v2; // rdx

  VfDriverLock();
  MiAcquireLoadLock(1);
  for ( i = VfSuspectDriversList; (__int64 *)i != &VfSuspectDriversList; i = *(_QWORD *)i )
  {
    for ( j = (PVOID *)PsLoadedModuleList; j != &PsLoadedModuleList; j = (PVOID *)*j )
    {
      if ( ((_DWORD)j[13] & 0x2000000) != 0
        && RtlEqualUnicodeString((PCUNICODE_STRING)(i + 40), (PCUNICODE_STRING)(j + 11), 1u) )
      {
        VfSuspectRemoveDifVolatileVerification((__int64)j, v2);
      }
    }
  }
  MmReleaseLoadLock(0LL);
  return VfDriverUnlock();
}
