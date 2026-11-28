/*
 * XREFs of ?TelpIsEnterpriseGovEdition@@YA_NXZ @ 0x180129710
 * Callers:
 *     TelpReadEnterpriseGovSetting @ 0x18011B324 (TelpReadEnterpriseGovSetting.c)
 * Callees:
 *     <none>
 */

bool TelpIsEnterpriseGovEdition(void)
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_1803ADF28, 0LL, &v1, 4u, &v2);
  return v1 == 171 || v1 == 172;
}
