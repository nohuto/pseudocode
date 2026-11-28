/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_176__@?0???$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@1234@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8678@EAAJUUserWatcher@System@34@UUserChangedEventArgs@System@34@@Z@Z@@impl@winrt@@UEAAHPEAX0@Z @ 0x180250BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800D02D4 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _Invoke___delegate_U__TypedEventHandler_UUserWatcher_System_Windows_winrt__UUserChangedEventArgs_234__Foundation_Windows_winrt__V_lambda_176____0_____0VUserManager_Diagnostics_Microsoft__P8012_EAAJUUserWatcher_System_Windows_winrt__UUserChangedEventArgs_456__Z_1234_QEAA_PEAVUserManager_Diagnostics_Microsoft__P8678_EAAJUUserWatcher_System_34_UUserChangedEventArgs_System_34__Z_Z__impl_winrt__UEAAHPEAX0_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void (*v4)(void); // rdi
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(void (**)(void))(a1 + 24);
  v6 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v6);
  v7 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v7);
  try
  {
    v4();
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v6);
  }
  return result;
}
