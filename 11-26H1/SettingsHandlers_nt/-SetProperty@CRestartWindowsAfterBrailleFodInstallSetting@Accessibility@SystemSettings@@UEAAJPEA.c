/*
 * XREFs of ?SetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800442C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180023230 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x180047FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::SetProperty(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v14; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2B98, v6) )
  {
    *(_QWORD *)v12 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, int *))QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           v12);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v14 = 0;
      v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v12 + 144LL))(*(_QWORD *)v12, &v14);
      v9 = v8;
      if ( v8 >= 0 )
      {
        *((_BYTE *)this + 225) = v14 != 0;
        v9 = 0;
        goto LABEL_9;
      }
      v10 = 4090LL;
    }
    else
    {
      v10 = 4087LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v8);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    return v9;
  }
  return SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
}
