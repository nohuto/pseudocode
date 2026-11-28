/*
 * XREFs of WfpVpnUninitNrptTriggers @ 0x140168FA4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1400F7210 (KfdDispatchDevCtl.c)
 *     WfpVpnAppTriggerUninit @ 0x140167738 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpVpnUninitNrptTriggerInternal @ 0x140168DFC (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnUninitNrptTriggers(_QWORD *a1, char a2)
{
  if ( a1 )
    *a1 = 0LL;
  WfpVpnUninitNrptTriggerInternal(a2, 0LL, 0LL);
  return 0LL;
}
