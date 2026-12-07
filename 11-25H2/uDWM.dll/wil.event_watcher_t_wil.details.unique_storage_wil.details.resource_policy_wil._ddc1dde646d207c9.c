/*
 * XREFs of ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 * Callers:
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 * Callees:
 *     ??0?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?delete_event_watcher_state@details@wil@@YAXPEAUevent_watcher_state@12@@Z
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
        _TP_WAIT ***a1,
        const struct std::nothrow_t *a2,
        __int64 a3,
        const char *a4)
{
  wil::details *v5; // rbx
  LPVOID v7; // rax
  LPVOID v8; // rdi
  wil::details *v9; // rsi
  void *v10; // rdx
  PTP_WAIT ThreadpoolWait; // rsi
  const char *v13; // r9
  _TP_WAIT *v14; // rbp
  unsigned int LastError; // esi
  void *v16; // rdx
  _TP_WAIT **v17; // rsi
  void *v18; // rdx
  struct wil::details::event_watcher_state *v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const struct std::nothrow_t *v21; // [rsp+48h] [rbp+10h] BYREF
  LPVOID v22; // [rsp+58h] [rbp+20h]

  v5 = a2;
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      3943LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      a4);
  }
  v21 = a2;
  v7 = operator new[](0x88uLL, a2);
  v8 = v7;
  v22 = v7;
  if ( v7 )
  {
    wistd::function<void (void)>::function<void (void)>((__int64)v7, a3);
    *((_QWORD *)v8 + 15) = v5;
    v5 = 0LL;
    *((_QWORD *)v8 + 16) = 0LL;
    v9 = 0LL;
  }
  else
  {
    v8 = 0LL;
    v9 = v5;
  }
  if ( v8 )
  {
    ThreadpoolWait = CreateThreadpoolWait(
                       wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait_callback,
                       v8,
                       0LL);
    v14 = (_TP_WAIT *)*((_QWORD *)v8 + 16);
    if ( v14 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v21);
      wil::details::DestroyThreadPoolWait<0>::Destroy(v14);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v21);
    }
    *((_QWORD *)v8 + 16) = ThreadpoolWait;
    if ( ThreadpoolWait )
    {
      v17 = *a1;
      if ( *a1 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v21);
        wil::details::delete_event_watcher_state(v17, v19);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v21);
      }
      *a1 = (_TP_WAIT **)v8;
      SetThreadpoolWait(*((PTP_WAIT *)v8 + 16), *((HANDLE *)v8 + 15), 0LL);
      if ( v5 )
      {
        wil::details::CloseHandle(v5, v18);
      }
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xF6E,
                    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
                    v13);
      wil::details::event_watcher_state::`scalar deleting destructor'((_TP_WAIT **)v8);
      if ( v5 )
      {
        wil::details::CloseHandle(v5, v16);
      }
      return LastError;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3947LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      (const char *)0x8007000ELL);
    if ( v9 )
    {
      wil::details::CloseHandle(v5, v10);
    }
    return 2147942414LL;
  }
}
