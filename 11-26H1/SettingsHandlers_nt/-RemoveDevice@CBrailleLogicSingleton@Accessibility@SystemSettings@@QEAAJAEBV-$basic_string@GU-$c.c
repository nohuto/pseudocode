/*
 * XREFs of ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180042280
 * Callers:
 *     ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003F750 (-Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025750 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025750.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18002585C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002585C.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180029D08 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004597C (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x180048370 (-erase@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceInfo.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(__int64 a1, __int64 a2)
{
  void *v4; // rax
  const WCHAR *v5; // rax
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  __int128 v8; // rdi
  const wchar_t *v9; // rax
  const wchar_t *v10; // r8
  const wchar_t *v11; // rax
  const wchar_t *v12; // r8
  __int64 v13; // rcx
  int updated; // eax
  __int64 *v15; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v16[32]; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v18[5]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v20[32]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( *(_QWORD *)(a2 + 16) )
  {
    v4 = std::operator+<unsigned short>(v20, (__int64)&unk_1803A2140, (__int64)L"\\");
    std::operator+<unsigned short>((__int64)v16, (__int64)v4, a2);
    std::wstring::_Tidy_deallocate((__int64)v20);
    v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
    v6 = SHDeleteKeyW(HKEY_CURRENT_USER, v5);
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x62D,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v6,
             (unsigned int)v15);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return v7;
    }
    else
    {
      v8 = xmmword_1803A2430;
      if ( (_QWORD)xmmword_1803A2430 == *((_QWORD *)&xmmword_1803A2430 + 1) )
        goto LABEL_9;
      do
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
        v9 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v9, *(_QWORD *)(v8 + 16), v10, *(_QWORD *)(a2 + 16)) )
          break;
        *(_QWORD *)&v8 = v8 + 128;
      }
      while ( (_QWORD)v8 != *((_QWORD *)&v8 + 1) );
      if ( (_QWORD)v8 == *((_QWORD *)&xmmword_1803A2430 + 1) )
      {
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x633,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((__int64)v16);
        return 2147500037LL;
      }
      else
      {
        std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(&xmmword_1803A2430, &v15, v8);
        std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
        v11 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_1803A2410);
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, qword_1803A2420, v12, *(_QWORD *)(a2 + 16)) )
        {
          std::wstring::wstring((__int64)v19, (__int64)&LocaleName);
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v13, v19);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x639,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)updated);
          std::wstring::_Tidy_deallocate((__int64)v19);
        }
        v17 = 9LL;
        std::wstring::wstring(v18, a2);
        v18[4] = 0LL;
        v15 = &v17;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v15);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v16);
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
