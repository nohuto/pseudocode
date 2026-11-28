/*
 * XREFs of ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1802137CC
 * Callers:
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801FE280 (-SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ?SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801FE9F0 (-SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 *     ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1802004E0 (-Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180029D08 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801FA38C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801FA3BC (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801FD480 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180210E04 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180214214 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v3; // rsi
  _QWORD *v6; // r14
  __int64 v7; // r15
  __int64 i; // rbx
  _QWORD *v10; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-41h] BYREF
  __int128 v12; // [rsp+48h] [rbp-31h]
  __int128 v13; // [rsp+58h] [rbp-21h]
  char v14; // [rsp+68h] [rbp-11h]
  __int16 v15; // [rsp+69h] [rbp-10h]
  char v16; // [rsp+6Bh] [rbp-Eh]
  int v17; // [rsp+6Ch] [rbp-Dh]
  _BYTE v18[32]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a3;
  std::wstring::wstring((__int64)v18, (__int64)a2);
  v6 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)this + 44,
                   (__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v7 = v6[1];
  if ( (int)v3 >= (int)(954437177 * ((v7 - *v6) >> 4)) || (int)v3 < 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0x24Bu,
      "Attempted to remove a custom app tool at index %d from a collection with %d tools ",
      v3,
      954437177 * ((__int64)(v6[1] - *v6) >> 4));
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    for ( i = *v6 + 144 * v3 + 144; i != v7; i += 144LL )
      Windows::Data::Input::RadialControllerTool::operator=(i - 144, i);
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)(v6[1] - 144LL));
    v6[1] -= 144LL;
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
    v11[0] = 8LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v11[1] = a2;
    v17 = v3;
    v10 = v11;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      (__int64)this,
      &v10);
    return 0LL;
  }
}
