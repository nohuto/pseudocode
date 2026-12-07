/*
 * XREFs of PspQueryForwardersEnabled
 * Callers:
 *     PsBootPhaseComplete
 *     PspSiloLoadApiSets
 * Callees:
 *     memset_0
 *     RtlpQueryRegistryValues
 */

char PspQueryForwardersEnabled()
{
  char v0; // bl
  ULONG v2; // [rsp+20h] [rbp-88h]
  int v3[4]; // [rsp+30h] [rbp-78h] BYREF
  const wchar_t *v4; // [rsp+40h] [rbp-68h]
  int *v5; // [rsp+48h] [rbp-60h]
  int v6; // [rsp+50h] [rbp-58h]
  int v7; // [rsp+B0h] [rbp+8h] BYREF

  v7 = 0;
  memset_0(v3, 0, 0x70uLL);
  v3[2] = 292;
  v4 = L"OCFW_Enabled";
  v6 = 0x4000000;
  v0 = 1;
  v5 = &v7;
  if ( (int)RtlpQueryRegistryValues(
              0,
              (const WCHAR *)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\OneCore",
              (__int64)v3,
              0LL,
              v2,
              1) < 0
    || !v7 )
  {
    return 0;
  }
  return v0;
}
