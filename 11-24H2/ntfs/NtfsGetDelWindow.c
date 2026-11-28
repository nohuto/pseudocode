/*
 * XREFs of NtfsGetDelWindow @ 0x140204860
 * Callers:
 *     NtfsLookupCachedLcn @ 0x140204BD0 (NtfsLookupCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x14021D710 (NtfsLookupCachedLcnInTier.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetDelWindow(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        char a4,
        unsigned __int16 *a5)
{
  char v5; // di
  int v6; // esi
  unsigned __int16 v7; // r10
  __int16 v8; // r11
  __int64 v9; // r9
  unsigned __int16 v10; // dx
  unsigned int v11; // eax
  unsigned __int16 v13; // r11
  _WORD *v14; // rcx
  int v15; // eax

  v5 = 0;
  v6 = a2;
  v7 = 0;
  if ( a4 )
  {
    v8 = *(_WORD *)(a1 + 64);
    v9 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v8 = *(_WORD *)(a1 + 66);
    v9 = *(_QWORD *)(a1 + 40);
  }
  if ( !v8 )
    return 0LL;
  v10 = v8 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = (v10 + (unsigned int)v7) >> 1;
      if ( a3 >= *(_WORD *)(v9 + 4LL * (unsigned __int16)v11) )
        break;
      if ( v7 == v10 )
        goto LABEL_12;
      v10 = (v10 + (unsigned int)v7) >> 1;
    }
    if ( a3 <= *(_WORD *)(v9 + 4LL * (unsigned __int16)v11 + 2) )
      break;
    v7 = v11 + 1;
    if ( (unsigned __int16)(v11 + 1) > v10 )
      goto LABEL_12;
  }
  v5 = 1;
  v7 = (v10 + (unsigned int)v7) >> 1;
LABEL_12:
  if ( v7 == v8 )
  {
    v7 = v8 - 1;
  }
  else if ( v7 && !v5 )
  {
    v13 = v7 - 1;
    v14 = (_WORD *)(v9 + 4LL * v7);
    v15 = (unsigned __int16)*(v14 - 1);
    if ( (unsigned __int16)v6 > (unsigned __int16)v15 && (unsigned __int16)(*v14 - a3) <= v6 - v15 )
      v13 = v7;
    v7 = v13;
  }
  if ( a5 )
    *a5 = v7;
  return v9 + 4LL * v7;
}
