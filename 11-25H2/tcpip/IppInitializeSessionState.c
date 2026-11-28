/*
 * XREFs of IppInitializeSessionState @ 0x14008FB74
 * Callers:
 *     InetInitializeSessionInformationAf @ 0x14008F9E0 (InetInitializeSessionInformationAf.c)
 *     IpNlpInitializeSessionInfo @ 0x14008FAD0 (IpNlpInitializeSessionInfo.c)
 *     IppInspectInjectRawSend @ 0x14008FC00 (IppInspectInjectRawSend.c)
 *     IppInspectInitializeRawSendSessionInfo @ 0x14017BC60 (IppInspectInitializeRawSendSessionInfo.c)
 *     IppStartSessionManager @ 0x14017C2E0 (IppStartSessionManager.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x140193C00 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x140198290 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall IppInitializeSessionState(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int IsEnabledDeviceUsageNoInline; // eax

  memset((void *)a1, 0, 0x80uLL);
  *(_DWORD *)(a1 + 108) = -1;
  *(_WORD *)(a1 + 42) = -1;
  *(_WORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 44) = 130;
  *(_BYTE *)(a1 + 48) = 10;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v3, v2);
  if ( IsEnabledDeviceUsageNoInline )
    *(_BYTE *)(a1 + 49) = -1;
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *(_QWORD *)(a1 + 88) = a1 + 88;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 112));
  *(_DWORD *)(a1 + 120) = 0;
}
