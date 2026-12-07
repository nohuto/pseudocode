/*
 * XREFs of IsALEReclassifyNeeded
 * Callers:
 *     WfpAleFastUdpInspection
 * Callees:
 *     <none>
 */

bool __fastcall IsALEReclassifyNeeded(__int64 a1, _DWORD *a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  if ( !a1 )
  {
    return 0;
  }
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 56), (__int64)&v5) )
  {
    return 1;
  }
  if ( a2 )
  {
    *a2 = v5;
  }
  return v5 != *(_DWORD *)(a1 + 48);
}
