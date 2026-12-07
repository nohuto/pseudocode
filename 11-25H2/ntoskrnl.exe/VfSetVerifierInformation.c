/*
 * XREFs of VfSetVerifierInformation
 * Callers:
 *     NtSetSystemInformation
 *     VfFaultsSetParameters
 * Callees:
 *     KeReleaseMutex
 *     VfDriverLock
 *     VfInitSystemNoRebootNeeded
 *     VfSettingsCheckForChanges
 */

__int64 __fastcall VfSetVerifierInformation(int *a1, unsigned int a2)
{
  __int64 i; // rcx
  int v5; // edi
  __int64 v6; // rcx
  int v7; // edx
  int v8; // edi
  int v9; // esi

  if ( a2 < 4 )
  {
    return 3221225476LL;
  }
  if ( InitSafeBootMode )
  {
    return 3221226335LL;
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( *((_DWORD *)&VfRuleClasses + i) )
    {
      return 3221228559LL;
    }
  }
  v5 = *a1;
  VfDriverLock();
  if ( !MmVerifierData )
  {
    MmVerifyDriverLevel = 0;
  }
  VfInitSystemNoRebootNeeded(v6, 0);
  v7 = v5 & VerifierModifyableOptions;
  v8 = VerifierModifyableOptions & ~v5;
  v9 = ~v8 & (MmVerifierData | v7);
  if ( v9 != MmVerifierData )
  {
    VfSettingsCheckForChanges(MmVerifierData, v7, v8, v9);
    ++dword_140F04640;
    MmVerifierData = v9;
    *a1 = v9;
  }
  ViLegacyVolatile = 1;
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return 0LL;
}
