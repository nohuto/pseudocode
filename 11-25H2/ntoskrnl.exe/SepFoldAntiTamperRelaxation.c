/*
 * XREFs of SepFoldAntiTamperRelaxation
 * Callers:
 *     SeConstructAntiTamperPolicy
 *     SepFoldAntiTamperRelaxationIfeo
 * Callees:
 *     <none>
 */

void __fastcall SepFoldAntiTamperRelaxation(_BYTE *a1, _BYTE *a2, char a3, char a4)
{
  if ( a3 )
  {
    if ( a4 )
    {
      *a1 = 1;
    }
    else
    {
      *a2 = 1;
    }
  }
}
