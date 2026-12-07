/*
 * XREFs of HvlReadPerformanceStateCounters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HvlReadPerformanceStateCounters(unsigned int a1, unsigned int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // r11
  unsigned int v5; // r10d
  __int128 *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int i; // eax

  v4 = a2;
  if ( a2 < 2 )
  {
    v5 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    if ( a1 < v5 && (v6 = (__int128 *)((char *)HvlpLogicalProcessorRegions + 104 * a1), *((_DWORD *)v6 + 1) == a1) )
    {
LABEL_4:
      if ( v6 )
      {
LABEL_5:
        _mm_lfence();
        v7 = *((_QWORD *)v6 + 3);
        v8 = *((unsigned int *)&xmmword_140E3EF50 + 2 * v4 + 7);
        *a3 = *(_QWORD *)(v7 + 8LL * *((unsigned int *)&xmmword_140E3EF50 + 2 * v4 + 6));
        *a4 = *(_QWORD *)(v7 + 8 * v8);
        return;
      }
    }
    else
    {
      v6 = (__int128 *)HvlpLogicalProcessorRegions;
      for ( i = 0; i < v5; ++i )
      {
        if ( *((_DWORD *)v6 + 1) == a1 )
        {
          goto LABEL_4;
        }
        v6 = (__int128 *)((char *)v6 + 104);
      }
      if ( !a1 )
      {
        v6 = &xmmword_140E3EEE0;
        goto LABEL_5;
      }
    }
  }
  *a3 = 0LL;
  *a4 = 0LL;
}
