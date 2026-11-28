/*
 * XREFs of ?SetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801D9C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801D8200 (-EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::SetValue(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rax
  unsigned int v8; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v4 = SystemSettings::Taskbar::MultiMonTaskbarMode::EnsureInitialized(this);
  if ( v4 < 0 )
  {
    v5 = 358LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = *(_QWORD *)a2;
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v7 + 152))(a2, &string);
  if ( v4 < 0 )
  {
    v5 = 361LL;
    goto LABEL_3;
  }
  v8 = 0;
  pvData = 0;
  while ( v8 < 3 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v8 + 30), -1, StringRawBuffer, -1, 0) == 2 )
    {
      pvData = v8;
      break;
    }
    ++v8;
  }
  v10 = SHSetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"MMTaskbarMode",
          4u,
          &pvData,
          4u);
  if ( v10 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             373LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v10);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
