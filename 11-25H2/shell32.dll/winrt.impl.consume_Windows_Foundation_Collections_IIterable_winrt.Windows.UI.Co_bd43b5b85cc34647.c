/*
 * XREFs of ?First@?$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ??$begin@UVisualCollection@Composition@UI@Windows@winrt@@@std@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUVisualCollection@Composition@UI@45@@Z
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::UI::Composition::VisualCollection,winrt::Windows::UI::Composition::Visual>::First(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  signed int v5; // eax
  __int64 v6; // rdi
  signed int v7; // eax
  __int64 v8; // r8
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF

  v13 = 0LL;
  v4 = *a1;
  if ( v4 )
  {
    v14 = 0LL;
    v5 = (**v4)(
           v4,
           &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::UI::Composition::Visual>>,
           &v14);
    v6 = v14;
    v10 = v14;
  }
  else
  {
    v5 = 0;
    v10 = 0LL;
    v6 = 0LL;
  }
  v11 = 0;
  v12 = 0LL;
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v11, a3);
  }
  v11 = 0;
  v12 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v13);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v11, v8);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  }
  *a2 = v13;
  return a2;
}
