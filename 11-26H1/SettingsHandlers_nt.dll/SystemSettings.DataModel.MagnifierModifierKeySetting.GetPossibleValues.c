/*
 * XREFs of ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::GetPossibleValues(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        struct IInspectable **a2)
{
  const char *v4; // r9
  int OptionsWithCustomListItems; // eax
  int v6; // eax
  int PossibleValues; // eax
  const char *v9; // r9
  __int64 *v10; // rdx
  __int64 v11; // [rsp+0h] [rbp-28h] BYREF
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v14; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  if ( SystemSettings::DataModel::Is106Keyboard(this) )
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_1803A43E0,
                                   5uLL,
                                   v4);
    if ( OptionsWithCustomListItems < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2584LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)OptionsWithCustomListItems,
          v12);
      }
      catch ( ... )
      {
        v10 = &v11;
        *((_DWORD *)v10 + 14) = wil::details::in1diag3::Return_CaughtException(
                                  (wil::details::in1diag3 *)v10[5],
                                  (void *)0xA22,
                                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                                  v9);
        return v14;
      }
    }
  }
  else
  {
    v6 = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
           this,
           (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_1803A4340,
           4uLL,
           v4);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2588LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v6,
        v12);
    }
  }
  PossibleValues = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues((volatile int **)this, a2);
  if ( PossibleValues < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2591LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)PossibleValues,
      v12);
  }
  return 0LL;
}
