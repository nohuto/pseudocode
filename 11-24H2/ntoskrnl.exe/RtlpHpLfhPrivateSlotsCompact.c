/*
 * XREFs of RtlpHpLfhPrivateSlotsCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 * Callees:
 *     RtlpHpLfhPrivateSlotListCompact
 */

__int64 __fastcall RtlpHpLfhPrivateSlotsCompact(__int64 a1)
{
  __int64 *v1; // rsi
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = (__int64 *)(a1 + 448);
  v7 = 0LL;
  v3 = 0;
  v4 = 128LL;
  do
  {
    v5 = 0LL;
    if ( (*v1 & 1) == 0 )
    {
      v5 = *v1;
    }
    if ( v5 )
    {
      if ( *(_WORD *)(v5 + 88) )
      {
        RtlpHpLfhPrivateSlotListCompact(a1, v5, &v7);
        if ( *(_WORD *)(v5 + 88) )
        {
          ++v3;
        }
      }
    }
    ++v1;
    --v4;
  }
  while ( v4 );
  return v3;
}
