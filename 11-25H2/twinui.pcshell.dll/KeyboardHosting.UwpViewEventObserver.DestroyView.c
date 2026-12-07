/*
 * XREFs of ?DestroyView@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@@Z
 * Callers:
 *     ?ClearAndDestroyAllViews@UwpViewEventObserver@KeyboardHosting@@QEAAXXZ
 *     ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 *     ?OnViewDestroyedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::UwpViewEventObserver::DestroyView(
        KeyboardHosting::UwpViewEventObserver *this,
        struct KeyboardHosting::TextUIViewInfo *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)a2 + 7) )
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)a2 + 7);
  }
  *((_BYTE *)a2 + 91) = 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct KeyboardHosting::TextUIViewInfo *))(**((_QWORD **)this + 9) + 16LL))(
         *((_QWORD *)this + 9),
         a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    328LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
