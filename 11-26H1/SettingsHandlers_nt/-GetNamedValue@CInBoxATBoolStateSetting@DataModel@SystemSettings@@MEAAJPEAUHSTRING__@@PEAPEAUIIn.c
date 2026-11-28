/*
 * XREFs of ?GetNamedValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180092700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021610 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ @ 0x180061614 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@w.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::GetNamedValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING *v6; // r8
  __int64 v7; // rax
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int ResourceStringById; // ebx
  __int64 v14; // rdx
  HSTRING *v15; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F66A8, (const unsigned __int16 *)a3) )
    return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
             (__int64)this,
             a2,
             (const unsigned __int16 *)a3);
  v7 = *((_QWORD *)this + 11);
  string = 0LL;
  v8 = *(_DWORD *)(*(_QWORD *)(v7 + 32) + 264LL);
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        v11 = v10 - 3;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetImpl'::`2'::impl) )
              {
                ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                       (const WCHAR *)L"Accessibility_QuickAction_ScreenTintStatus",
                                       &string,
                                       v15);
                if ( ResourceStringById < 0 )
                {
                  v14 = 371LL;
                  goto LABEL_25;
                }
              }
              else
              {
                ResourceStringById = WindowsCreateString(&LocaleName, 0, &string);
                if ( ResourceStringById < 0 )
                {
                  v14 = 376LL;
                  goto LABEL_25;
                }
              }
            }
            else
            {
              ResourceStringById = WindowsCreateString(&LocaleName, 0, &string);
              if ( ResourceStringById < 0 )
              {
                v14 = 382LL;
LABEL_25:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v14,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                  (const char *)(unsigned int)ResourceStringById);
                return (unsigned int)ResourceStringById;
              }
            }
          }
          else
          {
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (const WCHAR *)L"Accessibility_QuickAction_VoiceAccessStatus",
                                   &string,
                                   v6);
            if ( ResourceStringById < 0 )
            {
              v14 = 361LL;
              goto LABEL_25;
            }
          }
        }
        else
        {
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (const WCHAR *)L"Accessibility_QuickAction_TestLCStatus",
                                 &string,
                                 v6);
          if ( ResourceStringById < 0 )
          {
            v14 = 365LL;
            goto LABEL_25;
          }
        }
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"Accessibility_QuickAction_ColorFiltersStatus",
                               &string,
                               v6);
        if ( ResourceStringById < 0 )
        {
          v14 = 357LL;
          goto LABEL_25;
        }
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"Accessibility_QuickAction_MagnifierStatus",
                             &string,
                             v6);
      if ( ResourceStringById < 0 )
      {
        v14 = 353LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"Accessibility_QuickAction_NarratorStatus",
                           &string,
                           v6);
    if ( ResourceStringById < 0 )
    {
      v14 = 349LL;
      goto LABEL_25;
    }
  }
  return SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
}
