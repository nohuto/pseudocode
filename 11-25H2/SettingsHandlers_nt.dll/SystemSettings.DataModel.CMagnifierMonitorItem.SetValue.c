/*
 * XREFs of ?SetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WriteGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAJK@Z
 *     ?WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::SetValue(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rdx
  unsigned int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2467LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v5 = *(_QWORD *)a2;
  v10 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v5 + 96))(a2, &v10);
  if ( v6 < 0 )
  {
    v7 = 2470LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v8 = v10;
  if ( v10 <= 0x64 )
  {
    goto LABEL_10;
  }
  if ( v10 >= 0x640 )
  {
    v8 = 1600;
    v10 = 1600;
    goto LABEL_11;
  }
  if ( v10 <= 0x64 )
  {
LABEL_10:
    v8 = 100;
    v10 = 100;
  }
LABEL_11:
  if ( *((_BYTE *)this + 328) )
  {
    v6 = SystemSettings::DataModel::MagnifierDisplayTech::WriteGlobalMagnification(v8);
    if ( v6 < 0 )
    {
      v7 = 2481LL;
      goto LABEL_5;
    }
  }
  else
  {
    v6 = SystemSettings::DataModel::MagnifierDisplayTech::WritePerMonitorZoom((_QWORD *)this + 36, v8);
    if ( v6 < 0 )
    {
      v7 = 2485LL;
      goto LABEL_5;
    }
    if ( *((_BYTE *)this + 329) )
    {
      v6 = SystemSettings::DataModel::MagnifierDisplayTech::WriteGlobalMagnification(v10);
      if ( v6 < 0 )
      {
        v7 = 2488LL;
        goto LABEL_5;
      }
    }
  }
  *((_DWORD *)this + 70) = v10;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803762E8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803762C8);
  return 0LL;
}
