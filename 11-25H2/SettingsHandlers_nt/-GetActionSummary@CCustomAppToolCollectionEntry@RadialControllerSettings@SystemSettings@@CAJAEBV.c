/*
 * XREFs of ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18026F6DC
 * Callers:
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18026FBC8 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180049220 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18026E124 (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18026E268 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 CustomActionItem_FromModifierKeyList; // rax
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  WCHAR *StringRawBuffer; // rax
  __int64 v11; // r8
  HSTRING *v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  WCHAR *v15; // rdx
  __m128i v16; // xmm1
  wchar_t *v17; // rbx
  HSTRING *v18; // r8
  int v19; // eax
  unsigned int v20; // ebx
  WCHAR *v21; // rdx
  int v22[4]; // [rsp+20h] [rbp-38h] BYREF
  SystemSettings::DataModel *v23; // [rsp+30h] [rbp-28h]
  _BYTE v24[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                             (__int64)v24,
                                             a1);
    *(_OWORD *)v22 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
    v23 = *(SystemSettings::DataModel **)(CustomActionItem_FromModifierKeyList + 16);
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v23, &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign(a2, StringRawBuffer, v11);
      WindowsDeleteString(string);
      string = 0LL;
      v13 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_Concat",
              &string,
              v12);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::append(a2, v15);
        v16 = *(__m128i *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                            v22,
                            a1);
        if ( v16.m128i_i32[1] == 30 )
        {
          v17 = L"SystemSettings_Devices_RadialController_HyphenDescription";
        }
        else if ( v16.m128i_i32[1] == 31 )
        {
          v17 = L"SystemSettings_Devices_RadialController_PlusDescription";
        }
        else
        {
          v17 = (wchar_t *)_mm_srli_si128(v16, 8).m128i_u64[0];
        }
        WindowsDeleteString(string);
        string = 0LL;
        v19 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v17, &string, v18);
        v20 = v19;
        if ( v19 >= 0 )
        {
          v21 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::append(a2, v21);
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
            (const char *)(unsigned int)v19);
          WindowsDeleteString(string);
          result = v20;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v13);
        WindowsDeleteString(string);
        result = v14;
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
