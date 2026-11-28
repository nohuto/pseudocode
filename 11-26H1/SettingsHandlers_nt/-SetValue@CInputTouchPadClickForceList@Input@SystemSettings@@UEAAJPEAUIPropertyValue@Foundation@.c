/*
 * XREFs of ?SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BFD50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x1801BF988 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?_GetStringIdFromOptionValue@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x1801C0DE4 (-_GetStringIdFromOptionValue@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA-BV-$basic_s.c)
 *     ?_InitPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@AEAAJXZ @ 0x1801C0EC4 (-_InitPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@AEAAJXZ.c)
 *     ?GetClickForceValueFromString@CInputTouchPadSingleton@Input@SystemSettings@@QEAA?AW4ClickForceValue@23@PEBG@Z @ 0x1801C4CA8 (-GetClickForceValueFromString@CInputTouchPadSingleton@Input@SystemSettings@@QEAA-AW4ClickForceVa.c)
 *     ?SetTouchPadClickForceSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x1801C60E0 (-SetTouchPadClickForceSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadClickForceList::SetValue(
        SystemSettings::Input::CInputTouchPadClickForceList *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v4; // rcx
  int inited; // edi
  int v6; // eax
  unsigned int v7; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int ClickForceValueFromString; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v14; // rcx
  UINT32 length; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v17[32]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  inited = SystemSettings::Input::CInputTouchPadClickForceList::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    string[0] = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
           a2,
           string);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4FF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], &length);
    v10 = std::wstring::wstring((__int64)v17, (__int64)StringRawBuffer);
    SystemSettings::Input::CInputTouchPadClickForceList::_GetStringIdFromOptionValue(this, v18, v10);
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
    ClickForceValueFromString = SystemSettings::Input::CInputTouchPadSingleton::GetClickForceValueFromString(v12, v11);
    SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadClickForceSensitivity(v14, ClickForceValueFromString);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  length = 16;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v4, &length);
  return (unsigned int)inited;
}
