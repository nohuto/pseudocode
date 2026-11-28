/*
 * XREFs of IppInitializeSessionState @ 0x14008F7B4
 * Callers:
 *     InetInitializeSessionInformationAf @ 0x14008F620 (InetInitializeSessionInformationAf.c)
 *     IpNlpInitializeSessionInfo @ 0x14008F710 (IpNlpInitializeSessionInfo.c)
 *     IppInspectInjectRawSend @ 0x14008F840 (IppInspectInjectRawSend.c)
 *     IppInspectInitializeRawSendSessionInfo @ 0x14017BE70 (IppInspectInitializeRawSendSessionInfo.c)
 *     IppStartSessionManager @ 0x14017C4F0 (IppStartSessionManager.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x140193E10 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1401984A0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401B78C0 (memset.c)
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
