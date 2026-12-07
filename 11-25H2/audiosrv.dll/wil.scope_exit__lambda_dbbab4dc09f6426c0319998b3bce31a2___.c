/*
 * XREFs of wil::scope_exit__lambda_dbbab4dc09f6426c0319998b3bce31a2___
 * Callers:
 *     ?PerformLicenseCheckForEndpoint@AtmosCheck@@AEAAJPEBGPEA_N@Z
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_dbbab4dc09f6426c0319998b3bce31a2___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
