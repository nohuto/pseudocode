/*
 * XREFs of ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800D6770
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F06D0 (-GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ @ 0x1800F0DB8 (-Is106Keyboard@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x1800F1050 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::GetPossibleValues(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        struct IInspectable **a2)
{
  bool v4; // al
  int OptionsWithCustomListItems; // eax
  int v6; // eax
  int PossibleValues; // eax
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = SystemSettings::DataModel::Is106Keyboard(this);
  try
  {
    if ( v4 )
    {
      OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                     this,
                                     (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&qword_18042AB70,
                                     5uLL);
      if ( OptionsWithCustomListItems < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3181LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)OptionsWithCustomListItems,
          v10);
    }
    else
    {
      v6 = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
             this,
             (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&qword_18042AAD0,
             4uLL);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3185LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v6,
          v10);
    }
    PossibleValues = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(this, a2);
    if ( PossibleValues < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3188LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)PossibleValues,
        v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC77,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                           v8);
  }
  return result;
}
