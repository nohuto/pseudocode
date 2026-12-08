/*
 * XREFs of ?CheckForNewStartupAppAdded@StartupFolderNotification@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$_Initialize_dir_enum@U_Dir_enum_impl@filesystem@std@@@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAV?$shared_ptr@U_Dir_enum_impl@filesystem@std@@@2@AEBVpath@12@W4directory_options@12@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0STARTUPAPPINFO@@QEAA@$$QEAU0@@Z
 *     ??1STARTUPAPPINFO@@QEAA@XZ
 *     ?_Advance_and_reset_if_no_more_files@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAV?$shared_ptr@U_Dir_enum_impl@filesystem@std@@@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Find_filename@filesystem@std@@YAPEBGQEBGPEBG@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Throw_fs_error@filesystem@std@@YAXPEBDW4__std_win_error@@@Z
 *     ?_Throw_fs_error@filesystem@std@@YAXPEBDW4__std_win_error@@AEBVpath@12@@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?IsValidStartupAppFile@StartupFolderNotification@@CA_NAEBVdirectory_entry@filesystem@std@@@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateNotificationMap@StartupAppMonitor@@SAJUSTARTUPAPPINFO@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=17
void __fastcall StartupFolderNotification::CheckForNewStartupAppAdded(StartupFolderNotification *this, char a2)
{
  std::_Ref_count_base *v4; // rax
  std::_Ref_count_base *v5; // rcx
  int v6; // eax
  volatile signed __int32 *v7; // rdi
  std::filesystem **v8; // r15
  const unsigned __int16 *v9; // r8
  std::filesystem **v10; // rsi
  std::filesystem *v11; // rcx
  __int64 v12; // r11
  LPCWSTR *v13; // rdx
  unsigned __int64 v14; // r8
  const unsigned __int16 *v15; // r8
  std::filesystem *v16; // rcx
  __int64 v17; // r11
  const WCHAR *v18; // rdx
  LSTATUS Value; // ebx
  const WCHAR *v20; // rax
  unsigned __int32 v21; // eax
  const WCHAR *v22; // rdx
  unsigned __int32 v23; // eax
  const WCHAR *v24; // rdx
  _RTL_CRITICAL_SECTION *v25; // rax
  STARTUPAPPINFO *v26; // rax
  int updated; // eax
  const WCHAR *v28; // rdx
  unsigned __int32 v29; // eax
  DWORD v30; // eax
  __int64 v31; // rcx
  unsigned int lpData; // [rsp+28h] [rbp-E0h]
  int lpDataa; // [rsp+28h] [rbp-E0h]
  unsigned int lpDatab; // [rsp+28h] [rbp-E0h]
  BYTE Data[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v36; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v37[2]; // [rsp+58h] [rbp-B0h] BYREF
  struct std::filesystem::directory_entry *v38[2]; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v39[2]; // [rsp+78h] [rbp-90h]
  __int128 v40; // [rsp+88h] [rbp-80h]
  _BYTE v41[192]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v42; // [rsp+158h] [rbp+50h] BYREF
  char *v43; // [rsp+160h] [rbp+58h] BYREF
  __int128 v44; // [rsp+180h] [rbp+78h]
  __int128 v45; // [rsp+190h] [rbp+88h]
  __int128 v46; // [rsp+1A0h] [rbp+98h]
  __int128 v47; // [rsp+1B0h] [rbp+A8h]
  __int128 v48; // [rsp+1C0h] [rbp+B8h]
  __int128 v49; // [rsp+1D0h] [rbp+C8h]
  int v50; // [rsp+1E0h] [rbp+D8h]
  int v51; // [rsp+1E4h] [rbp+DCh]
  __int64 v52; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v53[40]; // [rsp+1F0h] [rbp+E8h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+218h] [rbp+110h] BYREF
  __int128 v55; // [rsp+228h] [rbp+120h]
  LPCWSTR Src[2]; // [rsp+238h] [rbp+130h] BYREF
  __int128 v57; // [rsp+248h] [rbp+140h]
  BYTE v58[16]; // [rsp+258h] [rbp+150h] BYREF
  __int128 v59; // [rsp+268h] [rbp+160h]
  void *v60[4]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v4 = (StartupFolderNotification *)((char *)this + 64);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( *((_QWORD *)v4 + 3) > 7uLL )
  {
    v4 = *(std::_Ref_count_base **)v4;
  }
  v37[0] = v4;
  v37[1] = v5;
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(lpValueName, (__int128 *)v37);
  v36 = 0LL;
  v6 = std::filesystem::_Dir_enum_impl::_Initialize_dir_enum<std::filesystem::_Dir_enum_impl>(
         &v36,
         (__int64)lpValueName);
  if ( v6 )
  {
    std::filesystem::_Throw_fs_error("directory_iterator::directory_iterator", v6, lpValueName);
  }
  std::wstring::_Tidy_deallocate((void **)lpValueName);
  v7 = (volatile signed __int32 *)*((_QWORD *)&v36 + 1);
  if ( *((_QWORD *)&v36 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8LL));
    v7 = (volatile signed __int32 *)*((_QWORD *)&v36 + 1);
  }
  *(_OWORD *)v38 = v36;
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
    v7 = (volatile signed __int32 *)*((_QWORD *)&v36 + 1);
  }
  v40 = 0LL;
  if ( v7 )
  {
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
  }
  while ( 1 )
  {
    v8 = (std::filesystem **)v38[0];
    if ( !v38[0] )
    {
      break;
    }
    std::wstring::wstring((char **)Src, L"StartupTNoti");
    v10 = v8 + 4;
    v11 = (std::filesystem *)(v8 + 4);
    if ( (unsigned __int64)v8[7] > 7 )
    {
      v11 = *v10;
    }
    v37[0] = (std::_Ref_count_base *)std::filesystem::_Find_filename(v11, (char *)v11 + 2 * (_QWORD)v8[6], v9);
    v37[1] = (std::_Ref_count_base *)((signed __int64)(v12 - (unsigned __int64)v37[0]) >> 1);
    *(_OWORD *)v58 = *(_OWORD *)v37;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(lpValueName, (__int128 *)v58);
    v13 = lpValueName;
    if ( *((_QWORD *)&v55 + 1) > 7uLL )
    {
      v13 = (LPCWSTR *)lpValueName[0];
    }
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *((_WORD *)v13 + v14) );
    std::wstring::append(Src, v13, v14);
    std::wstring::_Tidy_deallocate((void **)lpValueName);
    v16 = (std::filesystem *)(v8 + 4);
    if ( (unsigned __int64)v8[7] > 7 )
    {
      v16 = *v10;
    }
    v39[0] = (std::_Ref_count_base *)std::filesystem::_Find_filename(v16, (char *)v16 + 2 * (_QWORD)v8[6], v15);
    v39[1] = (std::_Ref_count_base *)((signed __int64)(v17 - (unsigned __int64)v39[0]) >> 1);
    *(_OWORD *)v58 = *(_OWORD *)v39;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(lpValueName, (__int128 *)v58);
    v18 = (const WCHAR *)lpValueName;
    if ( *((_QWORD *)&v55 + 1) > 7uLL )
    {
      v18 = lpValueName[0];
    }
    Value = RegQueryValueExW(*((HKEY *)this + 1), v18, 0LL, 0LL, 0LL, 0LL);
    std::wstring::_Tidy_deallocate((void **)lpValueName);
    if ( !Value )
    {
      v20 = (const WCHAR *)std::filesystem::path::filename((std::filesystem *)(v8 + 4), lpValueName);
      if ( *((_QWORD *)v20 + 3) > 7uLL )
      {
        v20 = *(const WCHAR **)v20;
      }
      v21 = RegDeleteValueW(*((HKEY *)this + 1), v20);
      if ( v21 )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          333LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
          (const char *)v21);
      }
      std::wstring::_Tidy_deallocate((void **)lpValueName);
      *(_DWORD *)Data = *((_DWORD *)this + 14);
      v22 = (const WCHAR *)Src;
      if ( *((_QWORD *)&v57 + 1) > 7uLL )
      {
        v22 = Src[0];
      }
      v23 = RegSetValueExW(*((HKEY *)this + 1), v22, 0, 4u, Data, 4u);
      if ( v23 )
      {
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          336LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
          (const char *)v23,
          lpData);
      }
    }
    v24 = (const WCHAR *)Src;
    if ( *((_QWORD *)&v57 + 1) > 7uLL )
    {
      v24 = Src[0];
    }
    if ( RegQueryValueExW(*((HKEY *)this + 1), v24, 0LL, 0LL, 0LL, 0LL) == 2
      && StartupFolderNotification::IsValidStartupAppFile((const struct std::filesystem::directory_entry *)v8) )
    {
      if ( a2 )
      {
        v25 = (_RTL_CRITICAL_SECTION *)std::filesystem::path::filename((std::filesystem *)(v8 + 4), v60);
        std::wstring::wstring((__int64)lpValueName, v25);
        std::wstring::_Tidy_deallocate(v60);
        std::wstring::wstring((__int64)v58, (_RTL_CRITICAL_SECTION *)(v8 + 4));
        v42 = *((_QWORD *)this + 12);
        std::wstring::wstring(&v43, &pvData);
        v44 = *(_OWORD *)lpValueName;
        v45 = v55;
        *(_QWORD *)&v55 = 0LL;
        *((_QWORD *)&v55 + 1) = 7LL;
        LOWORD(lpValueName[0]) = 0;
        v46 = *(_OWORD *)Src;
        v47 = v57;
        *(_QWORD *)&v57 = 0LL;
        *((_QWORD *)&v57 + 1) = 7LL;
        LOWORD(Src[0]) = 0;
        v48 = *(_OWORD *)v58;
        v49 = v59;
        *(_QWORD *)&v59 = 0LL;
        *((_QWORD *)&v59 + 1) = 7LL;
        *(_WORD *)v58 = 0;
        v50 = *((_DWORD *)this + 14);
        v51 = 0;
        std::chrono::steady_clock::now(&v52);
        std::wstring::wstring((__int64)v53, (_RTL_CRITICAL_SECTION *)((char *)this + 24));
        v26 = (STARTUPAPPINFO *)STARTUPAPPINFO::STARTUPAPPINFO((__int64)v41, (__int64)&v42);
        updated = StartupAppMonitor::UpdateNotificationMap(v26);
        if ( updated < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            350LL,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            (const char *)(unsigned int)updated,
            lpDataa);
        }
        STARTUPAPPINFO::~STARTUPAPPINFO((STARTUPAPPINFO *)&v42);
        std::wstring::_Tidy_deallocate((void **)v58);
        std::wstring::_Tidy_deallocate((void **)lpValueName);
      }
      else
      {
        *(_DWORD *)v58 = *((_DWORD *)this + 14);
        v28 = (const WCHAR *)Src;
        if ( *((_QWORD *)&v57 + 1) > 7uLL )
        {
          v28 = Src[0];
        }
        v29 = RegSetValueExW(*((HKEY *)this + 1), v28, 0, 4u, v58, 4u);
        if ( v29 )
        {
          wil::details::in1diag3::_Throw_Win32(
            retaddr,
            358LL,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            (const char *)v29,
            lpDatab);
        }
      }
    }
    std::wstring::_Tidy_deallocate((void **)Src);
    v30 = std::filesystem::_Dir_enum_impl::_Advance_and_reset_if_no_more_files((__int64)v38);
    if ( v30 )
    {
      std::filesystem::_Throw_fs_error(v31, v30);
    }
  }
  if ( v38[1] )
  {
    std::_Ref_count_base::_Decref(v38[1]);
  }
  if ( v7 )
  {
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
  }
}
