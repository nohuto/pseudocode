/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z @ 0x180120C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012073C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ @ 0x1801208D0 (--1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180121890 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180121B00 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        HWND *this,
        HWND a2,
        __int64 a3,
        int a4,
        struct IAccessibilityDockingServiceCallback *a5)
{
  int v8; // edi
  bool v9; // zf
  HWND v10; // rcx
  HWND *v11; // r8
  __int64 v12; // r8
  _QWORD v14[42]; // [rsp+30h] [rbp-178h] BYREF
  __int64 v15[2]; // [rsp+180h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"DockWindow");
  v14[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity((AccessibilityDockTelemetry::DockWindow *)v14);
  if ( this[5] != a2 )
  {
    v8 = -2147467259;
    goto LABEL_22;
  }
  v8 = 0;
  v9 = *((_DWORD *)this + 12) == a4;
  *((_DWORD *)this + 12) = a4;
  if ( v9 )
    goto LABEL_17;
  if ( *((_DWORD *)this + 18)
    || (v8 = (*(__int64 (__fastcall **)(HWND, __int64, char *))(*(_QWORD *)this[8] + 56LL))(
               this[8],
               2LL,
               (char *)this + 92),
        v8 >= 0)
    && (v8 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned __int64, char *))(*(_QWORD *)this[8] + 24LL))(
               this[8],
               2LL,
               (unsigned __int64)(this - 2) & -(__int64)(this != (HWND *)104),
               (char *)this + 72),
        v8 >= 0) )
  {
    if ( *((_DWORD *)this + 22) )
      goto LABEL_15;
    v10 = this[10];
    if ( v10 )
    {
      if ( this == (HWND *)104 )
        v11 = 0LL;
      else
        v11 = this - 2;
      v8 = (*(__int64 (__fastcall **)(HWND, __int64, HWND *))(*(_QWORD *)v10 + 24LL))(v10, 2LL, v11);
    }
    if ( v8 >= 0 )
    {
LABEL_15:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ImmersiveShell_LayoutManager_Invalidate,
          4LL);
LABEL_17:
      if ( this[7] != (HWND)a5 )
      {
        if ( a5 )
          (*(void (__fastcall **)(struct IAccessibilityDockingServiceCallback *))(*(_QWORD *)a5 + 8LL))(a5);
        v15[0] = (__int64)this[7];
        this[7] = (HWND)a5;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
      }
    }
  }
LABEL_22:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v14,
    (unsigned int)v8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  AccessibilityDockTelemetry::DockWindow::~DockWindow((AccessibilityDockTelemetry::DockWindow *)v14);
  return (unsigned int)v8;
}
