/*
 * XREFs of ?SetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvParam; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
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
        2385LL,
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
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      }
      LastError = 0;
      goto LABEL_16;
    }
    WindowsDeleteString(string);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2411LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
