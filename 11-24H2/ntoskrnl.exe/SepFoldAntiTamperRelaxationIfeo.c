/*
 * XREFs of SepFoldAntiTamperRelaxationIfeo
 * Callers:
 *     SeConstructAntiTamperPolicy
 * Callees:
 *     SepFoldAntiTamperRelaxation
 */

void __fastcall SepFoldAntiTamperRelaxationIfeo(_BYTE *a1, _BYTE *a2, char a3, char a4)
{
  char v6; // r9
  char v7; // r8

  v6 = 0;
  v7 = 0;
  if ( a3 == 1 )
  {
    v6 = a4 == 0;
LABEL_5:
    v7 = 1;
    goto LABEL_6;
  }
  if ( a3 == 2 )
  {
    v6 = a4 != 0;
    goto LABEL_5;
  }
LABEL_6:
  SepFoldAntiTamperRelaxation(a1, a2, v7, v6);
}
