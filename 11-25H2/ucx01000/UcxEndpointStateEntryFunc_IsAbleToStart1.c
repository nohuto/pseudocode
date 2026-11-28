/*
 * XREFs of UcxEndpointStateEntryFunc_IsAbleToStart1 @ 0x14000FDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointStateEntryFunc_IsAbleToStart1(__int64 a1)
{
  _BYTE *v1; // rax

  if ( !*(_BYTE *)(a1 + 766) )
    return 3957522610LL;
  v1 = *(_BYTE **)(a1 + 72);
  if ( v1[412] || v1[414] || !v1[413] )
    return 3957522610LL;
  else
    return v1[416] != 0 ? -337444446 : -337444686;
}
