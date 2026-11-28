/*
 * XREFs of ?SetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ @ 0x1800C8A40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@w.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CFindMyMouseActivationMethodSetting::SetValue(
        SystemSettings::DataModel::CFindMyMouseActivationMethodSetting *this,
        SystemSettings::DataModel *a2)
{
  wchar_t **i; // rdi
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  int v7; // esi
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  unsigned int LastError; // edi
  unsigned int v13; // eax
  unsigned int v14; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvParam; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
    return 0LL;
  for ( i = &off_18032D200; i != &off_18032D220; i += 2 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)*i, &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x951,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)(unsigned int)ResourceStringById);
      LastError = v7;
      goto LABEL_16;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, StringRawBuffer, v9) )
    {
      pvParam = 0;
      if ( !SystemParametersInfoW(0x2038u, 0, &pvParam, 0) )
      {
        v11 = 2391LL;
        goto LABEL_9;
      }
      v13 = *((_DWORD *)i + 2) | pvParam & 0xFFFFFFF3;
      if ( v13 != pvParam )
      {
        if ( !SystemParametersInfoW(0x2039u, 0, (PVOID)v13, 3u) )
        {
          v11 = 2402LL;
LABEL_9:
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)v11,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
                        v10);
LABEL_16:
          WindowsDeleteString(string);
          return LastError;
        }
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v14);
      }
      LastError = 0;
      goto LABEL_16;
    }
    WindowsDeleteString(string);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
