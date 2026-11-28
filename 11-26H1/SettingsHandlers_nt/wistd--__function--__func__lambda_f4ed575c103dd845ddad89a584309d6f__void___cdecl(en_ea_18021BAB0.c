/*
 * XREFs of wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18021BAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021A7FC (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        int *a2)
{
  int v2; // edi
  struct IInspectable *v3; // rbx
  struct IInspectable *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v5 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(
              (Microsoft::WRL::WeakRef *)(a1 + 8),
              &v5) >= 0 )
  {
    v3 = v5;
    if ( v5 )
    {
      ((void (__fastcall *)(struct IInspectable *))v5->lpVtbl->AddRef)(v5);
      if ( v2 )
      {
        if ( v2 != 1 )
          goto LABEL_8;
      }
      else
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v3, L"Value");
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)v3,
        (const WCHAR *)&stru_1802E91E0);
LABEL_8:
      ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->Release)(v3);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
