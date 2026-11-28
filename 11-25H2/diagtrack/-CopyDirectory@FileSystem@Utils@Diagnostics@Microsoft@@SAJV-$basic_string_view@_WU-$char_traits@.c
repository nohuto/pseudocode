/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1802865BC
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180285B60 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z @ 0x18000133C (--$-0$00X@-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU_tlgWrapperBinary@@@Z @ 0x180009378 (--$Write@U-$_tlgWrapSz@_W@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002D488 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18002F49C (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006B0E4 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z @ 0x180123BCC (--$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z.c)
 *     ?size@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KXZ @ 0x180128BAC (-size@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KXZ.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x180131150 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18015572C (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018F3B4 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180199C8C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_NPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802853A4 (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x180287F2C (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180289198 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        void **a5,
        __int64 a6,
        __int64 a7,
        void *a8)
{
  __int64 v12; // rdx
  int ParentPath; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  const char *v16; // r9
  __int64 result; // rax
  int v18; // edi
  int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  const char *v24; // r9
  unsigned int LastError; // ebx
  const char *v26; // r9
  const char *v27; // r9
  const char *v28; // r9
  int FinalPathByHandle; // eax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r8
  __int128 v36; // xmm0
  _QWORD *v37; // rax
  int v38; // ebx
  __int16 v39; // dx
  __int64 v40; // rax
  const WCHAR **v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  const char *v44; // r9
  int v45; // [rsp+20h] [rbp-1A8h]
  int v46[4]; // [rsp+60h] [rbp-168h] BYREF
  int v47[4]; // [rsp+70h] [rbp-158h] BYREF
  int v48[4]; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v49[32]; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v50[32]; // [rsp+E0h] [rbp-E8h] BYREF
  _BYTE v51[32]; // [rsp+100h] [rbp-C8h] BYREF
  _BYTE v52[32]; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v53[32]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v54[32]; // [rsp+160h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  std::wstring::_Eos(a4);
  try
  {
    *(_QWORD *)v47 = -1LL;
    if ( !a8 )
      goto LABEL_15;
    *(_QWORD *)v46 &= v12;
    *(_QWORD *)&v46[2] &= v12;
    *(_OWORD *)v48 = *a2;
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(v48, v46);
    v15 = ParentPath;
    if ( ParentPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32F,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)(unsigned int)ParentPath);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v47);
      return v15;
    }
    LOBYTE(v48[0]) = 0;
    v18 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(v46, a8, v14, (bool *)v48, (void **)v47);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x337,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)(unsigned int)v18);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v47);
      return (unsigned int)v18;
    }
    if ( !LOBYTE(v48[0]) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x338,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)0x80070005LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v47);
      return 2147942405LL;
    }
    memset(v46, 0, sizeof(v46));
    *(_OWORD *)v48 = *a2;
    v19 = Microsoft::Diagnostics::Utils::String::GetParentPath(v48, v46);
    v21 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33E,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)(unsigned int)v19);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v47);
      return v21;
    }
    LOBYTE(v48[0]) = 0;
    v22 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(v46, a8, v20, (bool *)v48, 0LL);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x341,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)(unsigned int)v22);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v47);
      return v23;
    }
    if ( LOBYTE(v48[0]) )
    {
LABEL_15:
      BYTE1(v48[0]) = 1;
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        a5,
        (void *)0xFFFFFFFFFFFFFFFFLL);
      *(_OWORD *)v46 = *a2;
      if ( (unsigned int)CreateDirectoryAndGetHandle((__int64 *)v46, a3, a5, 458752, 0) )
      {
        if ( !RevertToSelf() )
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x347,
            (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
            v27);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v47);
        if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(*a5, a4);
          v30 = FinalPathByHandle;
          if ( FinalPathByHandle >= 0 )
          {
            memset(v46, 0, sizeof(v46));
            *(_OWORD *)v47 = *a2;
            v31 = Microsoft::Diagnostics::Utils::String::GetParentPath(v47, v46);
            v32 = v31;
            if ( v31 >= 0 )
            {
              Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath((__int64)v54);
              std::wstring::wstring((__int64)v53, (__int64)L"%temp%");
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v53, 0, a8);
              std::wstring::wstring((__int64)v52, &off_18039B910);
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v52, 1, 0LL);
              std::wstring::wstring((__int64)v51, (__int64)L"%localappdata%\\Temp");
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v51, 0, a8);
              *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(a4);
              if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith((__int128 *)v47, (__int128 *)v46) )
              {
                *(_OWORD *)v46 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v54);
                *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(a4);
                if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(
                        (__int128 *)v47,
                        (__int128 *)v46) )
                {
                  *(_OWORD *)v46 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v53);
                  *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(a4);
                  if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(
                          (__int128 *)v47,
                          (__int128 *)v46) )
                  {
                    *(_OWORD *)v46 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v52);
                    *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(a4);
                    if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(
                            (__int128 *)v47,
                            (__int128 *)v46) )
                    {
                      *(_OWORD *)v46 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v51);
                      *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(a4);
                      if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(
                              (__int128 *)v47,
                              (__int128 *)v46) )
                      {
                        if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 0x20000LL) )
                        {
                          *(_QWORD *)v47 = std::wstring_view::size((__int64)a2);
                          gsl::narrow_cast<unsigned long,unsigned __int64>((unsigned int *)v47);
                          *(_QWORD *)v46 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get((__int64)a2);
                          LOWORD(v46[2]) = v39;
                          v40 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4);
                          v41 = (const WCHAR **)wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
                                                  v48,
                                                  v40);
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperBinary>(
                            (__int64)v46,
                            (__int64)&unk_180404293,
                            v42,
                            v43,
                            v41,
                            (__int64 *)v46);
                        }
                        v44 = (const char *)(unsigned int)wil::verify_hresult<long>(0x800705B8);
                        wil::details::in1diag3::Throw_Hr(
                          retaddr,
                          904LL,
                          (__int64)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                          v44,
                          v45);
                      }
                    }
                  }
                }
              }
              std::wstring::append(a4, L"\\", v33);
              std::wstring::wstring((__int64)v50, a1);
              std::wstring::append((__int64)v50, L"\\*", v34);
              std::wstring::wstring((__int64)v49, a1);
              std::wstring::append((__int64)v49, L"\\", v35);
              v36 = *(_OWORD *)std::wstring::operator std::wstring_view(a4);
              v37 = std::wstring::operator std::wstring_view((__int64)v49);
              *(_OWORD *)v46 = v36;
              *(_OWORD *)v47 = *(_OWORD *)v37;
              *(_OWORD *)v48 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v50);
              v38 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                      (__int64)v48,
                      (__int128 *)v47,
                      (__int128 *)v46,
                      0LL,
                      0,
                      0xFFFFFFFF,
                      0LL,
                      1u,
                      0,
                      0LL,
                      0LL,
                      0LL);
              if ( v38 >= 0 )
              {
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
                result = 0LL;
              }
              else
              {
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(a5);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x39E,
                  (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  (const char *)(unsigned int)v38);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
                result = (unsigned int)v38;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x35C,
                (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                (const char *)(unsigned int)v31);
              result = v32;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x354,
              (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
              (const char *)(unsigned int)FinalPathByHandle);
            result = v30;
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x350,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                     v28);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x34A,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                      v24);
        if ( !RevertToSelf() )
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x347,
            (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
            v26);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v47);
        result = LastError;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x342,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)0x80070005LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v47);
      result = 2147942405LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3A3,
                           (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                           v16);
  }
  return result;
}
