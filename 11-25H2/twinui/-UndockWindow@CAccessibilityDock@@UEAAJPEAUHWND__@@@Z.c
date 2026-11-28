/*
 * XREFs of ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x1801224B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012073C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1UndockWindow@AccessibilityDockTelemetry@@QEAA@XZ @ 0x180120954 (--1UndockWindow@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180121A64 (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180121B00 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801225D0 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x180122808 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::UndockWindow(CAccessibilityDock *this, HWND a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v8[42]; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v9[16]; // [rsp+180h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_UndockWindow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"UndockWindow");
  v8[0] = (__int64)&AccessibilityDockTelemetry::UndockWindow::`vftable';
  AccessibilityDockTelemetry::UndockWindow::StartActivity((AccessibilityDockTelemetry::UndockWindow *)v8);
  v5 = CAccessibilityDock::_s_WindowBelongsToCallingProcess(a2);
  if ( v5 >= 0 )
  {
    if ( *((HWND *)this + 5) == a2 )
    {
      v5 = 0;
      CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 104));
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
    }
    else
    {
      v5 = -2147023496;
    }
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_UndockWindow_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  AccessibilityDockTelemetry::UndockWindow::~UndockWindow((AccessibilityDockTelemetry::UndockWindow *)v8);
  return (unsigned int)v5;
}
