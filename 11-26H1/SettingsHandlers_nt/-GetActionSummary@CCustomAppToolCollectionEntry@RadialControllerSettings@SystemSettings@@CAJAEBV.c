/*
 * XREFs of ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180218540
 * Callers:
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180218A3C (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180048108 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180216F24 (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180217070 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
        _QWORD *a1,
        __int64 a2)
{
  __int64 CustomActionItem_FromModifierKeyList; // rax
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  HSTRING *v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  PCWSTR v14; // rdx
  __m128i v15; // xmm1
  const wchar_t *v16; // rbx
  HSTRING *v17; // r8
  int v18; // eax
  unsigned int v19; // ebx
  PCWSTR v20; // rdx
  int v21[4]; // [rsp+20h] [rbp-38h] BYREF
  SystemSettings::DataModel *v22; // [rsp+30h] [rbp-28h]
  _BYTE v23[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                             (__int64)v23,
                                             a1);
    *(_OWORD *)v21 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
    v22 = *(SystemSettings::DataModel **)(CustomActionItem_FromModifierKeyList + 16);
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v22, &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign(a2, (__int64)StringRawBuffer);
      WindowsDeleteString(string);
      string = 0LL;
      v12 = SystemSettings::DataModel::GetResourceStringById(
              (const WCHAR *)L"SystemSettings_Devices_RadialController_Concat",
              &string,
              v11);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::append(a2, (__int64)v14);
        v15 = *(__m128i *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                            v21,
                            a1);
        if ( v15.m128i_i32[1] == 30 )
        {
          v16 = L"SystemSettings_Devices_RadialController_HyphenDescription";
        }
        else if ( v15.m128i_i32[1] == 31 )
        {
          v16 = L"SystemSettings_Devices_RadialController_PlusDescription";
        }
        else
        {
          v16 = (const wchar_t *)_mm_srli_si128(v15, 8).m128i_u64[0];
        }
        WindowsDeleteString(string);
        string = 0LL;
        v18 = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v16, &string, v17);
        v19 = v18;
        if ( v18 >= 0 )
        {
          v20 = WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::append(a2, (__int64)v20);
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)v18);
          WindowsDeleteString(string);
          result = v19;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v12);
        WindowsDeleteString(string);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x5B,
                        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercusto"
                             "mapptoolcollectionentry.cpp",
                        v8);
    return (unsigned int)string;
  }
  return result;
}
