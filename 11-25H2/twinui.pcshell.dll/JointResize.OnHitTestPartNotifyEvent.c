/*
 * XREFs of ?OnHitTestPartNotifyEvent@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@V_lambda_bc6a996c5f9ff2cfd33224138910e618_@@$0?0PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UWindowArrangementEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@EAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UWindowArrangementEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@789Windows@@@Z
 * Callees:
 *     ?OnArrangedWindowBorderEnter@JointResize@@AEAAJPEAUHWND__@@H@Z
 *     ?OnArrangedWindowBorderExit@JointResize@@AEAAXXZ
 */

__int64 __fastcall JointResize::OnHitTestPartNotifyEvent(
        JointResize *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        const struct Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs *a3)
{
  int v4; // r8d

  v4 = *((_DWORD *)a3 + 2);
  if ( v4 == 10 || v4 == 11 || v4 == 12 || v4 == 15 )
  {
    if ( *((_BYTE *)a3 + 19) && *((_BYTE *)a3 + 17) && (*((_BYTE *)a3 + 12) & 2) == 0 )
    {
      JointResize::OnArrangedWindowBorderEnter(this, *(HWND *)a3, v4);
    }
    else
    {
      JointResize::OnArrangedWindowBorderExit(this);
    }
  }
  return 0LL;
}
