/*
 * XREFs of ?GetValue@?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
        __int64 *a1,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 result; // rax
  const unsigned __int16 *v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  bool v15; // al
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, L"Value", a3);
  try
  {
    if ( IsHstringEqual )
    {
      v8 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *))(*a1 + 208))(a1, a3);
      v10 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2795LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v8);
        return v10;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v7) )
    {
      v13 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *))(*a1 + 264))(a1, a3);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2799LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v13);
        return v14;
      }
    }
    else
    {
      v15 = SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3290, v12);
      v16 = *a1;
      if ( v15 )
      {
        v17 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *))(v16 + 272))(a1, a3);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2803LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v17);
          return v18;
        }
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(__int64 *, SystemSettings::DataModel *, const unsigned __int16 *))(v16 + 240))(
                a1,
                a2,
                a3);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2807LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v19);
          return v20;
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAFC,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v9);
  }
  return result;
}
