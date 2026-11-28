/*
 * XREFs of ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x18015CE90
 * Callers:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180075204 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 * Callees:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageFullNameFromToken @ 0x18000A360 (GetPackageFullNameFromToken.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PathFileExistsW @ 0x18007D960 (PathFileExistsW.c)
 *     OpenProcessToken @ 0x1800A36D0 (OpenProcessToken.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180110270 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180126930 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ExtendedPackagedAppContext::AdjustActivationToken(ExtendedPackagedAppContext *this, void *a2)
{
  bool v2; // zf
  HANDLE v3; // rsi
  const char *v5; // r9
  unsigned int LastError; // edi
  __int64 v7; // rcx
  unsigned int PackageActivationTokenForFilePath2; // edi
  unsigned __int16 *v9; // r8
  int PackagedDataForFileInternal; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int PackageFullNameFromToken; // eax
  __int128 v14; // xmm1
  HANDLE token[2]; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE TokenHandle; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFullNameLength; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR packageFullName[128]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v2 = *((_DWORD *)this + 137) == 4;
  v3 = a2;
  TokenHandle = 0LL;
  if ( !v2 && !a2 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAFu, &TokenHandle) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3A9,
                    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                    v5);
      goto LABEL_20;
    }
    v3 = TokenHandle;
  }
  v7 = *((_QWORD *)this + 65);
  *(_OWORD *)token = 0LL;
  PackageActivationTokenForFilePath2 = BasepGetPackageActivationTokenForFilePath2(v7, v3, token);
  if ( PackageActivationTokenForFilePath2 - 2 <= 1 && !PathFileExistsW(*((LPCWSTR *)this + 65)) )
  {
    v9 = (unsigned __int16 *)*((_QWORD *)this + 79);
    *(_BYTE *)this = 0;
    PackagedDataForFileInternal = PackagedCreateProcess::GetPackagedDataForFileInternal(0LL, v3, v9, this);
    LastError = PackagedDataForFileInternal;
    if ( PackagedDataForFileInternal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)(unsigned int)PackagedDataForFileInternal);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B4,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)LastError);
LABEL_10:
      BasepFreeActivationTokenInfo(token);
      goto LABEL_20;
    }
    PackageActivationTokenForFilePath2 = BasepGetPackageActivationTokenForFilePath2(*((_QWORD *)this + 65), v3, token);
  }
  if ( PackageActivationTokenForFilePath2 )
  {
    v11 = PackageActivationTokenForFilePath2;
    v12 = 953LL;
LABEL_14:
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v12,
                  (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)v11);
    goto LABEL_10;
  }
  memset_0(packageFullName, 0, sizeof(packageFullName));
  packageFullNameLength = 128;
  PackageFullNameFromToken = GetPackageFullNameFromToken(token[0], &packageFullNameLength, packageFullName);
  if ( PackageFullNameFromToken )
  {
    v11 = PackageFullNameFromToken;
    v12 = 957LL;
    goto LABEL_14;
  }
  if ( _wcsicmp(packageFullName, (const wchar_t *)this + 131) )
  {
    BasepFreeActivationTokenInfo(token);
    LastError = -2147023728;
  }
  else
  {
    v14 = *((_OWORD *)this + 40);
    *((_OWORD *)this + 40) = *(_OWORD *)token;
    *((_QWORD *)this + 69) = *((_QWORD *)this + 80);
    *((_QWORD *)this + 70) = *((_QWORD *)this + 81);
    *(_OWORD *)token = v14;
    BasepFreeActivationTokenInfo(token);
    LastError = 0;
  }
LABEL_20:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return LastError;
}
