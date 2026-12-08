/*
 * XREFs of ?GetLastCompatBackupTime@implementation@Shell@Internal@Windows@winrt@@YA_KXZ
 * Callers:
 *     ?TriggerCompatBackupIfUserJsonImpacted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 * Callees:
 *     ??$?0Vpath@filesystem@std@@$0A@@?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@AEBVpath@filesystem@1@HH@Z
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??_D?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAAXXZ
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::GetLastCompatBackupTime(
        winrt::Windows::Internal::Shell::implementation *this)
{
  void **v1; // rax
  __int64 v2; // rax
  const struct std::filesystem::path *v3; // rdx
  bool v4; // bl
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v8[36]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9[2]; // [rsp+160h] [rbp+60h] BYREF
  _RTL_CRITICAL_SECTION v10; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v11[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v12[4]; // [rsp+1E0h] [rbp+E0h] BYREF

  v1 = wil::ExpandEnvironmentStringsW<std::wstring,256>(v12, (__int64)L"%LOCALAPPDATA%\\Backup");
  v11[0] = *(_OWORD *)v1;
  v11[1] = *((_OWORD *)v1 + 1);
  v1[2] = 0LL;
  v1[3] = (void *)7;
  *(_WORD *)v1 = 0;
  std::wstring::_Tidy_deallocate(v12);
  *(_QWORD *)&v9[0] = L"lastCompatBackupTime.txt";
  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( aLastcompatback[v2] );
  *((_QWORD *)&v9[0] + 1) = v2;
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(&v10.SpinCount, v9);
  std::filesystem::operator/((std::filesystem *)&v10, (__int64)v11, (std::filesystem::path *)&v10.SpinCount);
  v7 = 0LL;
  std::wstring::wstring((__int64)v9, &v10);
  v4 = std::filesystem::exists((std::filesystem *)v9, v3);
  std::wstring::_Tidy_deallocate((void **)v9);
  if ( v4 )
  {
    std::fstream::fstream(v8, &v10);
    std::istream::operator>>((__int64)v8, (__int64)&v7);
    std::fstream::`vbase destructor'((__int64)v8);
  }
  v5 = v7;
  std::wstring::_Tidy_deallocate((void **)&v10.DebugInfo);
  std::wstring::_Tidy_deallocate((void **)&v10.SpinCount);
  std::wstring::_Tidy_deallocate((void **)v11);
  return v5;
}
