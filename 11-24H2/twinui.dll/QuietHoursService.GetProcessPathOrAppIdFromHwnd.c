/*
 * XREFs of ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall QuietHoursService::GetProcessPathOrAppIdFromHwnd(
        QuietHoursService *this,
        HWND a2,
        unsigned __int16 *a3)
{
  const char *v5; // r9
  __int64 v7; // rdx
  wil::details *v8; // rcx
  char *v9; // rbx
  __int64 v10; // r8
  const char *v11; // r9
  int LastErrorFailHr; // ebx
  __int64 v13; // rdx
  wil::details *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // edi
  LPWSTR FileNameW; // rax
  char *v19; // rdi
  const char *v20; // r9
  char *v21; // rbx
  LONG v22; // eax
  bool v23; // sf
  unsigned __int64 v24; // rax
  DWORD dwSize; // [rsp+20h] [rbp-30h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-28h] BYREF
  PWSTR applicationUserModelId; // [rsp+30h] [rbp-20h] BYREF
  void *v28; // [rsp+38h] [rbp-18h] BYREF
  void *v29; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  QuietHoursService *applicationUserModelIdLength; // [rsp+70h] [rbp+20h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp+38h] BYREF

  applicationUserModelIdLength = this;
  dwProcessId = 0;
  if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA1,
             (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
             v5);
  }
  v9 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  v29 = v9;
  if ( ((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v8, v7, v10, v11);
LABEL_28:
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v29);
    return (unsigned int)LastErrorFailHr;
  }
  dwSize = 260;
  if ( QueryFullProcessImageNameW(v9, 0, a3, &dwSize) )
  {
    FileNameW = PathFindFileNameW(a3);
    if ( !(unsigned int)_o__wcsicmp((__int64)L"ApplicationFrameHost.exe", (__int64)FileNameW) )
    {
      lParam = dwProcessId;
      EnumChildWindows(a2, EnumChildWindowsCallback, (LPARAM)&lParam);
      if ( HIDWORD(lParam) )
      {
        if ( HIDWORD(lParam) != (_DWORD)lParam )
        {
          v19 = (char *)OpenProcess(0x1000u, 0, HIDWORD(lParam));
          v28 = v19;
          if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            LODWORD(applicationUserModelIdLength) = 0;
            if ( GetApplicationUserModelId(v19, (UINT32 *)&applicationUserModelIdLength, 0LL) == 122 )
            {
              if ( (_DWORD)applicationUserModelIdLength )
              {
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &applicationUserModelId,
                  0LL,
                  (unsigned int)applicationUserModelIdLength,
                  v20);
                v21 = (char *)applicationUserModelId;
                if ( applicationUserModelId )
                {
                  v22 = GetApplicationUserModelId(v19, (UINT32 *)&applicationUserModelIdLength, applicationUserModelId);
                  v23 = v22 < 0;
                  if ( v22 > 0 )
                  {
                    v23 = 1;
                  }
                  if ( !v23 )
                  {
                    v24 = -1LL;
                    do
                    {
                      ++v24;
                    }
                    while ( *(_WORD *)&v21[2 * v24] );
                    if ( v24 >= 0x104 )
                    {
                      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
                      Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v28);
                      LastErrorFailHr = -2147024774;
                      goto LABEL_28;
                    }
                    LastErrorFailHr = StringCchCopyW((char *)a3, 260LL, v21);
                    if ( LastErrorFailHr < 0 )
                    {
                      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
                      Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v28);
                      goto LABEL_28;
                    }
                  }
                }
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
              }
            }
          }
          Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v28);
        }
      }
    }
    LastErrorFailHr = 0;
    goto LABEL_28;
  }
  v17 = wil::details::GetLastErrorFailHr(v14, v13, v15, v16);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v9);
  }
  return v17;
}
