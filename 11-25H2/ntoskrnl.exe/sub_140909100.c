/*
 * XREFs of sub_140909100
 * Callers:
 *     sub_1409080FC
 *     sub_1409084A4
 *     sub_14090885C
 *     sub_14090896C
 *     sub_140908C70
 *     sub_140908F90
 *     sub_1409B3000
 * Callees:
 *     <none>
 */

char __fastcall sub_140909100(_QWORD *a1, __int64 a2)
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
