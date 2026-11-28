/*
 * XREFs of ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1802FE800
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0740 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x18016CA7C (WPP_SF_.c)
 *     WPP_SF_S @ 0x180172A54 (WPP_SF_S.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1802FDDBC (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1802FDF48 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1802FE300 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1802FE53C (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::OnDeviceElementSourceNotification(
        __int64 a1,
        int a2,
        wchar_t *a3)
{
  int v5; // edx
  int v6; // edx
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x12u,
              (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
          v8 = (_RTL_CRITICAL_SECTION *)(a1 + 56);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x21u,
              (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
          }
          *(_BYTE *)(a1 + 112) = 1;
          AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock((AvailableMiracastDeviceEnumerator *)(a1 - 8));
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v8);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x11u,
            (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
            a3 + 8);
        }
        AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
          (AvailableMiracastDeviceEnumerator *)(a1 - 8),
          (struct DeviceDisplayItem *)a3);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x10u,
          (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
          a3 + 8);
      }
      AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        (AvailableMiracastDeviceEnumerator *)(a1 - 8),
        (const WCHAR *)a3 + 8);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xFu,
        (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
        a3 + 8);
    }
    AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
      (AvailableMiracastDeviceEnumerator *)(a1 - 8),
      a3);
  }
  return 0LL;
}
