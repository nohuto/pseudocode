/*
 * XREFs of ??$call@AEAV_lambda_8e1259a6fed20bb5259b923f46cb90bd_@@@?$factory_cache_entry@UGraphicsCaptureItem@Capture@Graphics@Windows@winrt@@UIGraphicsCaptureItemInterop@@@impl@winrt@@QEAA?A_PAEAV_lambda_8e1259a6fed20bb5259b923f46cb90bd_@@@Z
 * Callers:
 *     _anonymous_namespace_::CreateGraphicsCaptureItem
 * Callees:
 *     ??$?RAEBU?$com_ptr@UIGraphicsCaptureItemInterop@@@winrt@@@_lambda_8e1259a6fed20bb5259b923f46cb90bd_@@QEBA?A_PAEBU?$com_ptr@UIGraphicsCaptureItemInterop@@@winrt@@@Z
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGraphicsCaptureItemInterop@@@winrt@@AEAAXXZ
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Graphics::Capture::GraphicsCaptureItem,IGraphicsCaptureItemInterop>::call<_lambda_8e1259a6fed20bb5259b923f46cb90bd_ &>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v5; // rax
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rcx
  bool v7; // zf
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-29h] BYREF
  __int64 v10; // [rsp+28h] [rbp-21h] BYREF
  __int64 v11; // [rsp+30h] [rbp-19h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v13; // [rsp+50h] [rbp+7h] BYREF
  __int128 v14; // [rsp+58h] [rbp+Fh]
  __int64 v15[7]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+B0h] [rbp+67h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+77h] BYREF
  void (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // [rsp+C8h] [rbp+7Fh] BYREF

  v17 = a3;
  v16 = a1;
  v12[0] = (__int64)L"Windows.Graphics.Capture.GraphicsCaptureItem";
  v12[1] = 44LL;
  winrt::param::hstring::hstring((__int64)v15, v12);
  v9 = 0LL;
  v13 = 0;
  v14 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v17,
    v15,
    (__int64)&winrt::impl::guid_v<IGraphicsCaptureItemInterop>,
    (__int64)&v9);
  winrt::check_hresult((signed int *)&v16, v17, &v13);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  v18 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v10 = 0LL;
    (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10);
    v5 = v10;
    v11 = v10;
  }
  else
  {
    v11 = 0LL;
    v5 = 0LL;
  }
  if ( v5 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v11);
    _InterlockedIncrement64(&qword_180949418);
    v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Graphics::Capture::GraphicsCaptureItem,IGraphicsCaptureItemInterop>,
            (signed __int64)v9,
            0LL) )
    {
      v18 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180949420);
    }
    _lambda_8e1259a6fed20bb5259b923f46cb90bd_::operator()<winrt::com_ptr<IGraphicsCaptureItemInterop> const &>(
      (__int64)v6,
      a2);
    _InterlockedDecrement64(&qword_180949418);
    v7 = v18 == 0LL;
  }
  else
  {
    *a2 = v4;
    if ( v4 )
    {
      ((void (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v4)[1])(v4);
    }
    v7 = v4 == 0LL;
  }
  if ( !v7 )
  {
    winrt::com_ptr<IGraphicsCaptureItemInterop>::unconditional_release_ref((__int64 *)&v18);
  }
  return a2;
}
