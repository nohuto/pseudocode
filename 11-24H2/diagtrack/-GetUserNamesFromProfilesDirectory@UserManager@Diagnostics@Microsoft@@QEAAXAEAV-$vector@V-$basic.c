/*
 * XREFs of ?GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18006C3D8
 * Callers:
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802DF640 (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18006AE30 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x18007C4C0 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserNamesFromProfilesDirectory(__int64 a1, __int64 a2)
{
  BOOL ProfilesDirectoryW; // eax
  signed int LastError; // eax
  const char *v5; // r9
  WCHAR *v6; // rax
  const char *v7; // r9
  _QWORD *v8; // rdx
  __int64 result; // rax
  __int64 v10; // rcx
  const char *v11; // r9
  DWORD cchSize[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v14; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v15[72]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+98h] [rbp-80h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-70h]
  __int64 v18; // [rsp+B0h] [rbp-68h]
  _QWORD v19[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v20; // [rsp+F8h] [rbp-20h]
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
          (void *)0x578,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          v5,
          cchSize[0]);
    }
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    std::wstring::_Construct<0,wchar_t>(&v16, 0LL, cchSize[0] - 1);
    v6 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v16);
    if ( !GetProfilesDirectoryW(v6, cchSize) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x57C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v7);
    v15[64] = 0;
    v19[0] = off_1803884A0;
    v19[1] = a2;
    v20 = v19;
    *(_QWORD *)&v13 = L"*";
    *((_QWORD *)&v13 + 1) = 1LL;
    *(_QWORD *)&v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v16);
    *((_QWORD *)&v14 + 1) = v17;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v14, &v13, (__int64)v19, (__int64)v15);
    if ( v20 )
    {
      v8 = v19;
      LOBYTE(v8) = v20 != v19;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v20 + 32LL))(v20, v8);
    }
    result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v16);
    if ( (_BYTE)result )
      result = std::wstring::_Deallocate_for_capacity(v10, v16, v18);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x585,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
             v11);
  }
  return result;
}
