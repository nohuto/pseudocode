/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_179__@?0???$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@1234@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8678@EAAJUUserWatcher@System@34@UUserChangedEventArgs@System@34@@Z@Z@@impl@winrt@@UEAAHPEAX0@Z @ 0x1801FC440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _Invoke___delegate_U__TypedEventHandler_UUserWatcher_System_Windows_winrt__UUserChangedEventArgs_234__Foundation_Windows_winrt__V_lambda_179____0_____0VUserManager_Diagnostics_Microsoft__P8012_EAAJUUserWatcher_System_Windows_winrt__UUserChangedEventArgs_456__Z_1234_QEAA_PEAVUserManager_Diagnostics_Microsoft__P8678_EAAJUUserWatcher_System_34_UUserChangedEventArgs_System_34__Z_Z__impl_winrt__UEAAHPEAX0_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void (*v4)(void); // rsi
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h]

  v4 = *(void (**)(void))(a1 + 24);
  v6 = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  v7 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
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
