/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180040CC4
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003F670 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025750 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025750.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18002585C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002585C.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180029D08 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003003C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800443C4 (_anonymous_namespace_--SetStringKey.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800456E0 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int128 i; // rdi
  const wchar_t *v5; // rax
  const wchar_t *v6; // r8
  void *v7; // rax
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // esi
  const wchar_t *v11; // rax
  const wchar_t *v12; // r10
  __int64 v13; // rcx
  int updated; // eax
  unsigned int v15; // edi
  __int64 *v16; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v17[32]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v18; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v19[5]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v20[32]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( *((_QWORD *)a2 + 2) )
  {
    for ( i = xmmword_1803A2430; ; *(_QWORD *)&i = i + 128 )
    {
      if ( (_QWORD)i == *((_QWORD *)&i + 1) )
        return 2147549183LL;
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
      v5 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v5, *((_QWORD *)a2 + 2), v6, *(_QWORD *)(i + 16)) )
        break;
    }
    v7 = std::operator+<unsigned short>(v20, (__int64)&unk_1803A2140, (__int64)L"\\");
    std::operator+<unsigned short>((__int64)v17, (__int64)v7, (__int64)a2);
    std::wstring::_Tidy_deallocate((__int64)v20);
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
    v9 = anonymous_namespace_::SetStringKey(v8, L"SerialPort", (char *)a2 + 96);
    v10 = v9;
    if ( v9 >= 0 )
    {
      std::wstring::operator=(i + 96, (__int64)a2 + 96);
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2);
      v11 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_1803A2410);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v12, *((_QWORD *)a2 + 2), v11, qword_1803A2420)
        && (updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v13, a2),
            v15 = updated,
            updated < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x61B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::_Tidy_deallocate((__int64)v17);
        return v15;
      }
      else
      {
        v18 = 8LL;
        std::wstring::wstring(v19, (__int64)a2);
        v19[4] = 0LL;
        v16 = &v18;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v16);
        std::wstring::_Tidy_deallocate((__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v17);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x615,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v9);
      std::wstring::_Tidy_deallocate((__int64)v17);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
