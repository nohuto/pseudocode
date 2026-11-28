/*
 * XREFs of ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1802FEFBC
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x1802FF394 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1802FF500 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1802FFA00 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(
        AvailableMiracastDeviceEnumerator *this)
{
  unsigned __int64 v2; // rbp
  char v3; // di
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( *((_BYTE *)this + 120) && !*((_BYTE *)this + 168) )
  {
    v2 = 0LL;
    v3 = 1;
    v4 = 0LL;
    while ( v2 < *((_QWORD *)this + 18) )
    {
      v5 = *((_QWORD *)this + 17);
      if ( *(_BYTE *)(v4 + v5 + 16) )
      {
        v6 = *(_QWORD *)(v4 + v5 + 8);
        if ( v6 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6)
            || (v7 = *(_QWORD *)(v4 + *((_QWORD *)this + 17) + 8),
                (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7) == 1) )
          {
            v3 = 0;
            goto LABEL_16;
          }
        }
      }
      ++v2;
      v4 += 24LL;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
LABEL_16:
    *((_BYTE *)this + 168) = v3;
  }
}
