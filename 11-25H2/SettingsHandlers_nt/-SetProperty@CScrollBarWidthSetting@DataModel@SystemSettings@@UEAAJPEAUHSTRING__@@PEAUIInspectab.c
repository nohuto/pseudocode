/*
 * XREFs of ?SetProperty@CScrollBarWidthSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A0CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18006D160 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_SetIsApplyEnabled@CScrollBarWidthSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800A48D4 (-_SetIsApplyEnabled@CScrollBarWidthSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A49E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CScrollBarWidthSetting::SetProperty(
        SystemSettings::DataModel::CScrollBarWidthSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int32 v14; // eax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v19; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled(
      &`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl,
      a2);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180371D98, v6) )
    {
      v17[0] = 0LL;
      QueryInterface = a3->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
      v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
             a3,
             &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
             v17);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
        return v9;
      }
      v19 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17[0] + 96LL))(v17[0], &v19);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
        return v13;
      }
      v14 = v19;
      if ( v19 <= 0x11 )
      {
        v14 = 17;
        v19 = 17;
      }
      if ( v14 >= 0x30 )
      {
        v14 = 48;
        v19 = 48;
      }
      _InterlockedExchange((volatile __int32 *)this + 55, v14);
      SystemSettings::DataModel::CScrollBarWidthSetting::_SetIsApplyEnabled(
        this,
        *((_DWORD *)this + 55) != *((_DWORD *)this + 54));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    }
    else
    {
      v15 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8F1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v15);
        return v16;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8F6,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
                           v10);
  }
  return result;
}
