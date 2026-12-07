/*
 * XREFs of IppInitializeSessionState
 * Callers:
 *     InetInitializeSessionInformationAf
 *     IpNlpInitializeSessionInfo
 *     IppInspectInitializeRawSendSessionInfo
 *     IppInspectInjectRawSend
 *     IppStartSessionManager
 *     Ipv4pStartNextHeaderProcessor
 *     Ipv6pStartNextHeaderProcessor
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall IppInitializeSessionState(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  memset((void *)a1, 0, 0x80uLL);
  *(_DWORD *)(a1 + 108) = -1;
  *(_WORD *)(a1 + 42) = -1;
  *(_WORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 44) = 130;
  *(_BYTE *)(a1 + 48) = 10;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_BYTE *)(a1 + 49) = -1;
  }
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *(_QWORD *)(a1 + 88) = a1 + 88;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 112));
  *(_DWORD *)(a1 + 120) = 0;
}
