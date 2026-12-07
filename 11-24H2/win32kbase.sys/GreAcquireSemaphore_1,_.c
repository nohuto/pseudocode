/*
 * XREFs of ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 *     ?DxgkEngAcquireWin32kLocks@@YAXXZ
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     GreLockDynamicModeChange
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

__int64 __fastcall GreAcquireSemaphore<1,>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = *a1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v5 = 0;
    McTemplateK0pqz_EtwWriteTransfer((__int64)a1, a2, a3, v3 + 624, v5, L"DynamicModeChange");
  }
  return GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
           (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
           v3 + 624);
}
