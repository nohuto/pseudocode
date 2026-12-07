/*
 * XREFs of ?GetTabProxyWindowFactory@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAPEAUITabProxyWindowFactoryInternal@345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetTabProxyWindowFactory(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        struct Windows::Internal::Shell::ITabProxyWindowFactoryInternal **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rcx
  struct Windows::Internal::Shell::ITabProxyWindowFactoryInternal *v4; // rbx
  signed int v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*((_QWORD *)this + 14);
  if ( v3 )
  {
    v10 = 0LL;
    v7 = 0;
    v8 = 0LL;
    v5 = (**v3)(v3, &winrt::impl::guid_v<Windows::Internal::Shell::ITabProxyWindowFactoryInternal>, &v10);
    winrt::check_hresult((signed int *)&v9, v5, &v7);
    v4 = (struct Windows::Internal::Shell::ITabProxyWindowFactoryInternal *)v10;
    v9 = v10;
  }
  else
  {
    v9 = 0LL;
    v4 = 0LL;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ITabProxyWindowFactoryInternal *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  *a2 = v4;
  if ( v4 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v9);
  }
  return 0LL;
}
