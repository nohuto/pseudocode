/*
 * XREFs of IntersectGetMaxSampleRate
 * Callers:
 *     IntersectFindBestMatch
 * Callees:
 *     <none>
 */

void __fastcall IntersectGetMaxSampleRate(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 v4; // r11
  unsigned int v5; // r10d

  v2 = *(_DWORD *)(a1 + 108);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 100) = 0;
    do
    {
      v5 = *(_DWORD *)(v4 + 4 * v3);
      if ( v5 <= a2 && v5 > *(_DWORD *)(a1 + 100) )
      {
        *(_DWORD *)(a1 + 100) = v5;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v2 );
  }
  else
  {
    if ( *(_DWORD *)(a1 + 80) < a2 )
    {
      a2 = *(_DWORD *)(a1 + 80);
    }
    *(_DWORD *)(a1 + 100) = a2;
  }
}
