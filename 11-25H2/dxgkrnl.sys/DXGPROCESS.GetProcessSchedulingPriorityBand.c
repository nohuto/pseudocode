/*
 * XREFs of ?GetProcessSchedulingPriorityBand@DXGPROCESS@@QEAA?AW4_D3DKMT_SCHEDULING_PRIORITYBAND@@XZ
 * Callers:
 *     DxgkGetProcessSchedulingPriorityBand
 * Callees:
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     DxgkLogInternalTriageEvent
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGPROCESS::GetProcessSchedulingPriorityBand(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rax

  v1 = *(_DWORD *)(a1 + 416);
  if ( !(unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v1 != 1 )
    {
      if ( (v1 & 0xFFFFFFFD) != 0 )
      {
        WdLogSingleEntry0(1LL);
        v3 = 5104LL;
        goto LABEL_9;
      }
      return 0LL;
    }
    return 1LL;
  }
  if ( !(unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (v1 & 1) == 0 )
    {
      goto LABEL_7;
    }
    return 1LL;
  }
  if ( (v1 & 1) != 0 || !(unsigned int)DXGPROCESS::GetDefaultQos(a1) )
  {
    return 1LL;
  }
LABEL_7:
  if ( (v1 & 0xFFFFFFFD) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v3 = 5088LL;
LABEL_9:
    WdLogGlobalForLineNumber = v3;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", v3, 0LL, 0LL, 0LL, 0LL);
    return 3LL;
  }
  return 0LL;
}
