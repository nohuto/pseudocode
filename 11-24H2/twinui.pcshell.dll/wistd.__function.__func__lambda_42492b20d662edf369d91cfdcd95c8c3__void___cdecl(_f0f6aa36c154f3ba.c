/*
 * XREFs of wistd::__function::__func__lambda_42492b20d662edf369d91cfdcd95c8c3__void___cdecl(bool_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::__function::__func__lambda_42492b20d662edf369d91cfdcd95c8c3__void___cdecl_bool_const____::operator()(
        __int64 a1,
        char *a2)
{
  char v2; // bl
  __int64 v3; // rdx
  struct IInspectable *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v5 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 8), &v5) >= 0
    && v5 )
  {
    LOBYTE(v3) = v2;
    (*((void (__fastcall **)(struct IInspectableVtbl *, __int64))v5[8].lpVtbl->QueryInterface + 6))(v5[8].lpVtbl, v3);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
