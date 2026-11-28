/*
 * XREFs of ?wait_callback@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18000B980
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleContext@@YAXXZ @ 0x18000BA10 (-UpdateScaleContext@@YAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011DBA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait_callback(
        PTP_CALLBACK_INSTANCE a1,
        HANDLE *a2,
        PTP_WAIT a3)
{
  unsigned int v5; // r8d
  const char *v6; // r9
  HANDLE v7; // rcx
  void (*v8)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ResetEvent(a2[15]) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D8, v5, v6);
  v7 = a2[14];
  if ( !v7 )
    __fastfail(7u);
  v8 = *(void (**)(void))(*(_QWORD *)v7 + 32LL);
  if ( v8 == UpdateScaleContext )
    UpdateScaleContext();
  else
    v8();
  SetThreadpoolWait(a3, a2[15], 0LL);
}
