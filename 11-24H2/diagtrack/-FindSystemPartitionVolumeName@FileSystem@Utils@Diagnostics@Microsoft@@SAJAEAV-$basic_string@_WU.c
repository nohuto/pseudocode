/*
 * XREFs of ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18031B228
 * Callers:
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x18031B8E0 (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018FA48 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     SyspartGetSystemPartition @ 0x18034D324 (SyspartGetSystemPartition.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName(char *a1)
{
  int SystemPartition; // eax
  __int64 v4; // rax
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  WCHAR *v8; // rax
  const char *v9; // r9
  unsigned int LastError; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  LPWSTR v14; // rdx
  DWORD DosDeviceW; // eax
  __int64 v16; // rax
  _WORD *v17; // r8
  WCHAR *v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-98h] BYREF
  HANDLE hFindVolume[2]; // [rsp+28h] [rbp-90h] BYREF
  char v23; // [rsp+38h] [rbp-80h]
  char v24[16]; // [rsp+40h] [rbp-78h] BYREF
  DWORD cchBufferLength[4]; // [rsp+50h] [rbp-68h]
  _BYTE v26[16]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v27; // [rsp+70h] [rbp-48h]
  _BYTE v28[16]; // [rsp+80h] [rbp-38h] BYREF
  DWORD ucchMax[2]; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v21 = 0;
  SystemPartition = SyspartGetSystemPartition(0LL, 0LL, &v21);
  if ( SystemPartition == -1073741789 )
  {
    std::wstring::wstring((__int64)v26, (unsigned __int64)(unsigned int)v21 >> 1, 0);
    v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v26);
    v6 = SyspartGetSystemPartition(v4, v5, &v21);
    if ( v6 >= 0 )
    {
      std::wstring::_Eos((__int64)v26);
      std::wstring::wstring((__int64)v24, 260LL, 0);
      v8 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
      hFindVolume[0] = FindFirstVolumeW(v8, cchBufferLength[0]);
      if ( hFindVolume[0] == (HANDLE)-1LL )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x796,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                      v9);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
        return LastError;
      }
      else
      {
        hFindVolume[1] = hFindVolume;
        v23 = 1;
        v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)(v11 + 2 * v12) );
        std::wstring::resize((__int64)v24, v12);
        while ( 1 )
        {
          std::wstring::_Eos((__int64)v24);
          std::wstring::wstring((__int64)v28, 260LL, 0);
          std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
          v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
          DosDeviceW = QueryDosDeviceW((LPCWSTR)(v13 + 8), v14, ucchMax[0]);
          std::wstring::resize((__int64)v28, DosDeviceW - 2);
          std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
          v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v26);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(v16, v27, v17, *(__int64 *)ucchMax) )
          {
            std::wstring::operator=(a1, v24);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
            FindVolumeClose(hFindVolume[0]);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
            return 0LL;
          }
          std::wstring::resize((__int64)v24, 0x104uLL);
          v18 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
          if ( !FindNextVolumeW(hFindVolume[0], v18, cchBufferLength[0]) )
            break;
          v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
          v20 = -1LL;
          do
            ++v20;
          while ( *(_WORD *)(v19 + 2 * v20) );
          std::wstring::resize((__int64)v24, v20);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        FindVolumeClose(hFindVolume[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
        return 0LL;
      }
    }
    else
    {
      v7 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x78E,
             (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
             (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      return v7;
    }
  }
  else if ( SystemPartition >= 0 )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x789,
             (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
             (const char *)(unsigned int)SystemPartition);
  }
}
