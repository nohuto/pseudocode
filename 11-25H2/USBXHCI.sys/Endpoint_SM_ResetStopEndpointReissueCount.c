/*
 * XREFs of Endpoint_SM_ResetStopEndpointReissueCount
 * Callers:
 *     ESM_CheckingIfStopEndpointCommandShouldBeDelayed
 *     ESM_ResettingStopEndpointReissueCountOnSetDequeuePointerRetry
 * Callees:
 *     <none>
 */

__int64 __fastcall Endpoint_SM_ResetStopEndpointReissueCount(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *(_BYTE *)(*a1 + 1164) )
  {
    *((_BYTE *)a1 + 1388) = 0;
  }
  *((_DWORD *)a1 + 43) = 0;
  return result;
}
