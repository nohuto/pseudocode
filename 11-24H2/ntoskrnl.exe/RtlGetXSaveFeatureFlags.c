/*
 * XREFs of RtlGetXSaveFeatureFlags
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     <none>
 */

__int64 RtlGetXSaveFeatureFlags()
{
  unsigned int v0; // r9d
  int v1; // r8d

  v0 = 0;
  if ( SharedUserData.XState.EnabledFeatures )
  {
    v1 = (8 * (SharedUserData.XState.ControlFlags & 1)) | 0x10;
    if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
    {
      v1 = 8 * (SharedUserData.XState.ControlFlags & 1);
    }
    v0 = v1;
    if ( (SharedUserData.XState.ControlFlags & 4) != 0 )
    {
      return v1 | 0x40u;
    }
  }
  return v0;
}
