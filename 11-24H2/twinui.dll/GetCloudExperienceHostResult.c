/*
 * XREFs of ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z
 * Callees:
 *     ?GetCloudExperienceHostResultFromString@@YA?AW4CloudExperienceHostResult@@PEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 GetCloudExperienceHostResult()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 1;
  memset_0(pvData, 0, 0x208uLL);
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
             L"SubResult",
             2u,
             0LL,
             pvData,
             pcbData);
  v2 = ValueW < 0;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
    {
      v2 = 1;
    }
  }
  if ( !v2 )
  {
    return (unsigned int)GetCloudExperienceHostResultFromString(pvData);
  }
  return v0;
}
