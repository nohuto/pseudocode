/*
 * XREFs of VfFaultsIsSystemSufficientlyBooted
 * Callers:
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VfFaultsInjectResourceFailure
 *     VfHandlePoolAlloc
 *     ViRlrsMmMapLockedPages_Entry
 * Callees:
 *     <none>
 */

__int64 VfFaultsIsSystemSufficientlyBooted()
{
  if ( ViSystemSufficientlyBooted )
  {
    return 1LL;
  }
  if ( (*(_QWORD *)&SharedUserData.SystemTime.LowPart - KeBootTime.QuadPart) / 0x2710uLL <= ViRequiredTimeSinceBootInMsecs )
  {
    ++dword_140FFFF8C;
  }
  else
  {
    ViSystemSufficientlyBooted = 1;
  }
  return (unsigned int)ViSystemSufficientlyBooted;
}
