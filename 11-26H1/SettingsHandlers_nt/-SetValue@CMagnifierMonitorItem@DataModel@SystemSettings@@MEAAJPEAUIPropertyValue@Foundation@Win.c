/*
 * XREFs of ?SetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18007E760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?WriteGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAJK@Z @ 0x18007ED90 (-WriteGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAJK@Z.c)
 *     ?WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18007EDFC (-WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV-$basic_string@GU-$ch.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::SetValue(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v4 = *(_QWORD *)a2;
  v9 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v4 + 96))(a2, &v9);
  if ( v5 < 0 )
  {
    v6 = 1921LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v7 = v9;
  if ( v9 <= 0x64 )
    goto LABEL_10;
  if ( v9 >= 0x640 )
  {
    v7 = 1600LL;
    v9 = 1600;
    goto LABEL_11;
  }
  if ( v9 <= 0x64 )
  {
LABEL_10:
    v7 = 100LL;
    v9 = 100;
  }
LABEL_11:
  if ( *((_BYTE *)this + 328) )
  {
    v5 = SystemSettings::DataModel::MagnifierDisplayTech::WriteGlobalMagnification(v7);
    if ( v5 < 0 )
    {
      v6 = 1932LL;
      goto LABEL_5;
    }
  }
  else
  {
    v5 = SystemSettings::DataModel::MagnifierDisplayTech::WritePerMonitorZoom((char *)this + 288, v7);
    if ( v5 < 0 )
    {
      v6 = 1936LL;
      goto LABEL_5;
    }
    if ( *((_BYTE *)this + 329) )
    {
      v5 = SystemSettings::DataModel::MagnifierDisplayTech::WriteGlobalMagnification(v9);
      if ( v5 < 0 )
      {
        v6 = 1939LL;
        goto LABEL_5;
      }
    }
  }
  *((_DWORD *)this + 70) = v9;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F7AF8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F7AA0);
  return 0LL;
}
