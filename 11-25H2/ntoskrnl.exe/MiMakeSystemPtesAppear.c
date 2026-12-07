/*
 * XREFs of MiMakeSystemPtesAppear
 * Callers:
 *     MiReservePtes
 * Callees:
 *     MiEmptyPteBins
 *     MiPteBinsNeedTrimming
 */

__int64 __fastcall MiMakeSystemPtesAppear(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  unsigned int v3; // edi
  bool v8; // zf

  v3 = 0;
  if ( !*a3 )
  {
    *a3 = 1;
    if ( MiEmptyPteBins(a1, a2, 2u) )
    {
      return 1LL;
    }
  }
  if ( *a3 == 1 )
  {
    v8 = (_WORD)KeNumberNodes == 1;
    *a3 = 2;
    if ( v8 )
    {
      goto LABEL_6;
    }
    if ( MiEmptyPteBins(a1, a2, 0) )
    {
      return 1LL;
    }
  }
  if ( *a3 != 2 )
  {
    goto LABEL_8;
  }
LABEL_6:
  if ( !(unsigned int)MiPteBinsNeedTrimming(a1) )
  {
    *a3 = 3;
    goto LABEL_8;
  }
  *a3 = 4;
  if ( MiEmptyPteBins(a1, a2, 3u) )
  {
    return 1LL;
  }
LABEL_8:
  if ( *a3 == 4 )
  {
    if ( (_WORD)KeNumberNodes == 1 )
    {
      *a3 = 6;
      return 0LL;
    }
  }
  else if ( *a3 != 3 )
  {
    return 0LL;
  }
  *a3 = 5;
  if ( !(unsigned int)MiPteBinsNeedTrimming(a1) )
  {
    return 0LL;
  }
  *a3 = 6;
  LOBYTE(v3) = MiEmptyPteBins(a1, a2, 1u) != 0;
  return v3;
}
