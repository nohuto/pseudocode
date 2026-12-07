/*
 * XREFs of ?MapSubtypeToCommonTechIndex@AtmosCheck@@AEBAHPEBG@Z
 * Callers:
 *     ?GetLicenseStatusForEndpointId@AtmosCheck@@AEAAJPEBG0PEAU__MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001@@@Z
 *     ?IsLicenseValidForSubtype@AtmosCheck@@AEAAXPEBG0PEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 *     ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AtmosCheck::MapSubtypeToCommonTechIndex(AtmosCheck *this, const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  LPCWCH *v6; // rsi

  v2 = -1;
  v3 = 0;
  if ( a2 )
  {
    v6 = (LPCWCH *)((char *)this + 328);
    while ( v3 < 7 )
    {
      if ( CompareStringOrdinal(a2, -1, *v6, -1, 1) == 2 )
      {
        return v3;
      }
      ++v3;
      v6 += 7;
    }
  }
  return v2;
}
