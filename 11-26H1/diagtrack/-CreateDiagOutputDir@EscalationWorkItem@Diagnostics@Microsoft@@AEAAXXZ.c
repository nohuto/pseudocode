/*
 * XREFs of ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180052708
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180050AC0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180050FB4 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180091DF8 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  DWORD *WindowsTemporaryPath; // rax
  DWORD *v2; // rcx
  void *appended; // rax
  const WCHAR *v4; // rcx
  DWORD LastError; // eax
  const wchar_t *p_Src; // rax
  const wchar_t *v7; // [rsp+20h] [rbp-59h] BYREF
  __int64 v8; // [rsp+28h] [rbp-51h]
  __int128 Src; // [rsp+30h] [rbp-49h] BYREF
  __int64 v10; // [rsp+40h] [rbp-39h]
  unsigned __int64 v11; // [rsp+48h] [rbp-31h]
  LPCWSTR lpPathName[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v13; // [rsp+60h] [rbp-19h]
  __int128 v14[2]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v15[48]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  WindowsTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath((DWORD *)v14);
  v2 = WindowsTemporaryPath;
  if ( *((_QWORD *)WindowsTemporaryPath + 3) > 7uLL )
    v2 = *(DWORD **)WindowsTemporaryPath;
  v7 = (const wchar_t *)v2;
  v8 = *((_QWORD *)WindowsTemporaryPath + 2);
  appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagOutputDir");
  std::wstring::_Tidy_deallocate(v14);
  *(_OWORD *)lpPathName = 0LL;
  v13 = 0LL;
  std::wstring::_Take_contents(lpPathName, v15);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(lpPathName);
  v4 = (const WCHAR *)lpPathName;
  if ( *((_QWORD *)&v13 + 1) > 7uLL )
    v4 = lpPathName[0];
  if ( !CreateDirectoryW(v4, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x47A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError,
          (unsigned int)v7);
    }
  }
  Src = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&Src, L"%DiagtrackStorageRoot%\\Temp", 27LL);
  v7 = L"DiagOutputDir";
  v8 = std::_WChar_traits<wchar_t>::length(L"DiagOutputDir");
  Microsoft::Diagnostics::Utils::String::AppendPath(&Src);
  p_Src = (const wchar_t *)&Src;
  if ( v11 > 7 )
    p_Src = (const wchar_t *)Src;
  v14[0] = *(_OWORD *)&off_180392918;
  v7 = p_Src;
  v8 = v10;
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v7, 0, v14);
  std::wstring::_Tidy_deallocate(&Src);
  std::wstring::_Tidy_deallocate(lpPathName);
  std::wstring::_Tidy_deallocate(v15);
}
