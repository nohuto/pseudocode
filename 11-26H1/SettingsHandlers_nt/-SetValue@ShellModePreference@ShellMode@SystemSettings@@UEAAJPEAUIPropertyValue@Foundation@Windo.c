/*
 * XREFs of ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800AFAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x1800AF6BC (-InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed int __fastcall SystemSettings::ShellMode::ShellModePreference::SetValue(
        SystemSettings::ShellMode::ShellModePreference *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int result; // eax
  __int64 v5; // rax
  __int64 i; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  result = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this);
  if ( result >= 0 )
  {
    v5 = *(_QWORD *)a2;
    string = 0LL;
    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v5 + 152))(
               a2,
               &string);
    if ( result >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 26), -1, StringRawBuffer, -1, 0) == 2 )
          return SHRegSetDWORD(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                   L"SignInMode",
                   i);
      }
      return -2147467259;
    }
  }
  return result;
}
