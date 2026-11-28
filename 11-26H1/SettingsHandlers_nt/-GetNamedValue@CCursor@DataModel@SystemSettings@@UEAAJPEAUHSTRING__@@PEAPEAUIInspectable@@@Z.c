/*
 * XREFs of ?GetNamedValue@CCursor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006DBC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021610 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_0d9ce2845d1f8b30571a8bbc35255cc8___ @ 0x1800696D4 (Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CCursor--DelegateCommand_I.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56___ @ 0x1800697C4 (Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CCursor--Dele_ea_1800697C4.c)
 *     ?CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z @ 0x18006CC80 (-CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x18006EC38 (-InternalAddRef@-$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCursor::GetNamedValue(
        SystemSettings::DataModel::CCursor *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING_HEADER *v7; // rax
  int String; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  int v13; // eax
  const unsigned __int16 *v14; // r8
  volatile int *v15; // rdx
  int v16; // edi
  volatile int *v17; // rdx
  SystemSettings::DataModel::CCursor *v18; // [rsp+20h] [rbp-40h] BYREF
  SystemSettings::DataModel::CCursor *v19; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER v20; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Name", (const unsigned __int16 *)a3) )
  {
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v20,
           (const WCHAR **)&(&off_1802C0770)[2 * *((unsigned int *)this + 54)]);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v7[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v9 = 1824LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6418, v6) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt64(*((_QWORD *)this + 26), a3);
    if ( String < 0 )
    {
      v9 = 1829LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F63B8, v11) )
  {
    v13 = dword_1803A31C8;
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(_bittest(&v13, *((_DWORD *)this + 54)), a3);
    if ( String < 0 )
    {
      v9 = 1834LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F63D0, v12) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6470, v14) )
    {
      String = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                 (__int64)this,
                 a2,
                 (const unsigned __int16 *)a3);
      if ( String < 0 )
      {
        v9 = 1852LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    v19 = this;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef(&v19);
    v18 = this;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef(&v18);
    v16 = Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56___(
            a3,
            &v18);
    if ( v18 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
        (__int64)v18,
        v15);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x738,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_16;
    }
LABEL_19:
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
        (__int64)this,
        v15);
    return 0LL;
  }
  v19 = this;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef(&v19);
  v18 = this;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef(&v18);
  v16 = Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_0d9ce2845d1f8b30571a8bbc35255cc8___(
          a3,
          &v18);
  if ( v18 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
      (__int64)v18,
      v15);
  if ( v16 >= 0 )
    goto LABEL_19;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x731,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)v16);
LABEL_16:
  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
      (__int64)this,
      v17);
  return (unsigned int)v16;
}
