/*
 * XREFs of ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::SetValue(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v8; // rax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v9; // rcx
  unsigned int i; // edi
  const WCHAR *StringRawBuffer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(this);
  if ( v5 < 0 )
  {
    v6 = 531LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = *(_QWORD *)a2;
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v8 + 152))(a2, &string);
  if ( v5 < 0 )
  {
    v6 = 534LL;
    goto LABEL_3;
  }
  for ( i = 0; i < 0xB; ++i )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
    {
      v4 = i;
      break;
    }
  }
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(v9, 9, v4);
  return 0LL;
}
