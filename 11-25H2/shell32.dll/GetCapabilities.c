/*
 * XREFs of ?GetCapabilities@@YAJKPEAK@Z
 * Callers:
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetCapabilities(DEVINST a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  ULONG v5; // [rsp+40h] [rbp-18h] BYREF
  ULONG v6; // [rsp+44h] [rbp-14h] BYREF

  v2 = 0;
  v6 = 4;
  *a2 = 0;
  v5 = 0;
  if ( CM_Get_DevNode_Registry_Property_ExW(a1, 0x10u, &v5, a2, &v6, 0, 0LL) || v5 != 4 || v6 < 4 )
  {
    *a2 = 0;
    return (unsigned int)-2147467259;
  }
  return v2;
}
