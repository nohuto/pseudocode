/*
 * XREFs of ?GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180193FF8
 * Callers:
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801057F8 (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180051B4C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserNamesFromProfilesDirectory(__int64 a1, __int64 a2)
{
  BOOL ProfilesDirectoryW; // eax
  signed int LastError; // eax
  const char *v5; // r9
  WCHAR *v6; // rcx
  const char *v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  LPWSTR *v10; // rcx
  _QWORD *v11; // rdx
  __int64 result; // rax
  const char *v13; // r9
  DWORD cchSize[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v15; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v16; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v17[72]; // [rsp+50h] [rbp-C8h] BYREF
  LPWSTR lpProfileDir[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v20; // [rsp+B0h] [rbp-68h]
  _QWORD v21[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v22; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  cchSize[0] = 0;
  ProfilesDirectoryW = GetProfilesDirectoryW(0LL, cchSize);
  try
  {
    if ( !ProfilesDirectoryW )
    {
      LastError = GetLastError();
      v5 = LastError > 0
         ? (const char *)((unsigned __int16)LastError | 0x80070000)
         : (const char *)(unsigned int)LastError;
      if ( LastError != 122 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x576,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          v5,
          cchSize[0]);
    }
    *(_OWORD *)lpProfileDir = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    std::wstring::_Construct<0,wchar_t>(lpProfileDir, 0, cchSize[0] - 1);
    v6 = (WCHAR *)lpProfileDir;
    if ( v20 > 7 )
      v6 = lpProfileDir[0];
    if ( !GetProfilesDirectoryW(v6, cchSize) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x57A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v7);
    v17[64] = 0;
    v21[0] = off_1803969E0;
    v21[1] = a2;
    v22 = v21;
    v8 = std::_WChar_traits<wchar_t>::length((__int64)L"*");
    v10 = lpProfileDir;
    if ( v20 > 7 )
      v10 = (LPWSTR *)lpProfileDir[0];
    *(_QWORD *)&v15 = v9;
    *((_QWORD *)&v15 + 1) = v8;
    *(_QWORD *)&v16 = v10;
    *((_QWORD *)&v16 + 1) = v19;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v16, &v15, (__int64)v21, (__int64)v17);
    if ( v22 )
    {
      v11 = v21;
      LOBYTE(v11) = v22 != v21;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v22 + 32LL))(v22, v11);
    }
    result = std::wstring::_Tidy_deallocate((__int64)lpProfileDir);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x583,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
             v13);
  }
  return result;
}
