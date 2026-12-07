/*
 * XREFs of ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z
 * Callers:
 *     ?CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z
 *     ??$construct@URadialControllerTool@Input@Data@Windows@@AEBU1234@@?$_Default_allocator_traits@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@SAXAEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@1@QEAURadialControllerTool@Input@Data@Windows@@AEBU3456@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  __int64 *v6; // rsi
  _QWORD *v7; // rax
  __int64 result; // rax
  struct Windows::Data::Input::RadialControllerTool *v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  Windows::Data::Input::RadialControllerTool *v16; // rdx
  _BYTE v17[40]; // [rsp+38h] [rbp-E0h] BYREF
  void *v18[18]; // [rsp+60h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v6 = (__int64 *)((char *)this + 352);
  std::wstring::wstring((__int64)v17, (__int64)a2);
  v7 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   v6,
                   (__int64)v17);
  *a3 = 954437177 * ((__int64)(v7[1] - *v7) >> 4);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( *a3 < 0x10 )
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool((Windows::Data::Input::RadialControllerTool *)v18);
    try
    {
      v10 = SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults(
              (SystemSettings::RadialControllerSettings *)v18,
              v9);
      v11 = v10;
      if ( v10 >= 0 )
      {
        std::wstring::wstring((__int64)v17, (__int64)a2);
        v13 = (__int64 *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                           v6,
                           (__int64)v17);
        v15 = v13;
        v16 = (Windows::Data::Input::RadialControllerTool *)v13[1];
        if ( v16 == (Windows::Data::Input::RadialControllerTool *)v13[2] )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
            v13,
            v16,
            v18);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<Windows::Data::Input::RadialControllerTool>>::construct<Windows::Data::Input::RadialControllerTool,Windows::Data::Input::RadialControllerTool const &>(
            v14,
            v16,
            v18);
          v15[1] += 144LL;
        }
        std::wstring::_Tidy_deallocate((__int64)v17);
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)v18);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          570LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          (const char *)(unsigned int)v10);
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)v18);
        result = v11;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x23F,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontro"
                                      "llersingleton.cpp",
                             v12);
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const wchar_t *)"na",
      563,
      "Attempted to add a custom app tool beyond the limit of %d",
      16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      564LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
