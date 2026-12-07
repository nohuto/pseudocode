/*
 * XREFs of sub_14090C1D0
 * Callers:
 *     sub_14090B22C
 *     sub_14090B5D4
 *     sub_14090B98C
 *     sub_14090BA9C
 *     sub_14090BDA0
 *     sub_14090C0C0
 *     sub_1409B6390
 * Callees:
 *     <none>
 */

char __fastcall sub_14090C1D0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      return a2 - *a1;
    }
    else
    {
      LOBYTE(v2) = -1;
    }
  }
  else
  {
    LOBYTE(v2) = a2 != 0;
  }
  return v2;
}
