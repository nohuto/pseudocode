/*
 * XREFs of ?FinishTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXI@Z
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXW4GestureType@3@W4GestureEndState@3@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopGestureHandler::FinishTouchSwipe(
        VirtualDesktopGestureHandler *this,
        const struct TouchSwipeArgs *a2)
{
  unsigned int v4; // ebx
  char *v6; // rbp
  char *v7; // rdi
  int v8; // eax
  _BYTE v9[80]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !*((_QWORD *)this + 10) )
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1776LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)0x8007139FLL);
    return v4;
  }
  v6 = (char *)this - 8;
  v7 = (char *)this + 88;
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (__int64)this + 88,
    (__int64)v9);
  *((_BYTE *)this + 424) = 0;
  v8 = VirtualDesktopGestureContext::Commit(
         *((VirtualDesktopGestureContext **)this + 10),
         (struct IVirtualDesktopGestureHandlerPrivate *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)),
         (int)*((float *)a2 + 4),
         *((_BYTE *)a2 + 25));
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1784LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v8);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
    VirtualDesktopGestureHandler::Cleanup((VirtualDesktopGestureHandler *)(v6 + 16), 0);
    return v4;
  }
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::Stop((__int64)v7, 1, 0);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
  return 0LL;
}
