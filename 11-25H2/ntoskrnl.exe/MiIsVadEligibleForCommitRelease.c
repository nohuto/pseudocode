/*
 * XREFs of MiIsVadEligibleForCommitRelease
 * Callers:
 *     MiProcessCommitIntact
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiUserFault
 * Callees:
 *     MiVadMapsLargeImage
 *     MiVadSupportsPrivateCommit
 */

_BOOL8 __fastcall MiIsVadEligibleForCommitRelease(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r8

  return (unsigned int)MiVadSupportsPrivateCommit(a1)
      && !(unsigned int)MiVadMapsLargeImage(v1)
      && (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) < 0x7FFFFFFFDLL
      && *(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)
      && (*(_DWORD *)(v2 + 48) & 8) == 0;
}
