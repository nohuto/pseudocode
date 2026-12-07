/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        CAccessibilityDock *this,
        HWND a2,
        __int64 a3,
        int a4,
        struct IAccessibilityDockingServiceCallback *a5)
{
  int v8; // edi
  bool v9; // zf
  __int64 v10; // rcx
  char *v11; // r8
  __int64 v12; // r8
  volatile signed __int32 *v14[42]; // [rsp+30h] [rbp-178h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+180h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Start,
      a3,
      1u,
      &v15);
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"DockWindow");
  v14[0] = (volatile signed __int32 *)&AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity((AccessibilityDockTelemetry::DockWindow *)v14);
  if ( *((HWND *)this + 5) != a2 )
  {
    v8 = -2147467259;
    goto LABEL_22;
  }
  v8 = 0;
  v9 = *((_DWORD *)this + 12) == a4;
  *((_DWORD *)this + 12) = a4;
  if ( v9 )
  {
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 18)
    || (v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 8) + 56LL))(
               *((_QWORD *)this + 8),
               2LL,
               (char *)this + 92),
        v8 >= 0)
    && (v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 8) + 24LL))(
               *((_QWORD *)this + 8),
               2LL,
               ((unsigned __int64)this - 16) & -(__int64)(this != (CAccessibilityDock *)104),
               (char *)this + 72),
        v8 >= 0) )
  {
    if ( *((_DWORD *)this + 22) )
    {
      goto LABEL_15;
    }
    v10 = *((_QWORD *)this + 10);
    if ( v10 )
    {
      if ( this == (CAccessibilityDock *)104 )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = (char *)this - 16;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v10 + 24LL))(v10, 2LL, v11);
    }
    if ( v8 >= 0 )
    {
LABEL_15:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveShell_LayoutManager_Invalidate,
          4LL);
      }
LABEL_17:
      if ( *((struct IAccessibilityDockingServiceCallback **)this + 7) != a5 )
      {
        if ( a5 )
        {
          (*(void (__fastcall **)(struct IAccessibilityDockingServiceCallback *))(*(_QWORD *)a5 + 8LL))(a5);
        }
        v15.Ptr = *((_QWORD *)this + 7);
        *((_QWORD *)this + 7) = a5;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      }
    }
  }
LABEL_22:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v14,
    v8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Stop,
      v12,
      1u,
      &v15);
  }
  AccessibilityDockTelemetry::DockWindow::~DockWindow(v14);
  return (unsigned int)v8;
}
