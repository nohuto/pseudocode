/*
 * XREFs of RtlQueryElevationFlags
 * Callers:
 *     NtCreateLowBoxToken
 *     NtQueryInformationToken
 *     NtSetInformationToken
 *     SeGetTokenDeviceMap
 *     SepCreateAppContainerToken
 *     SeSubProcessToken
 *     SeTokenCanImpersonate
 * Callees:
 *     <none>
 */

NTSTATUS RtlQueryElevationFlags(PRTL_ELEVATION_FLAGS Flags)
{
  ULONG v1; // edx
  NTSTATUS result; // eax

  v1 = 0;
  Flags->Flags = 0;
  if ( (SharedUserData.SharedDataFlags & 2) != 0 )
  {
    v1 = 1;
    Flags->Flags = 1;
  }
  if ( (SharedUserData.SharedDataFlags & 4) != 0 )
  {
    v1 |= 2u;
    Flags->Flags = v1;
  }
  if ( (SharedUserData.SharedDataFlags & 8) != 0 )
  {
    v1 |= 4u;
    Flags->Flags = v1;
  }
  result = 0;
  Flags->Flags = v1 | ((SharedUserData.SharedDataFlags & 0x1000) != 0 ? 16 : 8);
  return result;
}
