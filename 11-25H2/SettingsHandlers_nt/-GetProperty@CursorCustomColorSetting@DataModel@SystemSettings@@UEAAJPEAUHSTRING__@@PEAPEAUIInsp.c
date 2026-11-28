/*
 * XREFs of ?GetProperty@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C3EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x1800C3728 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorCustomColorSetting::GetProperty(
        SystemSettings::DataModel::CursorCustomColorSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int UInt32; // ebx
  __int64 v9; // rdx
  unsigned int CursorCustomColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803727F0, (const unsigned __int16 *)a3)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372810, v6) )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor((SystemSettings::DataModel::CMouseCursorHelper *)&off_18041A9A0);
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(CursorCustomColor, a3);
    if ( UInt32 < 0 )
    {
      v9 = 1556LL;
      goto LABEL_10;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180375350, v7) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    if ( UInt32 < 0 )
    {
      v9 = 1560LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
  }
  else
  {
    UInt32 = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
    if ( UInt32 < 0 )
    {
      v9 = 1564LL;
      goto LABEL_10;
    }
  }
  return 0LL;
}
