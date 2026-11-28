/*
 * XREFs of _Microsoft::Diagnostics::IdleDetector::GetMostRecentUpgradeData_::_2_::_lambda_1_::operator() @ 0x18007AD08
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::IdleDetector::GetMostRecentUpgradeData_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18007ACE0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--IdleDetector--GetMostRecentUpgradeData_--_2_--.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18007AF3C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     swscanf_s @ 0x1801FFC68 (swscanf_s.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::IdleDetector::GetMostRecentUpgradeData_::_2_::_lambda_1_::operator()(
        __int64 a1,
        _QWORD *a2)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rax
  __int128 *v6; // rax
  _FILETIME FileTime; // [rsp+40h] [rbp-69h] BYREF
  __int128 v8; // [rsp+50h] [rbp-59h] BYREF
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-49h] BYREF
  __int128 v10; // [rsp+70h] [rbp-39h] BYREF
  __int64 v11; // [rsp+80h] [rbp-29h]
  unsigned __int64 v12; // [rsp+88h] [rbp-21h]
  wchar_t *Buffer[2]; // [rsp+90h] [rbp-19h] BYREF
  __int128 v14; // [rsp+A0h] [rbp-9h]
  _OWORD v15[2]; // [rsp+B0h] [rbp+7h] BYREF
  _OWORD Src[2]; // [rsp+D0h] [rbp+27h] BYREF

  *(_OWORD *)Buffer = 0LL;
  v14 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(Buffer, *a2, a2[1]);
  SystemTime = 0LL;
  v3 = (const wchar_t *)Buffer;
  if ( *((_QWORD *)&v14 + 1) > 7uLL )
    v3 = Buffer[0];
  if ( swscanf_s(
         v3,
         L"Source OS (Updated on %hu/%hu/%hu %02hu:%02hu:%02hu)",
         &SystemTime.wMonth,
         &SystemTime.wDay,
         &SystemTime,
         &SystemTime.wHour,
         &SystemTime.wMinute,
         &SystemTime.wSecond) == 6 )
  {
    FileTime = 0LL;
    if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
    {
      memset(v15, 0, sizeof(v15));
      std::wstring::_Construct<1,wchar_t *>(v15, L"System\\Setup", 12LL);
      std::wstring::push_back(v15, 92LL);
      memset(Src, 0, sizeof(Src));
      std::wstring::_Take_contents(Src, v15);
      v4 = std::wstring::append(Src, Buffer);
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      std::wstring::_Take_contents(&v10, v4);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v15);
      if ( CompareFileTime(&FileTime, *(const FILETIME **)a1) == 1 )
      {
        v6 = &v10;
        if ( v12 > 7 )
          v6 = (__int128 *)v10;
        v15[0] = *(_OWORD *)&off_180390FB0;
        *(_QWORD *)&v8 = v6;
        *((_QWORD *)&v8 + 1) = v11;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v8, v15, *(PVOID **)(a1 + 8)) >= 0 )
          **(_FILETIME **)a1 = FileTime;
      }
      std::wstring::_Tidy_deallocate(&v10);
    }
  }
  std::wstring::_Tidy_deallocate(Buffer);
  return 1;
}
