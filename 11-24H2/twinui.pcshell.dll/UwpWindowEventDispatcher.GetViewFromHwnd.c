/*
 * XREFs of ?GetViewFromHwnd@UwpWindowEventDispatcher@@UEAAJPEAUHWND__@@PEAPEAUINtUserViewWrapper@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowWrapperFromWindowLockNotHeld@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UwpWindowEventDispatcher::GetViewFromHwnd(
        UwpWindowEventDispatcher *this,
        __int64 a2,
        struct INtUserViewWrapper **a3)
{
  RTL_SRWLOCK *v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UwpWindowWrapperBase *v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this - 216);
  try
  {
    UwpWindowEventDispatcher::WindowWrapperFromWindowLockNotHeld(v4, &v10, a2);
    if ( v10 )
    {
      v7 = (**(__int64 (__fastcall ***)(UwpWindowWrapperBase *, GUID *, struct INtUserViewWrapper **))v10)(
             v10,
             &GUID_9230a21d_831d_414f_87f1_f0131a16a75a,
             a3);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          7294LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
          (const char *)(unsigned int)v7,
          v8);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      result = 0LL;
    }
    else
    {
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC75,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v5);
  }
  return result;
}
