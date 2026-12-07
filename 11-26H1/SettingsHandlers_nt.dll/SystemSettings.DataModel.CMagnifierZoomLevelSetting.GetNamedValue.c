/*
 * XREFs of ?GetNamedValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierZoomLevelSetting::GetNamedValue(
        SystemSettings::DataModel::CMagnifierZoomLevelSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int UInt32; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7B40, (const unsigned __int16 *)a3) )
  {
    v6 = *((_QWORD *)this + 11);
    v12 = 0;
    v7 = 100;
    if ( SHRegGetDWORD(*(HKEY *)(v6 + 40), *(const unsigned __int16 **)(v6 + 48), L"ZoomIncrement", &v12) >= 0 )
    {
      v7 = v12;
    }
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v7, a3);
    if ( UInt32 < 0 )
    {
      v9 = 2252LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
  }
  else
  {
    UInt32 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
    if ( UInt32 < 0 )
    {
      v9 = 2256LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
