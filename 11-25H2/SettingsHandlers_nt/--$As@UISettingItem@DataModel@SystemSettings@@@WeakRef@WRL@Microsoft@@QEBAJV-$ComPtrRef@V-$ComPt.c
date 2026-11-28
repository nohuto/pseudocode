/*
 * XREFs of ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180271984
 * Callers:
 *     wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180272B10 (wistd--__function--__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(en_ea_180272B10.c)
 *     wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180272BA0 (wistd--__function--__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(en_ea_180272BA0.c)
 *     wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180272C40 (wistd--__function--__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(en_ea_180272C40.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(
        Microsoft::WRL::WeakRef *this,
        struct IInspectable **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, a2);
}
