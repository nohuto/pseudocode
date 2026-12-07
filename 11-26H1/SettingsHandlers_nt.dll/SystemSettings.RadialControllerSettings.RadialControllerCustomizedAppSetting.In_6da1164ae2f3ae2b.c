/*
 * XREFs of ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this)
{
  _OWORD *v2; // r15
  __int64 *v3; // rdi
  void ***v4; // rax
  unsigned __int64 v5; // rsi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  int v10; // edi
  __int64 v11; // r8
  int i; // ebx
  __int64 v13; // r14
  PCWSTR StringRawBuffer; // rax
  _QWORD *v15; // rax
  HSTRING string; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v17[3]; // [rsp+28h] [rbp-160h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v19[240]; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v20[4]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = (_OWORD *)((char *)this + 272);
  *((_QWORD *)this + 36) = 0LL;
  *(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 272) = 0;
  v3 = (__int64 *)((char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance() + 352);
  std::wstring::wstring((__int64)v20, *((_QWORD *)this + 31));
  v4 = (void ***)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   v3,
                   (__int64)v20);
  std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(
    (__int64)v17,
    v4);
  std::wstring::_Tidy_deallocate((__int64)v20);
  v5 = 0x8E38E38E38E38E39uLL * ((__int64)(v17[1] - v17[0]) >> 4);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         L"SystemSettings_Devices_RadialController_ActionSeparator",
                         &string,
                         v6);
  v8 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v10 = 0;
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v18);
    for ( i = 0; i < (int)v5; ++i )
    {
      v13 = 144LL * i;
      if ( *(_QWORD *)(v13 + v17[0] + 56) )
      {
        if ( v10 > 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v19, (__int64)StringRawBuffer);
        }
        std::operator<<<unsigned short>((__int64)v19, v13 + v17[0] + 40LL, v11);
        ++v10;
      }
    }
    v15 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v18,
            v20);
    std::wstring::operator=(v2, (__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v18);
    WindowsDeleteString(string);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v17);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v17);
    return v8;
  }
}
