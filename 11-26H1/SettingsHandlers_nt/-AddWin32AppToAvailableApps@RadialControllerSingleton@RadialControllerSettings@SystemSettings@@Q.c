/*
 * XREFs of ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x180211F38
 * Callers:
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801FD858 (-InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003003C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005AFC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18020D10C (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_18020D10C.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18020FC80 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rbx
  const char *v9; // r9
  __int64 result; // rax
  _BYTE v11[24]; // [rsp+28h] [rbp-C0h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v14[32]; // [rsp+80h] [rbp-68h] BYREF
  int v15; // [rsp+A0h] [rbp-48h]
  char v16; // [rsp+A4h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v12);
  try
  {
    std::wstring::assign((__int64)v12, (__int64)a2);
    std::wstring::assign((__int64)v14, (__int64)a3);
    std::wstring::assign((__int64)v13, (__int64)a4);
    v8 = *(_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                      (__int64 *)this + 62,
                      (__int64)v11,
                      (__int64)v12);
    std::wstring::operator=(v8 + 64, (__int64)v12);
    std::wstring::operator=(v8 + 96, (__int64)v13);
    std::wstring::operator=(v8 + 128, (__int64)v14);
    *(_DWORD *)(v8 + 160) = v15;
    *(_BYTE *)(v8 + 164) = v16;
    wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E8,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v9);
  }
  return result;
}
