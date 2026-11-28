/*
 * XREFs of ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1805D8A48
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805D608C (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800DEB5C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
winrt *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        winrt *a2,
        _QWORD *a3)
{
  __int64 v5; // rbx
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall *v7)(__int64, _QWORD, void **); // rdi
  void **v8; // rax
  int v9; // eax
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-40h] BYREF
  winrt *v13; // [rsp+38h] [rbp-38h]
  int v14; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+48h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v13 = a2;
  v5 = 0LL;
  *(_QWORD *)a2 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v6 = *a1;
  if ( v6 )
  {
    v16 = 0LL;
    (**v6)(
      v6,
      &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,
      &v16);
    v5 = v16;
  }
  v11 = v5;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v5 + 48LL);
  v8 = winrt::put_abi(a2, (struct IUnknown *)a2);
  v9 = v7(v5, *a3, v8);
  if ( v9 != -2147483637 && v9 != -2147467259 && v9 != -2147024894 )
    winrt::check_hresult(&v12, v9, (__int64)&v14);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
  return a2;
}
