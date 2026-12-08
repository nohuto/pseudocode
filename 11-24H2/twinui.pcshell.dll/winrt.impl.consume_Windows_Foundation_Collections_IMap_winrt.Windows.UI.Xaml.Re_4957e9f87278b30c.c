/*
 * XREFs of ?Lookup@?$consume_Windows_Foundation_Collections_IMap@UResourceDictionary@Xaml@UI@Windows@winrt@@UIInspectable@Foundation@45@U6745@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
winrt *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::UI::Xaml::ResourceDictionary,winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::IInspectable>::Lookup(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        winrt *a2,
        struct IInspectableVtbl *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  signed int v6; // eax
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), void **); // rbx
  struct IUnknown *v9; // rdx
  void **v10; // rax
  signed int v11; // eax
  unsigned int v13; // [rsp+28h] [rbp-18h] BYREF
  __int128 v14; // [rsp+30h] [rbp-10h]
  signed int v15; // [rsp+70h] [rbp+30h] BYREF
  winrt *v16; // [rsp+78h] [rbp+38h]
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v16 = a2;
  *(_QWORD *)a2 = 0LL;
  v5 = *a1;
  if ( v5 )
  {
    v17 = 0LL;
    v6 = (**v5)(
           v5,
           &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::IInspectable>>,
           &v17);
    v7 = v17;
    v18 = v17;
  }
  else
  {
    v6 = 0;
    v18 = 0LL;
    v7 = 0LL;
  }
  v13 = 0;
  v14 = 0LL;
  winrt::check_hresult(&v15, v6, &v13);
  v13 = 0;
  v14 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), void **))(*(_QWORD *)v7 + 48LL);
  v10 = winrt::put_abi(a2, v9);
  v11 = v8(v7, a3->QueryInterface, v10);
  winrt::check_hresult(&v15, v11, &v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  return a2;
}
