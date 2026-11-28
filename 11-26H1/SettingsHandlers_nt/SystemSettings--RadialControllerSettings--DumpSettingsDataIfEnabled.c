/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x180212240
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call @ 0x180215690 (std--_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil--cloud__ea_180215690.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C984 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800318D8 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180049C24 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801FD480 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18020DEC8 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180210E54 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_180210E54.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  const char *v14; // r9
  __int64 v16; // [rsp+28h] [rbp-200h]
  unsigned int v17[4]; // [rsp+40h] [rbp-1E8h] BYREF
  __int128 v18; // [rsp+50h] [rbp-1D8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-1C8h] BYREF
  __int128 v20; // [rsp+70h] [rbp-1B8h] BYREF
  __int128 v21; // [rsp+80h] [rbp-1A8h] BYREF
  _QWORD v22[2]; // [rsp+90h] [rbp-198h] BYREF
  _BYTE v23[240]; // [rsp+A0h] [rbp-188h] BYREF
  __int128 v24; // [rsp+190h] [rbp-98h] BYREF
  __int128 v25; // [rsp+1A0h] [rbp-88h] BYREF
  __int128 v26; // [rsp+1B0h] [rbp-78h] BYREF
  _OWORD v27[2]; // [rsp+1C0h] [rbp-68h] BYREF
  _QWORD v28[4]; // [rsp+1E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v17[0] = 0;
  LODWORD(v2) = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
                  (const WCHAR *)L"DebugAppSettings",
                  v17);
  if ( (int)v2 >= 0 && v17[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v22);
      *(_QWORD *)&v18 = L", ";
      *((_QWORD *)&v18 + 1) = v23;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v19,
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        &v18);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        (__int64)v22,
        v27);
      v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x6Eu,
        "AppSettings: id=%ws, values=%ws",
        L"global",
        v3);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v22);
      v2 = **(_QWORD **)(a1 + 104);
      *(_QWORD *)&v18 = v2;
      while ( !*(_BYTE *)(v2 + 25) )
      {
        v4 = v2 + 32;
        v5 = *(_QWORD *)(v2 + 64);
        v6 = *(_QWORD *)(v2 + 72);
        while ( v5 != v6 )
        {
          std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5 + 40);
          v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
          LODWORD(v16) = *(_DWORD *)v5;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x75u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v7,
            v16,
            v8);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v22);
          *(_QWORD *)&v20 = L", ";
          *((_QWORD *)&v20 + 1) = v23;
          std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v24,
            *(_QWORD *)(v5 + 120),
            *(_QWORD *)(v5 + 128),
            &v20);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v22,
            v27);
          v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x79u,
            " |-------- action=%ws, values=%ws",
            L"click",
            v9);
          std::basic_ios<unsigned short>::clear((char *)v22 + *(int *)(v22[0] + 4LL), 0LL, 0LL);
          *(_QWORD *)&v21 = L", ";
          *((_QWORD *)&v21 + 1) = v23;
          std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v25,
            *(_QWORD *)(v5 + 72),
            *(_QWORD *)(v5 + 80),
            &v21);
          v10 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v22,
                  v28);
          std::wstring::operator=(v27, (__int64)v10);
          std::wstring::_Tidy_deallocate((__int64)v28);
          v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x7Eu,
            " |-------- action=%ws, values=%ws",
            L"left",
            v11);
          std::basic_ios<unsigned short>::clear((char *)v22 + *(int *)(v22[0] + 4LL), 0LL, 0LL);
          *(_QWORD *)&v19 = L", ";
          *((_QWORD *)&v19 + 1) = v23;
          std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v26,
            *(_QWORD *)(v5 + 96),
            *(_QWORD *)(v5 + 104),
            &v19);
          v12 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v22,
                  v28);
          std::wstring::operator=(v27, (__int64)v12);
          std::wstring::_Tidy_deallocate((__int64)v28);
          v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x83u,
            " |-------- action=%ws, values=%ws",
            L"right",
            v13);
          std::wstring::_Tidy_deallocate((__int64)v27);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v22);
          v5 += 144LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++(&v18);
        v2 = v18;
      }
    }
    catch ( ... )
    {
      LODWORD(v2) = wil::details::in1diag3::Log_CaughtException(
                      retaddr,
                      (void *)0x87,
                      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                      v14);
    }
  }
  return v2;
}
