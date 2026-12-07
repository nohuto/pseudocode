/*
 * XREFs of ?CreatePhoneLink@PhoneShellNamespaceHelper@ContentManagement@@AEAAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?RegisterPhoneNamespace@PhoneShellNamespaceHelper@ContentManagement@@UEAAJPEAUHSTRING__@@00@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall ContentManagement::PhoneShellNamespaceHelper::CreatePhoneLink(
        ContentManagement::PhoneShellNamespaceHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        LPCWSTR *a4)
{
  HRESULT v7; // eax
  unsigned int LastError; // ebx
  int v9; // eax
  __int64 v10; // rsi
  const char *v11; // r9
  void *v12; // rbx
  __int64 v13; // rdx
  bool v14; // zf
  int v15; // esi
  ULONG InputBufferLength; // r13d
  _WORD *v17; // rax
  _WORD *v18; // r14
  unsigned int Length; // eax
  __int64 v20; // rcx
  NTSTATUS v21; // eax
  unsigned int v22; // eax
  const char *v23; // r9
  __int64 v24; // rdx
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-59h] BYREF
  HANDLE FileW; // [rsp+60h] [rbp-49h] BYREF
  LPCWSTR lpPathName; // [rsp+68h] [rbp-41h] BYREF
  __int64 v29; // [rsp+70h] [rbp-39h]
  __int64 v30; // [rsp+78h] [rbp-31h]
  PWSTR ppszPath; // [rsp+80h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-21h] BYREF
  _OWORD FileInformation[2]; // [rsp+98h] [rbp-11h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  ppszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)&ppszPath,
    0LL);
  v7 = SHGetKnownFolderPath(&FOLDERID_Profile, 0x1000u, 0LL, &ppszPath);
  LastError = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1028LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_30;
  }
  lpPathName = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)&lpPathName,
         (size_t *)L"%ws\\%ws",
         ppszPath,
         a2);
  LastError = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1030LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v9);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpPathName);
    goto LABEL_30;
  }
  CreateDirectoryW(lpPathName, 0LL);
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v10 = -1LL;
  FileW = CreateFileW(lpPathName, 0x40000000u, 1u, 0LL, 3u, 0x2200000u, 0LL);
  v12 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    v13 = 1055LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v13,
                  (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                  v11);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
    v14 = UnicodeString.Buffer == 0LL;
    goto LABEL_9;
  }
  if ( !RtlDosPathNameToNtPathName_U(a3, &UnicodeString, 0LL, 0LL) )
  {
    v13 = 1058LL;
    goto LABEL_8;
  }
  do
  {
    ++v10;
  }
  while ( a3[v10] );
  v15 = 2 * v10;
  InputBufferLength = v15 + UnicodeString.Length + 20;
  v17 = operator new[](InputBufferLength, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  if ( !v17 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1066LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)0x8007000ELL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
    v14 = UnicodeString.Buffer == 0LL;
LABEL_9:
    if ( !v14 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
LABEL_11:
    RemoveDirectoryW(lpPathName);
    goto LABEL_5;
  }
  memset_0(v17, 0, InputBufferLength);
  *(_DWORD *)v18 = -1610612733;
  v18[2] = InputBufferLength - 8;
  v18[4] = 0;
  Length = UnicodeString.Length;
  v18[5] = UnicodeString.Length;
  memcpy_0(v18 + 8, UnicodeString.Buffer, Length);
  v20 = (unsigned __int16)v18[5];
  v18[7] = v15;
  v18[6] = v20 + 2;
  memcpy_0((char *)v18 + v20 + 18, a3, (unsigned __int16)v15);
  IoStatusBlock = 0LL;
  v21 = NtFsControlFile(v12, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v18, InputBufferLength, 0LL, 0);
  if ( v21 < 0 )
  {
    v22 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x448,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
            (const char *)(unsigned int)v21);
LABEL_19:
    LastError = v22;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
    if ( UnicodeString.Buffer )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
    operator delete((__int64)v18);
    goto LABEL_11;
  }
  v34 = 0LL;
  memset(FileInformation, 0, sizeof(FileInformation));
  if ( !GetFileInformationByHandleEx(v12, FileBasicInfo, FileInformation, 0x28u) )
  {
    v24 = 1100LL;
LABEL_24:
    v22 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v24,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
            v23);
    goto LABEL_19;
  }
  LODWORD(v34) = v34 | 7;
  if ( !SetFileInformationByHandle(v12, FileBasicInfo, FileInformation, 0x28u) )
  {
    v24 = 1102LL;
    goto LABEL_24;
  }
  *a4 = lpPathName;
  lpPathName = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  operator delete((__int64)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpPathName);
  LastError = 0;
LABEL_30:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPath);
  return LastError;
}
