/*
 * XREFs of ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(__int64 a1, __int64 a2)
{
  char *v4; // rax
  const WCHAR *v5; // rax
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  __int128 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  const wchar_t *v11; // rax
  const wchar_t *v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  const wchar_t *v15; // rax
  const wchar_t *v16; // r8
  __int64 v17; // rcx
  int updated; // eax
  __int64 *v19; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v20[32]; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v22[5]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-50h] BYREF
  char v24[32]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( *(_QWORD *)(a2 + 16) )
  {
    v4 = std::operator+<unsigned short>(v24, (__int64)&unk_1803A2140, (__int64)L"\\");
    std::operator+<unsigned short>((__int64)v20, (__int64)v4, a2);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
    v6 = SHDeleteKeyW(HKEY_CURRENT_USER, v5);
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             1581LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v6);
      std::wstring::_Tidy_deallocate((__int64)v20);
      return v7;
    }
    else
    {
      v8 = xmmword_1803A2430;
      if ( (_QWORD)xmmword_1803A2430 == *((_QWORD *)&xmmword_1803A2430 + 1) )
      {
        goto LABEL_9;
      }
      do
      {
        v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
        v11 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8, v10, v9);
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, *(_QWORD *)(v8 + 16), v12, *(_QWORD *)(a2 + 16)) )
        {
          break;
        }
        *(_QWORD *)&v8 = v8 + 128;
      }
      while ( (_QWORD)v8 != *((_QWORD *)&v8 + 1) );
      if ( (_QWORD)v8 == *((_QWORD *)&xmmword_1803A2430 + 1) )
      {
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1587LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)v20);
        return 2147500037LL;
      }
      else
      {
        std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase((__int64)&xmmword_1803A2430, &v19, v8);
        v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
        v15 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_1803A2410, v14, v13);
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v15, qword_1803A2420, v16, *(_QWORD *)(a2 + 16)) )
        {
          std::wstring::wstring((__int64)v23, (__int64)&LocaleName);
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v17, (__int64)v23);
          if ( updated < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1593LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)updated);
          }
          std::wstring::_Tidy_deallocate((__int64)v23);
        }
        v21 = 9LL;
        std::wstring::wstring(v22, a2);
        v22[4] = 0LL;
        v19 = &v21;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v19);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v20);
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1578LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
