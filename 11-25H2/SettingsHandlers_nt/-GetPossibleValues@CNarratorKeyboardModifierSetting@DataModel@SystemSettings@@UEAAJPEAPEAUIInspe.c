/*
 * XREFs of ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800E37F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F06D0 (-GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ @ 0x1800F0DB8 (-Is106Keyboard@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x1800F1050 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::GetPossibleValues(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        struct IInspectable **a2)
{
  int OptionsWithCustomListItems; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemSettings::DataModel::Is106Keyboard(this) )
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&qword_18042AFA0,
                                   4uLL);
    if ( OptionsWithCustomListItems < 0 )
    {
      v5 = 1552LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)OptionsWithCustomListItems);
      return (unsigned int)OptionsWithCustomListItems;
    }
  }
  else
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&qword_18042AF20,
                                   3uLL);
    if ( OptionsWithCustomListItems < 0 )
    {
      v5 = 1556LL;
      goto LABEL_4;
    }
  }
  OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(this, a2);
  if ( OptionsWithCustomListItems < 0 )
  {
    v5 = 1559LL;
    goto LABEL_4;
  }
  return 0LL;
}
