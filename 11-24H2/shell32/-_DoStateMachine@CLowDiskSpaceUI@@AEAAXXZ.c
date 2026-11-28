/*
 * XREFs of ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18027F358
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x180281690 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x18008AE8C (-Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1800F4F70 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800F5F04 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18012A2F0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801DDDB8 (--0-$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801E3B1C (-StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1LowDisk@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180276DA4 (--1LowDisk@Shell32LoggingTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLowDiskSpaceUI::_DoStateMachine(CLowDiskSpaceUI *this)
{
  _QWORD v2[42]; // [rsp+20h] [rbp-168h] BYREF

  do
  {
    if ( *((_DWORD *)this + 9) )
    {
      wil::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v2);
      v2[0] = &Shell32LoggingTelemetry::LowDisk::`vftable';
      Shell32LoggingTelemetry::LowDisk::StartActivity((Shell32LoggingTelemetry::LowDisk *)v2);
      CLowDiskSpaceUI::_DoNotificationUI(this);
      Shell32LoggingTelemetry::LowDisk::Stop(
        (Shell32LoggingTelemetry::LowDisk *)v2,
        *((_DWORD *)this + 11),
        *((_DWORD *)this + 10),
        *((_DWORD *)this + 8));
      Shell32LoggingTelemetry::LowDisk::~LowDisk((Shell32LoggingTelemetry::LowDisk *)v2);
    }
    else
    {
      SHProcessMessagesUntilEvent((HWND)this, 0LL, 0x3A98u);
    }
  }
  while ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState((__int64)this, 1) != 10 );
}
