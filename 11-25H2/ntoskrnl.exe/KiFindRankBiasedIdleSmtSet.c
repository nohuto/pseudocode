/*
 * XREFs of KiFindRankBiasedIdleSmtSet
 * Callers:
 *     KiChooseTargetProcessor
 *     KiSearchForNewThreadsOnTarget
 *     KiSelectIdleProcessor
 *     KiTryLocalThreadSchedule
 * Callees:
 *     <none>
 */

char __fastcall KiFindRankBiasedIdleSmtSet(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  int v4; // r10d
  unsigned __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax

  v2 = 0LL;
  v3 = *a2 & *(_QWORD *)(a1 + 16);
  if ( !v3 )
  {
    return 0;
  }
  v4 = *(unsigned __int16 *)(a1 + 136) << 6;
  do
  {
    _BitScanForward64(&v5, v3);
    v6 = 1LL << v5;
    v3 ^= 1LL << v5;
    v7 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + (unsigned int)(v4 + v5)));
    v8 = *(_QWORD *)(v7 + 36448) & ~*(_QWORD *)(v7 + 200);
    if ( (v3 & v8) == v8 )
    {
      v3 ^= v8;
    }
    else
    {
      _BitScanForward64(&v9, v8);
      if ( (*(_DWORD *)(*((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + (unsigned int)(v4 + v9)))
                      + 236LL) & 0x200) != 0 )
      {
        v2 |= v6;
      }
    }
  }
  while ( v3 );
  if ( !v2 )
  {
    return 0;
  }
  *a2 = v2;
  return 1;
}
