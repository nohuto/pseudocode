/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::SetStringKey
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int128 i; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  const wchar_t *v7; // rax
  const wchar_t *v8; // r8
  char *v9; // rax
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // esi
  const wchar_t *v13; // rax
  const wchar_t *v14; // r10
  __int64 v15; // rcx
  int updated; // eax
  unsigned int v17; // edi
  __int64 *v18; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v19[32]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v21[5]; // [rsp+50h] [rbp-58h] BYREF
  char v22[32]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( *((_QWORD *)a2 + 2) )
  {
    for ( i = xmmword_1803A2430; ; *(_QWORD *)&i = i + 128 )
    {
      if ( (_QWORD)i == *((_QWORD *)&i + 1) )
      {
        return 2147549183LL;
      }
      v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
      v7 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2, v6, v5);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v7, *((_QWORD *)a2 + 2), v8, *(_QWORD *)(i + 16)) )
      {
        break;
      }
    }
    v9 = std::operator+<unsigned short>(v22, (__int64)&unk_1803A2140, (__int64)L"\\");
    std::operator+<unsigned short>((__int64)v19, (__int64)v9, (__int64)a2);
    std::wstring::_Tidy_deallocate((__int64)v22);
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    v11 = anonymous_namespace_::SetStringKey(v10, (__int64)L"SerialPort", (__int64)a2 + 96);
    v12 = v11;
    if ( v11 >= 0 )
    {
      std::wstring::operator=(i + 96, (__int64)a2 + 96);
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2);
      v13 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_1803A2410);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v14, *((_QWORD *)a2 + 2), v13, qword_1803A2420)
        && (updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
                        v15,
                        (__int64)a2),
            v17 = updated,
            updated < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1563LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::_Tidy_deallocate((__int64)v19);
        return v17;
      }
      else
      {
        v20 = 8LL;
        std::wstring::wstring(v21, (__int64)a2);
        v21[4] = 0LL;
        v18 = &v20;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v18);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v19);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1557LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v11);
      std::wstring::_Tidy_deallocate((__int64)v19);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1550LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
