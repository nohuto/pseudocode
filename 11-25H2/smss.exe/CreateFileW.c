/*
 * XREFs of CreateFileW
 * Callers:
 *     BasepGetVolumeDosLetterNameFromNTName
 *     BasepGetVolumeGUIDFromNTName
 * Callees:
 *     CreateFileInternal
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline
 */

HANDLE CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+34h] [rbp-24h]
  int v11; // [rsp+3Ch] [rbp-1Ch]
  __int128 v12; // [rsp+40h] [rbp-18h]

  v9 = 32;
  v11 = 0;
  v12 = 0LL;
  v10 = 128LL;
  IsEnabledDeviceUsageNoInline = Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline();
  return (HANDLE)CreateFileInternal(
                   L"\\\\.\\MountPointManager",
                   0,
                   3u,
                   3,
                   (__int64)&v9,
                   IsEnabledDeviceUsageNoInline != 0);
}
