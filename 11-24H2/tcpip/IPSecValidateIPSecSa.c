/*
 * XREFs of IPSecValidateIPSecSa @ 0x140270088
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x140189F2C (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     Feature_734502202__private_IsEnabledDeviceUsageNoInline @ 0x140187550 (Feature_734502202__private_IsEnabledDeviceUsageNoInline.c)
 *     BfeIPsecIdValidate @ 0x1401906C8 (BfeIPsecIdValidate.c)
 *     IPSecValidateRequestedOperations @ 0x140270174 (IPSecValidateRequestedOperations.c)
 */

__int64 __fastcall IPSecValidateIPSecSa(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
  int IsEnabledDeviceUsageNoInline; // eax

  v3 = *(_DWORD *)(a2 + 116);
  v4 = a1;
  if ( a3 )
  {
    if ( v3 != 2 )
      goto LABEL_19;
  }
  else if ( v3 != 1 )
  {
LABEL_19:
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecValidateIPSecSa", -1073741811);
    goto LABEL_20;
  }
  v5 = IPSecValidateRequestedOperations(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 48));
  if ( v5 )
    goto LABEL_20;
  if ( (Feature_734502202__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_734502202__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_734502202__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline
    && *(_DWORD *)(v4 + 48) > 1u
    && *(_DWORD *)(v4 + 112) == 4
    && (*(_WORD *)(v4 + 124) || *(_WORD *)(v4 + 126))
    || *(_DWORD *)(v4 + 16) >= 0x2A300u
    || *(_DWORD *)(v4 + 52) >= 0x2A300u )
  {
    goto LABEL_19;
  }
  a1 = *(_QWORD *)(v4 + 64);
  if ( !a1 || (v5 = BfeIPsecIdValidate(a1)) == 0 )
  {
    if ( *(int *)(v4 + 112) <= 6 )
      return v5;
    goto LABEL_19;
  }
LABEL_20:
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecValidateIPSecSa", 137LL);
  return v5;
}
