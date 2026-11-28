/*
 * XREFs of _Microsoft::Diagnostics::IdleDetector::GetMostRecentUpgradeData_::_2_::_lambda_1_::operator() @ 0x18012BB10
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::IdleDetector::GetMostRecentUpgradeData_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18026ACD0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--IdleDetector--GetMostRecentUpgrad_ea_18026ACD0.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x180188C7C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180188C7C.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     swscanf_s @ 0x18019B788 (swscanf_s.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::IdleDetector::GetMostRecentUpgradeData_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  const wchar_t *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  _FILETIME *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _FILETIME FileTime; // [rsp+40h] [rbp-79h] BYREF
  __int128 v13; // [rsp+50h] [rbp-69h] BYREF
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-59h] BYREF
  __int128 v15; // [rsp+70h] [rbp-49h] BYREF
  __int128 v16; // [rsp+80h] [rbp-39h]
  __int128 v17; // [rsp+90h] [rbp-29h] BYREF
  __int128 v18; // [rsp+A0h] [rbp-19h]
  __int128 v19; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v20; // [rsp+C0h] [rbp+7h]
  _QWORD v21[2]; // [rsp+D0h] [rbp+17h] BYREF
  __m128i si128; // [rsp+E0h] [rbp+27h]

  v17 = 0LL;
  v18 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v17, *(const void **)a2, *(_QWORD *)(a2 + 8));
  SystemTime = 0LL;
  v3 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v17);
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
    if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v17);
      return 1;
    }
    v19 = 0LL;
    v20 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v19, L"System\\Setup", 0xCuLL);
    v4 = (_QWORD *)std::operator+<wchar_t>(v21, &v19, 92LL);
    v5 = std::wstring::append(v4, (__int64)&v17);
    v15 = 0LL;
    v16 = 0uLL;
    v15 = *(_OWORD *)v5;
    v16 = *((_OWORD *)v5 + 1);
    v5[2] = 0LL;
    v5[3] = 7LL;
    *(_WORD *)v5 = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v21) )
      std::wstring::_Deallocate_for_capacity(v6, v21[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21[0]) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v19) )
      std::wstring::_Deallocate_for_capacity(v7, v19, *((_QWORD *)&v20 + 1));
    v8 = *(_FILETIME **)a1;
    if ( CompareFileTime(&FileTime, *(const FILETIME **)a1) == 1 )
    {
      *(_QWORD *)&v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v15);
      *((_QWORD *)&v13 + 1) = v16;
      v19 = *(_OWORD *)&off_1803864F8;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v13, &v19, *(_QWORD *)(a1 + 8)) >= 0 )
        *v8 = FileTime;
    }
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v15) )
      std::wstring::_Deallocate_for_capacity(v9, v15, *((_QWORD *)&v16 + 1));
    *(_QWORD *)&v16 = 0LL;
    *((_QWORD *)&v16 + 1) = 7LL;
    LOWORD(v15) = 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v17) )
    std::wstring::_Deallocate_for_capacity(v10, v17, *((_QWORD *)&v18 + 1));
  return 1;
}
