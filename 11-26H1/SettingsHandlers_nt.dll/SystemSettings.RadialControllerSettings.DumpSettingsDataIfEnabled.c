/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call
 * Callees:
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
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
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  const char *v15; // r9
  __int64 v17; // [rsp+28h] [rbp-200h]
  unsigned int v18[4]; // [rsp+40h] [rbp-1E8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-1D8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-1C8h] BYREF
  __int128 v21; // [rsp+70h] [rbp-1B8h] BYREF
  __int128 v22; // [rsp+80h] [rbp-1A8h] BYREF
  _QWORD v23[2]; // [rsp+90h] [rbp-198h] BYREF
  _BYTE v24[240]; // [rsp+A0h] [rbp-188h] BYREF
  __int128 v25; // [rsp+190h] [rbp-98h] BYREF
  __int128 v26; // [rsp+1A0h] [rbp-88h] BYREF
  __int128 v27; // [rsp+1B0h] [rbp-78h] BYREF
  _OWORD v28[2]; // [rsp+1C0h] [rbp-68h] BYREF
  _QWORD v29[4]; // [rsp+1E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v18[0] = 0;
  LODWORD(v2) = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\InputDial", L"DebugAppSettings", v18);
  if ( (int)v2 >= 0 && v18[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v23);
      *(_QWORD *)&v19 = L", ";
      *((_QWORD *)&v19 + 1) = v24;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v20,
        *(unsigned int **)a1,
        *(unsigned int **)(a1 + 8),
        &v19);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        (__int64)v23,
        v28);
      v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
      InputDial::InputDialTraceProvider::Info(
        (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        (const wchar_t *)"na",
        110,
        "AppSettings: id=%ws, values=%ws",
        L"global",
        v3);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v23);
      v2 = **(_QWORD **)(a1 + 104);
      *(_QWORD *)&v19 = v2;
      while ( !*(_BYTE *)(v2 + 25) )
      {
        v4 = v2 + 32;
        v5 = *(_QWORD *)(v2 + 64);
        v6 = *(_QWORD *)(v2 + 72);
        while ( v5 != v6 )
        {
          v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5 + 40);
          v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4, v7);
          LODWORD(v17) = *(_DWORD *)v5;
          InputDial::InputDialTraceProvider::Info(
            (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            (const wchar_t *)"na",
            117,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v8,
            v17,
            v9);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v23);
          *(_QWORD *)&v21 = L", ";
          *((_QWORD *)&v21 + 1) = v24;
          std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v25,
            *(unsigned int **)(v5 + 120),
            *(unsigned int **)(v5 + 128),
            &v21);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v23,
            v28);
          v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
          InputDial::InputDialTraceProvider::Info(
            (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            (const wchar_t *)"na",
            121,
            " |-------- action=%ws, values=%ws",
            L"click",
            v10);
          std::basic_ios<unsigned short>::clear((__int64)v23 + *(int *)(v23[0] + 4LL), 0LL, 0LL);
          *(_QWORD *)&v22 = L", ";
          *((_QWORD *)&v22 + 1) = v24;
          std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v26,
            *(unsigned int **)(v5 + 72),
            *(unsigned int **)(v5 + 80),
            &v22);
          v11 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v23,
                  v29);
          std::wstring::operator=(v28, (__int64)v11);
          std::wstring::_Tidy_deallocate((__int64)v29);
          v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
          InputDial::InputDialTraceProvider::Info(
            (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            (const wchar_t *)"na",
            126,
            " |-------- action=%ws, values=%ws",
            L"left",
            v12);
          std::basic_ios<unsigned short>::clear((__int64)v23 + *(int *)(v23[0] + 4LL), 0LL, 0LL);
          *(_QWORD *)&v20 = L", ";
          *((_QWORD *)&v20 + 1) = v24;
          std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v27,
            *(unsigned int **)(v5 + 96),
            *(unsigned int **)(v5 + 104),
            &v20);
          v13 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v23,
                  v29);
          std::wstring::operator=(v28, (__int64)v13);
          std::wstring::_Tidy_deallocate((__int64)v29);
          v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
          InputDial::InputDialTraceProvider::Info(
            (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            (const wchar_t *)"na",
            131,
            " |-------- action=%ws, values=%ws",
            L"right",
            v14);
          std::wstring::_Tidy_deallocate((__int64)v28);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v23);
          v5 += 144LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++(&v19);
        v2 = v19;
      }
    }
    catch ( ... )
    {
      LODWORD(v2) = wil::details::in1diag3::Log_CaughtException(
                      retaddr,
                      (void *)0x87,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                      v15);
    }
  }
  return v2;
}
