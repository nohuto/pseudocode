/*
 * XREFs of ?GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802032E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180025F0C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$I_ea_180025F0C.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CC30 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FDF1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180200D0C (--$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@S_ea_180200D0C.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180212C68 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsGlobalCustomToolActive@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA_NXZ @ 0x180212F6C (-IsGlobalCustomToolActive@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Int32; // ebx
  __int64 v8; // rdx
  __int64 v10; // r8
  const unsigned __int16 *v11; // r8
  __int64 v12; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  const unsigned __int16 *v14; // r8
  __int64 v15; // r8
  const unsigned __int16 *v16; // r8
  _QWORD *v17; // rcx
  int v18; // eax
  unsigned int v19; // esi
  struct IInspectable *v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 61), a3);
    if ( Int32 < 0 )
    {
      v8 = 749LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)Int32);
      return (unsigned int)Int32;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v6) )
  {
    Int32 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
              *((_QWORD *)this + 35),
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
    if ( Int32 < 0 )
    {
      v8 = 753LL;
      goto LABEL_4;
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v10);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032CD50, v11) )
    {
      Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      if ( SystemSettings::RadialControllerSettings::RadialControllerSingleton::IsGlobalCustomToolActive(Instance)
        && *((_DWORD *)this + 61) == 4 )
      {
        Int32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
        if ( Int32 < 0 )
        {
          v8 = 760LL;
          goto LABEL_4;
        }
      }
      else
      {
        Int32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( Int32 < 0 )
        {
          v8 = 764LL;
          goto LABEL_4;
        }
      }
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        v12);
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032CD70, v14) )
      {
        Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 60) + 1, a3);
        if ( Int32 < 0 )
        {
          v8 = 769LL;
          goto LABEL_4;
        }
      }
      else
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
          1u,
          v15);
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032CD80, v16) )
        {
          v17 = (_QWORD *)(*((_QWORD *)this + 32) + 264LL);
          if ( !*v17 )
          {
            *v17 = 0LL;
            v18 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,IInspectable,>(v17);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x307,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                (const char *)(unsigned int)v18);
              return v19;
            }
          }
          v20 = *(struct IInspectable **)(*((_QWORD *)this + 32) + 264LL);
          if ( v20 )
          {
            *a3 = v20;
            ((void (__fastcall *)(struct IInspectable *))v20->lpVtbl->AddRef)(v20);
          }
          else
          {
            *a3 = 0LL;
          }
        }
      }
    }
  }
  return 0LL;
}
