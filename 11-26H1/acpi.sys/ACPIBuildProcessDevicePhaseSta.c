/*
 * XREFs of ACPIBuildProcessDevicePhaseSta
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIDetectDuplicateHID
 *     ACPIRegisterForDeviceNotificationsByDeviceExtension
 *     LinkNodeAddLinkNode
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseSta(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // r8
  const char *v4; // rax
  const char *v5; // rdx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(v1 + 8) & 0x2000LL) != 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 184));
    *(_DWORD *)(v1 + 196) = 0;
    ACPIRegisterForDeviceNotificationsByDeviceExtension(v1, (__int64)ACPICMButtonNotifyByDeviceExtension, v1);
  }
  v3 = 0;
  *(_DWORD *)(a1 + 32) = 14;
  v4 = byte_140073290;
  v5 = byte_140073290;
  if ( v1 )
  {
    v6 = *(_QWORD *)(v1 + 8);
    v3 = v1;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v4 = *(const char **)(v1 + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v5 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x30u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      0,
      v3,
      v4,
      v5);
  }
  ACPIDetectDuplicateHID((char *)v1);
  if ( (*(_DWORD *)(v1 + 8) & 0x10000000) != 0 )
  {
    LinkNodeAddLinkNode((_QWORD *)v1);
  }
  ACPIBuildCompleteMustSucceed(0LL, 0, 0LL, a1);
  return 0LL;
}
