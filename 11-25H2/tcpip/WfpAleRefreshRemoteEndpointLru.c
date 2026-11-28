/*
 * XREFs of WfpAleRefreshRemoteEndpointLru @ 0x14010F64C
 * Callers:
 *     WfpAleFastUdpInspection @ 0x14007D5C0 (WfpAleFastUdpInspection.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleRefreshRemoteEndpointLru(__int64 a1)
{
  char v1; // r9

  if ( (*(_DWORD *)(a1 + 48) & 0x40000000) != 0 )
    return 0;
  v1 = 1;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 280) & 1) != 0 || (*(_DWORD *)(a1 + 200) & 4) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0xC000) == 0xC000 )
    return 0;
  if ( (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
    _InterlockedExchange64((volatile __int64 *)(a1 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return v1;
}
