/*
 * XREFs of ??$make_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@$$QEAU?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@01@@Z @ 0x18047C45C
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z @ 0x18047B3E8 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@_ea_18047B3E8.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::impl::make_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>>>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r8
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rax

  v4 = operator new(0x30uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    v6 = *a2;
    *a2 = 0LL;
    v4[2] = v6;
    v7 = *((_DWORD *)a2 + 2);
    *((_DWORD *)a2 + 2) = -1;
    *((_DWORD *)v4 + 6) = v7;
    v8 = a2[2];
    a2[2] = 0LL;
    v5[4] = v8;
    v5[5] = a2[3];
    a2[3] = 0LL;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *v5 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>>>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  return a1;
}
