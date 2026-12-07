/*
 * XREFs of CiNdisThrottle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_d
 */

void __fastcall CiNdisThrottle(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  NTSTATUS v2; // edi
  bool i; // bl
  int v4; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _QWORD InputBuffer[2]; // [rsp+60h] [rbp-28h] BYREF

  InputBuffer[0] = 1048577LL;
  InputBuffer[1] = -1LL;
  IoStatusBlock = 0LL;
  v2 = 0;
  ExAcquirePushLockExclusiveEx(&CiThreadCountLock, 0);
  unk_140009198 = KeGetCurrentThread();
  for ( i = CiScheduledThreadCount != 0;
        (CiScheduledThreadCount != 0) != CiNdisThrottledDown;
        i = CiScheduledThreadCount != 0 )
  {
    unk_140009198 = 0LL;
    ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
    v4 = -1;
    if ( i )
    {
      v4 = CiNetworkThrottlingIndex;
    }
    HIDWORD(InputBuffer[0]) = v4;
    v2 = ZwDeviceIoControlFile(CiNdisDeviceHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x170040u, InputBuffer, 0x10u, 0LL, 0);
    ExAcquirePushLockExclusiveEx(&CiThreadCountLock, 0);
    unk_140009198 = KeGetCurrentThread();
    if ( v2 >= 0 )
    {
      CiNdisThrottledDown = i;
    }
    if ( i == (CiScheduledThreadCount != 0) )
    {
      break;
    }
  }
  CiNdisThrottleInProgress = 0;
  unk_140009198 = 0LL;
  ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
  ExUnblockOnAddressPushLockEx((__int64)&CiNdisThrottleInProgressPushLock, 0LL);
  if ( v2 < 0 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_f372ca0b80a33396ff99cb14f755cfd0_Traceguids, v2);
  }
}
