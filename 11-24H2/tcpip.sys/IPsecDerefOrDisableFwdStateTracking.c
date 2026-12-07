/*
 * XREFs of IPsecDerefOrDisableFwdStateTracking
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6
 *     IPsecRefOrEnableFwdStateTracking
 * Callees:
 *     IPsecToggleFragGrouping
 */

__int64 __fastcall IPsecDerefOrDisableFwdStateTracking(int a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = (volatile signed __int32 *)&gIPsecV4FwdStateEnableRefcount;
  if ( a1 )
  {
    v1 = (volatile signed __int32 *)&gIPsecV6FwdStateEnableRefcount;
  }
  result = (unsigned int)_InterlockedExchangeAdd(v1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( a1 )
    {
      gIPsecFwdStateTrackingEnabledV6 = 0;
    }
    else
    {
      gIPsecFwdStateTrackingEnabledV4 = 0;
    }
    return IPsecToggleFragGrouping(a1, 0);
  }
  return result;
}
