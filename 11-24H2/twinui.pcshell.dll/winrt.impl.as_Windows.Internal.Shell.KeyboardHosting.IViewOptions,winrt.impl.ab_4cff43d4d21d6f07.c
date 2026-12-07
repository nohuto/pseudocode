/*
 * XREFs of ??$as@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 * Callers:
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::as<Windows::Internal::Shell::KeyboardHosting::IViewOptions,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64 *, __int64 *))
{
  __int64 (__fastcall **v3)(_QWORD, __int64 *, __int64 *); // rax
  __int64 (__fastcall *v4)(_QWORD, __int64 *, __int64 *); // rax
  signed int v5; // eax
  __int64 v6; // r8
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = *a2;
    v10 = 0LL;
    v8 = 0;
    v4 = *v3;
    v9 = 0LL;
    v5 = v4(a2, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>, &v10);
    if ( v5 < 0 )
    {
      winrt::throw_hresult(v5, &v8, v6);
    }
    *a1 = v10;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
