/*
 * XREFs of ??$as@UIInspectable@Foundation@Windows@winrt@@ULightDismissWatcher@@$0A@@impl@winrt@@YA?AUIInspectable@Foundation@Windows@1@PEAULightDismissWatcher@@@Z
 * Callers:
 *     ?SignalIfReady@LightDismissWatcher@@QEAAXXZ
 * Callees:
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?query_interface_common@?$root_implements@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::as<winrt::Windows::Foundation::IInspectable,LightDismissWatcher,0>(
        _QWORD *a1,
        RTL_SRWLOCK *a2)
{
  signed int v2; // ebx
  __int64 (__fastcall **Ptr)(RTL_SRWLOCK *, __int64 *); // rax
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  signed int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    Ptr = (__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))a2->Ptr;
    v7 = 0;
    v8 = 0LL;
    v10 = Ptr[6](a2, &winrt::impl::guid_v<IInspectable>);
    if ( v10 )
    {
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)a2);
    }
    else
    {
      v2 = winrt::impl::root_implements<LightDismissWatcher,winrt::Windows::Foundation::IClosable>::query_interface_common(
             (volatile signed __int64 *)a2,
             &winrt::impl::guid_v<IInspectable>,
             &v10);
    }
    winrt::check_hresult(&v9, v2, &v7);
    *a1 = v10;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
