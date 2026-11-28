/*
 * XREFs of ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18006F934
 * Callers:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18006F018 (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180070CEC (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800710E8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18010D0B4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$?4U?$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801534EC (--$-4U-$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018FA48 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180196114 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199474 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::AppIdKey *a3)
{
  char *v6; // rbx
  _BYTE *v7; // r14
  _BYTE *v8; // rdi
  NTSTATUS InformationProcess; // eax
  const struct std::nothrow_t *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v15; // r15
  _BYTE *v16; // rcx
  __int64 v17; // rax
  _BYTE *v18; // rcx
  __int64 v19; // rax
  _BYTE *v20; // rcx
  __int64 v21; // rax
  _BYTE *v22; // rax
  _BYTE *v23; // rsi
  HANDLE v24; // rax
  __int64 v25; // rax
  const struct std::nothrow_t *v26; // rdx
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ProcessInformationLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  char *v30; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8A8h] [rbp+7A8h]

  v6 = (char *)OpenProcess(0x1000u, 0, *a1);
  v30 = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( GetLastError() == 5 )
    {
      TokenHandle[0] = 0LL;
      LOBYTE(TokenHandle[1]) = 0;
      if ( (int)Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(TokenHandle, 0x14u, 1) >= 0 )
      {
        v24 = OpenProcess(0x1000u, 0, *a1);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)&v30,
          v24);
        v6 = v30;
      }
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)TokenHandle);
    }
    if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      goto LABEL_14;
  }
  v7 = ProcessInformation;
  v8 = 0LL;
  v31[0] = 0LL;
  ProcessInformationLength[0] = 0;
  InformationProcess = NtQueryInformationProcess(
                         v6,
                         ProcessTelemetryIdInformation,
                         ProcessInformation,
                         0x800u,
                         ProcessInformationLength);
  if ( InformationProcess == -2147483643 )
  {
    v25 = std::make_unique<unsigned char [0],0>(TokenHandle, ProcessInformationLength[0], v11, v12);
    std::unique_ptr<enum gsl::byte [0]>::operator=<std::default_delete<enum gsl::byte [0]>,0>(v31, v25);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(TokenHandle, v26);
    v8 = v31[0];
    InformationProcess = NtQueryInformationProcess(
                           v6,
                           ProcessTelemetryIdInformation,
                           v31[0],
                           ProcessInformationLength[0],
                           ProcessInformationLength);
  }
  if ( InformationProcess < 0
    && (int)wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x8AE,
              (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              (const char *)(unsigned int)InformationProcess,
              ReturnLength) < 0 )
  {
    goto LABEL_12;
  }
  if ( v8 )
    v7 = v8;
  v13 = *((_QWORD *)a1 + 1);
  if ( v13 )
  {
    if ( v13 != *((_QWORD *)v7 + 1) && v13 != *((_QWORD *)v7 + 2) )
    {
LABEL_12:
      if ( v8 )
        operator delete(v8, v10);
LABEL_14:
      if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v6);
      return 0;
    }
  }
  *((_DWORD *)a2 + 1) = *a1;
  *((_DWORD *)a2 + 2) = *((_DWORD *)v7 + 14);
  *((_QWORD *)a2 + 2) = *((_QWORD *)v7 + 6);
  *((_QWORD *)a2 + 3) = *((_QWORD *)v7 + 1);
  *((_QWORD *)a2 + 4) = *((_QWORD *)v7 + 2);
  *((_DWORD *)a2 + 3) = 0;
  v15 = -1LL;
  if ( *((_DWORD *)v7 + 22) )
  {
    v16 = &v7[*((unsigned int *)v7 + 22)];
    TokenHandle[0] = v16;
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)&v16[2 * v17] );
    TokenHandle[1] = (HANDLE)v17;
    *((_DWORD *)a2 + 3) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(TokenHandle);
  }
  if ( *((_DWORD *)v7 + 18) )
  {
    v23 = &v7[*((unsigned int *)v7 + 18)];
    *(_QWORD *)ProcessInformationLength = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
      ProcessInformationLength,
      0LL);
    if ( ConvertSidToStringSidW(v23, (LPWSTR *)ProcessInformationLength) )
      std::wstring::assign((char *)a2 + 56);
    if ( *(_QWORD *)ProcessInformationLength )
      LocalFree(*(HLOCAL *)ProcessInformationLength);
  }
  *((_DWORD *)a3 + 24) = *((_DWORD *)v7 + 16);
  *((_DWORD *)a3 + 25) = *((_DWORD *)v7 + 17);
  if ( *((_DWORD *)v7 + 19) )
  {
    v18 = &v7[*((unsigned int *)v7 + 19)];
    TokenHandle[0] = v18;
    v19 = -1LL;
    do
      ++v19;
    while ( *(_WORD *)&v18[2 * v19] );
    TokenHandle[1] = (HANDLE)v19;
    std::wstring::assign<std::wstring_view,0>(a3);
  }
  if ( *((_DWORD *)v7 + 20) )
  {
    v20 = &v7[*((unsigned int *)v7 + 20)];
    TokenHandle[0] = v20;
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)&v20[2 * v21] );
    TokenHandle[1] = (HANDLE)v21;
    std::wstring::assign<std::wstring_view,0>((char *)a3 + 32);
  }
  if ( *((_DWORD *)v7 + 21) )
  {
    v22 = &v7[*((unsigned int *)v7 + 21)];
    TokenHandle[0] = v22;
    do
      ++v15;
    while ( *(_WORD *)&v22[2 * v15] );
    TokenHandle[1] = (HANDLE)v15;
    std::wstring::assign<std::wstring_view,0>((char *)a3 + 64);
  }
  if ( v8 )
    operator delete(v8, v10);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return 1;
}
