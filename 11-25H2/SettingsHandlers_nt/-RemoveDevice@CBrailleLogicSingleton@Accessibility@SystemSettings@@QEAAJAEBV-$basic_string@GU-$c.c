/*
 * XREFs of ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008CFA0
 * Callers:
 *     ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18008A510 (-Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1800427A4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18006F628 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F628.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18006F76C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F76C.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1800737A0 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180090BB0 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x180092DC8 (-erase@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceInfo.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  const WCHAR *v5; // rdx
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  __int64 *i; // r10
  __int64 *v9; // r11
  _WORD *v10; // r8
  __int64 v11; // rcx
  _WORD *v12; // r8
  __int128 *v13; // rcx
  __int64 v14; // rcx
  int updated; // eax
  __int64 *v16; // [rsp+20h] [rbp-A8h] BYREF
  LPCWSTR pszSubKey[4]; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-80h] BYREF
  void *v19[4]; // [rsp+50h] [rbp-78h] BYREF
  int v20; // [rsp+70h] [rbp-58h]
  int v21; // [rsp+74h] [rbp-54h]
  void *v22[4]; // [rsp+78h] [rbp-50h] BYREF
  void *v23[4]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( a2[2] )
  {
    v4 = std::operator+<unsigned short>(v23, (__int64)&pwzPath, L"\\");
    std::operator+<unsigned short>((__int64)pszSubKey, v4, a2);
    std::wstring::_Tidy_deallocate(v23);
    v5 = (const WCHAR *)pszSubKey;
    if ( pszSubKey[3] > (LPCWSTR)7 )
      v5 = pszSubKey[0];
    v6 = SHDeleteKeyW(HKEY_CURRENT_USER, v5);
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x7CD,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v6,
             (unsigned int)v16);
      std::wstring::_Tidy_deallocate((void **)pszSubKey);
      return v7;
    }
    else
    {
      v9 = (__int64 *)*((_QWORD *)&xmmword_18042DF50 + 1);
      for ( i = (__int64 *)xmmword_18042DF50; i != v9; i += 16 )
      {
        v10 = a2;
        if ( a2[3] > 7uLL )
          v10 = (_WORD *)*a2;
        v11 = (__int64)i;
        if ( (unsigned __int64)i[3] > 7 )
          v11 = *i;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, i[2], v10, a2[2]) )
          break;
      }
      if ( i == v9 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x80004005LL);
        std::wstring::_Tidy_deallocate((void **)pszSubKey);
        return 2147500037LL;
      }
      else
      {
        std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(&xmmword_18042DF50, &v16, i);
        v12 = a2;
        if ( a2[3] > 7uLL )
          v12 = (_WORD *)*a2;
        v13 = &xmmword_18042DF30;
        if ( (unsigned __int64)qword_18042DF48 > 7 )
          v13 = (__int128 *)xmmword_18042DF30;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v13, qword_18042DF40, v12, a2[2]) )
        {
          std::wstring::wstring(v22, &LocaleName);
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v14, v22);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2009LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)updated);
          std::wstring::_Tidy_deallocate(v22);
        }
        v18 = 9LL;
        std::wstring::wstring((__int64)v19, (__int64)a2);
        v20 = 0;
        v21 = 0;
        v16 = &v18;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v16);
        std::wstring::_Tidy_deallocate(v19);
        std::wstring::_Tidy_deallocate((void **)pszSubKey);
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7CA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
