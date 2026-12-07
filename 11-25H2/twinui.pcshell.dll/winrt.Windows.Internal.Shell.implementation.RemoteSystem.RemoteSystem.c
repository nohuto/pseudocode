/*
 * XREFs of ??0RemoteSystem@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBUhstring@5@AEBW4CloudPCState@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     ?CreateData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@3456@AEBU7RemoteSystemData@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$create_and_initialize@U?$vector_impl@UWindowId@UI@Windows@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@impl@winrt@@YAPEAU?$vector_impl@UWindowId@UI@Windows@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@01@$$QEAV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 *     ??0?$producers_base@URemoteSystem@implementation@Shell@Internal@Windows@winrt@@V?$tuple@URemoteSystem@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSystem::RemoteSystem(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  const struct winrt::hstring *v7; // r10
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteSystem,std::tuple<winrt::Windows::Internal::Shell::RemoteSystem>>::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteSystem,std::tuple<winrt::Windows::Internal::Shell::RemoteSystem>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystem>::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 24), v7);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = *a3;
  *(_QWORD *)(a1 + 48) = *a4;
  v10 = 0LL;
  v11 = 0LL;
  v8 = winrt::impl::create_and_initialize<winrt::impl::vector_impl<winrt::Windows::UI::WindowId,std::vector<winrt::Windows::UI::WindowId>,winrt::impl::single_threaded_collection_base>,std::vector<winrt::Windows::UI::WindowId>>((__int64 *)&v10);
  *(_QWORD *)(a1 + 56) = (v8 + 16) & -(__int64)(v8 != 0);
  if ( (_QWORD)v10 )
  {
    std::_Deallocate<16,0>((void *)v10, (const struct std::nothrow_t *)((v11 - v10) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  return a1;
}
