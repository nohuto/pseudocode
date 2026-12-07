/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU345@@Z
 *     ??$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int128 i; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  const wchar_t *v7; // rax
  const wchar_t *v8; // r8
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
  unsigned int v19; // ebx
  char *v20; // rax
  const WCHAR *v21; // rax
  unsigned __int32 v22; // eax
  unsigned int v23; // ebx
  LSTATUS v24; // eax
  unsigned __int32 v25; // edi
  const WCHAR *v26; // rax
  LSTATUS v27; // eax
  unsigned __int32 v28; // edi
  const WCHAR *v29; // rax
  LSTATUS v30; // eax
  __int64 v31; // rcx
  unsigned __int32 v32; // edi
  const WCHAR *v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  unsigned int v36; // ebx
  HUSKEY phNewUSKey; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v38; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v39[32]; // [rsp+48h] [rbp-80h] BYREF
  _BYTE *v40; // [rsp+68h] [rbp-60h] BYREF
  char v41; // [rsp+70h] [rbp-58h]
  __int64 v42; // [rsp+88h] [rbp-40h] BYREF
  _QWORD v43[5]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  phNewUSKey = 0LL;
  if ( *((_QWORD *)a2 + 2) )
  {
    for ( i = xmmword_1803A2430; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 128 )
    {
      v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2 + 64);
      v7 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 64, v6, v5);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v7, *(_QWORD *)(i + 80), v8, *((_QWORD *)a2 + 10)) )
      {
        v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2 + 32);
        v11 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 32, v10, v9);
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, *(_QWORD *)(i + 48), v12, *((_QWORD *)a2 + 6)) )
        {
          v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2 + 96);
          v15 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 96, v14, v13);
          if ( std::_Traits_equal<std::char_traits<unsigned short>>(
                 v15,
                 *(_QWORD *)(i + 112),
                 v16,
                 *((_QWORD *)a2 + 14)) )
          {
            updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v17, i);
            v19 = updated;
            if ( updated >= 0 )
            {
              wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1509LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)updated);
              wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
              return v19;
            }
          }
        }
      }
    }
    v20 = std::operator+<unsigned short>((char *)&v40, (__int64)&unk_1803A2140, (__int64)L"\\");
    std::operator+<unsigned short>((__int64)v39, (__int64)v20, (__int64)a2);
    std::wstring::_Tidy_deallocate((__int64)&v40);
    phNewUSKey = 0LL;
    v21 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
    v22 = SHRegCreateUSKeyW(v21, 2u, 0LL, &phNewUSKey, 2u);
    if ( v22 )
    {
      v23 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1520LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)v22);
      std::wstring::_Tidy_deallocate((__int64)v39);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
      return v23;
    }
    else
    {
      v40 = v39;
      v41 = 1;
      v38 = (__int64 *)phNewUSKey;
      v24 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
              (__int64)&v38,
              (__int64)L"Manufacturer",
              (__int64)a2 + 32);
      v25 = v24;
      if ( v24 >= 0 )
      {
        v38 = (__int64 *)phNewUSKey;
        v27 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                (__int64)&v38,
                (__int64)L"ConnectionType",
                (__int64)a2 + 64);
        v28 = v27;
        if ( v27 >= 0 )
        {
          v38 = (__int64 *)phNewUSKey;
          v30 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                  (__int64)&v38,
                  (__int64)L"SerialPort",
                  (__int64)a2 + 96);
          v32 = v30;
          if ( v30 >= 0 )
          {
            v41 = 0;
            if ( *((_QWORD *)&xmmword_1803A2430 + 1) == qword_1803A2440 )
            {
              std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
                (__int64 *)&xmmword_1803A2430,
                *((__int64 *)&xmmword_1803A2430 + 1),
                (__int64)a2);
            }
            else
            {
              std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo const &>(
                v31,
                *((_QWORD **)&xmmword_1803A2430 + 1),
                (__int64)a2);
              *((_QWORD *)&xmmword_1803A2430 + 1) += 128LL;
            }
            v42 = 6LL;
            std::wstring::wstring(v43, (__int64)a2);
            v43[4] = 0LL;
            v38 = &v42;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
              (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
              &v38);
            v35 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v34, (__int64)a2);
            v36 = v35;
            if ( v35 >= 0 )
            {
              std::wstring::_Tidy_deallocate((__int64)v43);
              std::wstring::_Tidy_deallocate((__int64)v39);
              wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1539LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v35);
              std::wstring::_Tidy_deallocate((__int64)v43);
              std::wstring::_Tidy_deallocate((__int64)v39);
              wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
              return v36;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1530LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v30);
            v33 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
            SHDeleteKeyW(HKEY_CURRENT_USER, v33);
            std::wstring::_Tidy_deallocate((__int64)v39);
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
            return v32;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1529LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)v27);
          v29 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
          SHDeleteKeyW(HKEY_CURRENT_USER, v29);
          std::wstring::_Tidy_deallocate((__int64)v39);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
          return v28;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1528LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v24);
        v26 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
        SHDeleteKeyW(HKEY_CURRENT_USER, v26);
        std::wstring::_Tidy_deallocate((__int64)v39);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
        return v25;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1500LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return 2147549183LL;
  }
}
