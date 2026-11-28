/*
 * XREFs of IPsecSetS2STunnelInterfaceHndlr @ 0x14026FFD0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C360 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C460 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1402782B8 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPsecSetS2STunnelInterfaceHndlr(__int64 a1, int *a2)
{
  __int64 v3; // rbx
  int v4; // edx
  int v5; // ecx

  v3 = IPSecCheckMethodBufferedInputParam(a1, 8LL);
  if ( !v3 )
  {
    v4 = a2[1];
    v5 = *a2;
    if ( v4 )
      v3 = IPSecInsertInS2STunnelInterfaceTable(v5, v4);
    else
      IPSecDeleteFromS2STunnelInterfaceTable(v5);
  }
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPsecSetS2STunnelInterfaceHndlr", 787LL);
  return v3;
}
