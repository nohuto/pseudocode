/*
 * XREFs of ?OnSetForegroundFailed@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowFlyoutActivity@MeetNowTelemetry@@QEAA@XZ
 *     ?CancelledDueToForeground@ShowFlyoutActivity@MeetNowTelemetry@@QEAAXXZ
 *     ?CancelShowFlyoutActivityTimeout@MeetNowExperienceManager@@AEAAXXZ
 *     ?HideFlyout@MeetNowExperienceManager@@UEAAJXZ
 *     ?Stop@?$ActivityBase@VMeetNowTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowFlyoutActivity@MeetNowTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

__int64 __fastcall MeetNowExperienceManager::OnSetForegroundFailed(
        MeetNowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  volatile signed __int32 *v4[42]; // [rsp+20h] [rbp-168h] BYREF

  MeetNowExperienceManager::CancelShowFlyoutActivityTimeout((MeetNowExperienceManager *)((char *)this - 56));
  if ( **((_DWORD **)this + 84) == 1 )
  {
    MeetNowTelemetry::ShowFlyoutActivity::TransferToCurrentThread(
      (__int64)this + 400,
      (struct wil::details::IFailureCallback *)v4);
    MeetNowTelemetry::ShowFlyoutActivity::CancelledDueToForeground((MeetNowTelemetry::ShowFlyoutActivity *)v4);
    MeetNowExperienceManager::HideFlyout((MeetNowExperienceManager *)((char *)this - 56));
    wil::ActivityBase<MeetNowTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v4);
    MeetNowTelemetry::ShowFlyoutActivity::~ShowFlyoutActivity(v4);
  }
  return 0LL;
}
