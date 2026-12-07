/*
 * XREFs of WfpVpnUninitNrptTriggers
 * Callers:
 *     KfdDispatchDevCtl
 *     WfpVpnAppTriggerUninit
 * Callees:
 *     WfpVpnUninitNrptTriggerInternal
 */

__int64 __fastcall WfpVpnUninitNrptTriggers(_QWORD *a1, char a2)
{
  if ( a1 )
  {
    *a1 = 0LL;
  }
  WfpVpnUninitNrptTriggerInternal(a2, 0LL, 0LL);
  return 0LL;
}
