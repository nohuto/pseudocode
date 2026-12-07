/*
 * XREFs of ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 *     ?OnKeyboardClientUnregistered@TouchKeyboardExperienceManager2@@EEAAXI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@@2@@std@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 */

void __fastcall KeyboardHosting::UwpViewEventObserver::ClearAndDestroyViewsByProcess(
        KeyboardHosting::TextUIViewRegistry **this,
        int a2)
{
  struct KeyboardHosting::TextUIViewInfo **v4; // rdi
  struct KeyboardHosting::TextUIViewInfo **i; // rbx
  int v6; // eax
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  struct KeyboardHosting::TextUIViewInfo **v10; // [rsp+40h] [rbp-20h] BYREF
  struct KeyboardHosting::TextUIViewInfo **v11; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v13; // [rsp+90h] [rbp+30h] BYREF
  int v14; // [rsp+A0h] [rbp+40h] BYREF
  const wchar_t *v15; // [rsp+A8h] [rbp+48h] BYREF

  KeyboardHosting::TextUIViewRegistry::RemoveViewInfosByProcess(this[8], &v10, a2);
  v4 = v11;
  for ( i = v10; i != v4; i += 2 )
  {
    v6 = KeyboardHosting::UwpViewEventObserver::DestroyView((KeyboardHosting::UwpViewEventObserver *)this, *i);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        119LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  v7 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v7 > 5u )
  {
    v13 = ((char *)v11 - (char *)v10) >> 4;
    v15 = (const wchar_t *)"viewInfo cleared by process";
    v14 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v7,
      byte_180883B79,
      v8,
      v9,
      &v15,
      (__int64)&v14,
      (__int64)&v13);
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>((__int64)&v10);
}
