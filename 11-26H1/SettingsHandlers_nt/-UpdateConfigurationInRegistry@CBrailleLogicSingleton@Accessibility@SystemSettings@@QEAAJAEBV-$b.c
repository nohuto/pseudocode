/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800456E0
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180040CC4 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004597C (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025750 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025750.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18002585C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002585C.c)
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029488 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002CB98 (--0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002F248 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180035474 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800443C4 (_anonymous_namespace_--SetStringKey.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x180046570 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  int DeviceInfoForId; // eax
  unsigned int v5; // ebx
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _BYTE *v13; // rcx
  void *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  _OWORD v19[2]; // [rsp+28h] [rbp-140h] BYREF
  _BYTE v20[32]; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v21[32]; // [rsp+68h] [rbp-100h] BYREF
  _BYTE v22[40]; // [rsp+88h] [rbp-E0h] BYREF
  _BYTE v23[32]; // [rsp+B0h] [rbp-B8h] BYREF
  _BYTE v24[32]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v25[32]; // [rsp+F0h] [rbp-78h] BYREF
  _BYTE v26[32]; // [rsp+110h] [rbp-58h] BYREF
  _BYTE v27[32]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  std::wstring::wstring(v19);
  if ( *(_QWORD *)(a2 + 16) )
  {
    SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v23);
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v3, a2, (__int64)v23);
    v5 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x657,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v23);
      std::wstring::_Tidy_deallocate((__int64)v19);
      return v5;
    }
    v7 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
           (__int64)&qword_1803A2448,
           (__int64)v24);
    if ( v7 == qword_1803A2448 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v23);
      std::wstring::_Tidy_deallocate((__int64)v19);
      return 2147549183LL;
    }
    v8 = v7 + 64;
    if ( (unsigned __int8)std::wstring::_Equal(v25, L"Serial") )
    {
      v9 = std::operator+<unsigned short>(v22, v8, (__int64)L" ");
      v10 = std::operator+<unsigned short>((__int64)v21, (__int64)v9, (__int64)v25);
      v11 = std::operator+<unsigned short>((__int64)v20, v10, (__int64)L":");
      v12 = std::operator+<unsigned short>((__int64)v27, v11, (__int64)v26);
      std::wstring::operator=(v19, v12);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v21);
      v13 = v22;
    }
    else
    {
      v14 = std::operator+<unsigned short>(v20, v8, (__int64)L" ");
      v15 = std::operator+<unsigned short>((__int64)v21, (__int64)v14, (__int64)v25);
      v16 = std::operator+<unsigned short>((__int64)v22, v15, (__int64)L":");
      std::wstring::operator=(v19, v16);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v21);
      v13 = v20;
    }
    std::wstring::_Tidy_deallocate((__int64)v13);
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v23);
  }
  v17 = anonymous_namespace_::SetStringKey(
          (__int64)L"Software\\Microsoft\\Narrator\\NoRoam",
          (__int64)L"BrailleDeviceConfig",
          (__int64)v19);
  v18 = v17;
  if ( v17 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v19);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x666,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v17);
    std::wstring::_Tidy_deallocate((__int64)v19);
    return v18;
  }
}
