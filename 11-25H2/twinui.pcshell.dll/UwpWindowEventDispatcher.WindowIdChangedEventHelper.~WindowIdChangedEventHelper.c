/*
 * XREFs of ??1WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAA@XZ
 * Callers:
 *     ?OnShellHookMessage@UwpWindowEventDispatcher@@UEAAJ_K_J@Z
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 *     ?UwpWindowAdded@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@W4WindowCreatedType@@@Z
 *     _UwpWindowEventDispatcher::OnShellHookMessage_::_1_::dtor$2
 *     _UwpWindowEventDispatcher::UwpWindowActivationRequested_::_1_::dtor$14
 *     _UwpWindowEventDispatcher::UwpWindowAdded_::_1_::dtor$7
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall UwpWindowEventDispatcher::WindowIdChangedEventHelper::~WindowIdChangedEventHelper(
        UwpWindowEventDispatcher::WindowIdChangedEventHelper *this)
{
  std::_Ref_count_base *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)this )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      365LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8000000DLL);
  }
  if ( *((_BYTE *)this + 28) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      366LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8000000DLL);
  }
  if ( *((_BYTE *)this + 36) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      367LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8000000DLL);
  }
  if ( *((_BYTE *)this + 44) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      368LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8000000DLL);
  }
  if ( *((_BYTE *)this + 52) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      369LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8000000DLL);
  }
  if ( *((_BYTE *)this + 60) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      370LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8000000DLL);
  }
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
