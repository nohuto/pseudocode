/*
 * XREFs of ESM_CheckingIfStopEndpointCommandShouldBeDelayed
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_ResetStopEndpointReissueCount
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ESM_CheckingIfStopEndpointCommandShouldBeDelayed(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = (*(_DWORD *)(*(_QWORD *)v1 + 736LL) & 0x4000) != 0LL ? 0xC : 0;
  Endpoint_SM_ResetStopEndpointReissueCount((__int64 *)v1);
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(v1 + 176) = 0;
  }
  return (unsigned int)(v2 + 21);
}
