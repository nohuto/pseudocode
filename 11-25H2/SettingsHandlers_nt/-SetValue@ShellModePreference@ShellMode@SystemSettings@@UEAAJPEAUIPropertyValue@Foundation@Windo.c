/*
 * XREFs of ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180109DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x1801099D8 (-InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::SetValue(
        SystemSettings::ShellMode::ShellModePreference *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  result = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)a2;
    string = 0LL;
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v5 + 152))(
               a2,
               &string);
    if ( (int)result >= 0 )
    {
      v6 = 0LL;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v6 + 26), -1, StringRawBuffer, -1, 0) == 2 )
          break;
        v6 = (unsigned int)(v6 + 1);
        if ( (unsigned int)v6 >= 3 )
          return 2147500037LL;
      }
      return SHRegSetDWORD(
               HKEY_CURRENT_USER,
               (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
               (const WCHAR *)L"SignInMode",
               v6);
    }
  }
  return result;
}
