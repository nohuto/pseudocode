/*
 * XREFs of ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800D02D4
 * Callers:
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800CD724 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ??4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z @ 0x1800CEFE4 (--4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z.c)
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_176__@?0???$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@1234@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8678@EAAJUUserWatcher@System@34@UUserChangedEventArgs@System@34@@Z@Z@@impl@winrt@@UEAAHPEAX0@Z @ 0x180250BC0 (-Invoke@-$delegate@U-$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall winrt::Windows::Foundation::IUnknown::add_ref(winrt::Windows::Foundation::IUnknown *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
}
