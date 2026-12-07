/*
 * XREFs of ?BuildDisplayString@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@AEAAJKPEAG_K@Z
 * Callers:
 *     ?GetPossibleValues@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecoveryLocalization@@@details@wil@@QEAA_NXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::BuildDisplayString(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        unsigned int a2,
        unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  HSTRING *v5; // r8
  size_t *v6; // rax
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // edi
  HSTRING *v11; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING *v13; // r8
  int v14; // edi
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rax
  HSTRING *v17; // r8
  HSTRING *v18; // r8
  const unsigned __int16 *v19; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF

  v4 = a2;
  string = 0LL;
  if ( a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RecoveryLocalization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RecoveryLocalization>::GetImpl'::`2'::impl) )
    {
      v10 = v4 / 0x3C;
      if ( v4 == 60 * (v4 / 0x3C) )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( v10 <= 1 )
        {
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_HourlyValue",
                                 &string,
                                 v11);
          v8 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v9 = 737LL;
            goto LABEL_9;
          }
        }
        else
        {
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_HourlyValue_Plural",
                                 &string,
                                 v11);
          v8 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v9 = 733LL;
            goto LABEL_9;
          }
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        ResourceStringById = StringCchPrintfW(a3, 260LL, StringRawBuffer, v10);
        v8 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v9 = 741LL;
          goto LABEL_9;
        }
LABEL_33:
        v8 = 0;
        goto LABEL_34;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( v4 <= 1 )
      {
        v14 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_MinuteValue",
                &string,
                v13);
        if ( v14 < 0 )
        {
          v15 = 752LL;
          goto LABEL_17;
        }
      }
      else
      {
        v14 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_MinuteValue_Plural",
                &string,
                v13);
        if ( v14 < 0 )
        {
          v15 = 748LL;
          goto LABEL_17;
        }
      }
      v16 = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = StringCchPrintfW(a3, 260LL, v16, v4);
      v8 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v9 = 756LL;
        goto LABEL_9;
      }
      goto LABEL_33;
    }
    if ( v4 >= 0x3C && v4 == 60 * (v4 / 0x3C) )
    {
      v4 /= 0x3Cu;
      WindowsDeleteString(0LL);
      string = 0LL;
      v14 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_HourlyValue",
              &string,
              v17);
      if ( v14 < 0 )
      {
        v15 = 773LL;
        goto LABEL_17;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v14 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_MinuteValue",
              &string,
              v18);
      if ( v14 < 0 )
      {
        v15 = 767LL;
        goto LABEL_17;
      }
    }
    v19 = WindowsGetStringRawBuffer(string, 0LL);
    v14 = StringCchPrintfW(a3, 260LL, v19, v4);
    if ( v14 >= 0 )
    {
      if ( v4 != 1 )
      {
        ResourceStringById = StringCchCatW(a3, 260LL, L"s");
        v8 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v9 = 782LL;
          goto LABEL_9;
        }
      }
      goto LABEL_33;
    }
    v15 = 777LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)v14);
    v8 = v14;
    goto LABEL_34;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_Once",
    &string,
    v5);
  v6 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
  ResourceStringById = StringCchCopyW(a3, 0x104uLL, v6);
  v8 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    goto LABEL_33;
  }
  v9 = 720LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_34:
  WindowsDeleteString(string);
  return v8;
}
