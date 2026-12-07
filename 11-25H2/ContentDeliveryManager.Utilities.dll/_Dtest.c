/*
 * XREFs of _Dtest
 * Callers:
 *     _LDtest
 *     _Xp_addh
 *     _Xp_mulh
 * Callees:
 *     <none>
 */

__int16 __cdecl Dtest(double *a1)
{
  __int16 v1; // dx
  __int16 result; // ax

  v1 = *((_WORD *)a1 + 3) & 0x7FF0;
  if ( v1 == 32752 )
  {
    if ( (*((_BYTE *)a1 + 6) & 0xF) != 0 )
    {
      return 2;
    }
    if ( *((_WORD *)a1 + 2) )
    {
      return 2;
    }
    if ( *((_WORD *)a1 + 1) )
    {
      return 2;
    }
    result = 1;
    if ( *(_WORD *)a1 )
    {
      return 2;
    }
  }
  else
  {
    if ( (*((_WORD *)a1 + 3) & 0x7FFF) != 0 )
    {
      return (v1 != 0) - 2;
    }
    result = 0;
    if ( *((_WORD *)a1 + 2) || *((_WORD *)a1 + 1) || *(_WORD *)a1 )
    {
      return (v1 != 0) - 2;
    }
  }
  return result;
}
