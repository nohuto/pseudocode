/*
 * XREFs of ?SetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A0B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18006D160 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals @ 0x18009FF8C (SystemSettings--DataModel--_anonymous_namespace_--ReadingAssistHStringEquals.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CReadingAssistColorPickerBase::SetProperty(
        SystemSettings::DataModel::CReadingAssistColorPickerBase *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  double v15[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v17; // [rsp+68h] [rbp+28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  if ( SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals(a2, (LPCWCH)&stru_1803727F0) )
  {
    v14 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 3989LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      return v8;
    }
    v17 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 96LL))(v14, &v17) >= 0 )
    {
      v10 = v17;
    }
    else
    {
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 88LL))(v14, &v13) < 0 )
      {
        v15[0] = 0.0;
        v7 = (*(__int64 (__fastcall **)(__int64, double *))(*(_QWORD *)v14 + 128LL))(v14, v15);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 4006LL;
          goto LABEL_10;
        }
        v10 = (int)v15[0];
      }
      else
      {
        v10 = v13;
      }
      v17 = v10;
    }
    *((_DWORD *)this + 54) = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  else
  {
    v12 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFAE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v12);
      return v8;
    }
  }
  return 0LL;
}
