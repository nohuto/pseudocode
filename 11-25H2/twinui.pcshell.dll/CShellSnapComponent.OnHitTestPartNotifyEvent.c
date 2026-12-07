/*
 * XREFs of ?OnHitTestPartNotifyEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@V_lambda_bc6a996c5f9ff2cfd33224138910e618_@@$0?0PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UWindowArrangementEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@EAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UWindowArrangementEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@789Windows@@@Z
 * Callees:
 *     ??$HitTestPartNotifyEvent@AEB_KAEBHAEBE@CSnapComponentTelemetry@@SAXAEB_KAEBHAEBE@Z
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?ShowFlyoutAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@PEAUHWND__@@W4ShowFlags@1@@Z
 */

__int64 __fastcall CShellSnapComponent::OnHitTestPartNotifyEvent(
        CShellSnapComponent *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        const struct Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs *a3)
{
  ApplicationViewHelpers *v6; // rsi
  BOOL v7; // ebx
  HWND v8; // rdx
  bool CanResizeWindow; // r14
  HWND v10; // rdx
  bool CanMaximizeWindow; // al
  const char *v12; // r9
  tagCURSORINFO pci; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvParam; // [rsp+50h] [rbp+8h] BYREF

  CSnapComponentTelemetry::HitTestPartNotifyEvent<unsigned __int64 const &,int const &,unsigned char const &>(
    (__int64 *)a3,
    (int *)a3 + 2,
    (_BYTE *)a3 + 19);
  if ( *((_BYTE *)this + 920) && *((_DWORD *)a3 + 2) == 9 )
  {
    if ( *((_BYTE *)a3 + 19) )
    {
      v6 = *(ApplicationViewHelpers **)a3;
      pvParam = 0;
      if ( SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
      {
        if ( pvParam )
        {
          v7 = IsWindowEnabled((HWND)v6);
          CanResizeWindow = ApplicationViewHelpers::CanResizeWindow(v6, v8);
          CanMaximizeWindow = ApplicationViewHelpers::CanMaximizeWindow(v6, v10);
          if ( v7 )
          {
            if ( CanResizeWindow && CanMaximizeWindow )
            {
              pci.cbSize = 24;
              memset(&pci.flags, 0, 20);
              if ( GetCursorInfo(&pci) )
              {
                if ( (pci.flags & 1) != 0 )
                {
                  try
                  {
                    SnapFlyoutHost::ShowFlyoutAsync(*((_QWORD *)this + 114), &pvParam, (__int64)v6, 1);
                  }
                  catch ( ... )
                  {
                    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                           retaddr,
                                           (void *)0x771,
                                           (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                           v12);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      SnapFlyoutHost::HideAsync(*((_QWORD *)this + 114), &pvParam, 0);
    }
  }
  return 0LL;
}
