/*
 * XREFs of ESM_CheckingIfStopEndpontReissueCountReached
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ESM_CheckingIfStopEndpontReissueCountReached(__int64 a1)
{
  __int64 *v1; // r8
  __int64 v2; // rdx
  char v4; // al

  v1 = *(__int64 **)(a1 + 960);
  v2 = *v1;
  if ( *((_DWORD *)v1 + 43) < ((*(_DWORD *)(*v1 + 744) & 0x40000) != 0LL ? 50 : 20) )
  {
    return 21LL;
  }
  if ( !*(_BYTE *)(v2 + 1164) )
  {
    *(_BYTE *)(v2 + 872) = 1;
    goto LABEL_7;
  }
  v4 = *((_BYTE *)v1 + 1388);
  *(_BYTE *)(v2 + 872) = 1;
  if ( !v4 )
  {
LABEL_7:
    ++*(_DWORD *)(v2 + 940);
    ++*(_DWORD *)(v2 + 1072);
    return 33LL;
  }
  ++*(_DWORD *)(v2 + 952);
  ++*(_DWORD *)(v2 + 1080);
  return 33LL;
}
