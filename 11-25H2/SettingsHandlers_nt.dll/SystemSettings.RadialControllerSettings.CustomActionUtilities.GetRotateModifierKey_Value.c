/*
 * XREFs of ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
        _QWORD *a1,
        struct IInspectable **a2)
{
  struct IInspectable **v3; // r8
  int ResourceStringValue; // eax
  unsigned int v5; // ebx
  SystemSettings::DataModel *v7; // [rsp+30h] [rbp-28h]
  _BYTE v8[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = *(SystemSettings::DataModel **)(SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                         (__int64)v8,
                                         a1)
                                     + 16);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v7, a2, v3);
  v5 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    176LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v5;
}
