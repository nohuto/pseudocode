/*
 * XREFs of wistd::__function::__func__lambda_94ecee3c0b07fee5f8c79bf5774647a6__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::__function::__func__lambda_94ecee3c0b07fee5f8c79bf5774647a6__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1)
{
  struct IInspectable *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 8), &v2) >= 0
    && v2 )
  {
    (*((void (__fastcall **)(struct IInspectableVtbl *))v2[8].lpVtbl->QueryInterface + 4))(v2[8].lpVtbl);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
}
