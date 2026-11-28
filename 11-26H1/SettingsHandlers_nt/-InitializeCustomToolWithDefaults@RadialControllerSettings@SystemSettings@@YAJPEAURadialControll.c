/*
 * XREFs of ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x180212E78
 * Callers:
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x180211D98 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180212CD8 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802135D4 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerTool *a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  HSTRING v8; // rbx
  PCWSTR StringRawBuffer; // rax
  struct Windows::Data::Input::RadialControllerActionTriggers *v10; // rdx
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  try
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_RadialController_CustomAppTool_DefaultName",
                           &string,
                           v3);
    v5 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v8 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign((__int64)this + 40, (__int64)StringRawBuffer);
      v11 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
              (SystemSettings::RadialControllerSettings *)((char *)this + 72),
              v10);
      v12 = v11;
      if ( v11 >= 0 )
      {
        WindowsDeleteString(v8);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(v8);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v6);
  }
  return result;
}
