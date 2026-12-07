/*
 * XREFs of IPSecOnRecvDecrypt
 * Callers:
 *     IpSecEspDecryptInbound
 * Callees:
 *     IPSecDumpSaSchedulerInfo
 *     IPSecOptionalUpdateSaCpuSchedule
 *     IPSecUpdateSchedulerInfo
 *     WfpReportErrorIPSec
 */

__int64 IPSecOnRecvDecrypt(__int64 a1, int a2, _BYTE *a3, ...)
{
  __int64 updated; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  *a3 = 0;
  LOBYTE(v10) = 0;
  updated = IPSecUpdateSchedulerInfo(a1, a2, (__int64 *)va);
  if ( updated )
  {
    goto LABEL_5;
  }
  if ( !(_BYTE)v10 )
  {
    updated = IPSecOptionalUpdateSaCpuSchedule(a1, a3, v6);
    if ( !updated )
    {
      IPSecDumpSaSchedulerInfo(a1, v7, v8);
      return updated;
    }
LABEL_5:
    WfpReportErrorIPSec(updated, "IPSecOnRecvDecrypt", 756LL);
  }
  return updated;
}
