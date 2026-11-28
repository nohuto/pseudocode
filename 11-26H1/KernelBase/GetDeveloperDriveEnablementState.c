/*
 * XREFs of GetDeveloperDriveEnablementState @ 0x180190790
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x1801906C4 (_lambda_03384131ed3804f2b3b15245a8483f81_--operator().c)
 */

DEVELOPER_DRIVE_ENABLEMENT_STATE GetDeveloperDriveEnablementState(void)
{
  __int64 v0; // rcx
  ULONG v1; // eax
  __int64 v2; // rcx
  char v4; // [rsp+30h] [rbp+10h] BYREF
  char v5; // [rsp+38h] [rbp+18h] BYREF
  int v6; // [rsp+40h] [rbp+20h] BYREF
  int v7; // [rsp+48h] [rbp+28h] BYREF

  v6 = 0;
  v4 = 0;
  v7 = 0;
  v5 = 0;
  v1 = lambda_03384131ed3804f2b3b15245a8483f81_::operator()(
         v0,
         L"System\\CurrentControlSet\\Policies",
         (BYTE *)&v6,
         &v4);
  if ( v1
    || (v1 = lambda_03384131ed3804f2b3b15245a8483f81_::operator()(
               v2,
               L"System\\CurrentControlSet\\Control\\FileSystem",
               (BYTE *)&v7,
               &v5)) != 0 )
  {
    RtlSetLastWin32Error(v1);
    return 0;
  }
  if ( v4 )
  {
    if ( v6 )
      goto LABEL_5;
    return 3;
  }
  if ( !(unsigned __int8)RtlIsFeatureEnabledForEnterprise(44945816LL) )
    return 3;
LABEL_5:
  if ( v5 )
    return 2 - (v7 != 0);
  else
    return 1;
}
