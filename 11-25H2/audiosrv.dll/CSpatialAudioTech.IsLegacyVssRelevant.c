/*
 * XREFs of ?IsLegacyVssRelevant@CSpatialAudioTech@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall CSpatialAudioTech::IsLegacyVssRelevant(CSpatialAudioTech *this)
{
  bool v1; // bl
  CLSID pClsid; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( byte_1801D6A5B )
  {
    return byte_1801D6A5A;
  }
  byte_1801D6A5B = 1;
  if ( !IsGetDefaultSpatialRenderingModePresent() || (unsigned int)IsVirtualSurroundAllowedOnCurrentPlatform() )
  {
    pClsid = 0LL;
    v1 = CoGetPSClsid(&GUID_b8bb0d7d_75ea_4359_abdf_d256f849d065, &pClsid) >= 0;
    byte_1801D6A5A = v1;
  }
  else
  {
    byte_1801D6A5A = 0;
  }
  return v1;
}
