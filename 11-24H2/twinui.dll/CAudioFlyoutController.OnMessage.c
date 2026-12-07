/*
 * XREFs of ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ
 */

__int64 __fastcall CAudioFlyoutController::OnMessage(CAudioFlyoutController *this, int a2, __int64 a3)
{
  CHardwareButtonFlyout *v3; // rcx
  __int64 v4; // rbx

  if ( a2 == 26 )
  {
    if ( a3 == 8215 )
    {
      v4 = *((_QWORD *)this + 6);
      if ( v4 )
      {
        *(_DWORD *)(v4 + 128) = _ComputeNotificationDuration();
      }
    }
  }
  else if ( a2 == 794 )
  {
    v3 = (CHardwareButtonFlyout *)*((_QWORD *)this + 6);
    if ( v3 )
    {
      CHardwareButtonFlyout::SetBorder(v3);
    }
  }
  return 0LL;
}
