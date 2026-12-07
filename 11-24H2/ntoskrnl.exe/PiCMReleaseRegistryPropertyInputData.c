/*
 * XREFs of PiCMReleaseRegistryPropertyInputData
 * Callers:
 *     PiCMSetRegistryProperty
 * Callees:
 *     ExFreePoolWithTag
 *     PiControlFreeUserModeCallersBuffer
 */

__int64 __fastcall PiCMReleaseRegistryPropertyInputData(__int64 a1)
{
  void *v2; // rcx
  char PreviousMode; // bl
  void *v4; // rdx

  v2 = *(void **)(a1 + 16);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( v2 && PreviousMode )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v4 = *(void **)(a1 + 40);
  if ( v4 )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, v4);
  }
  return 0LL;
}
