/*
 * XREFs of EraBubbleSort @ 0x180140E2C
 * Callers:
 *     BuildCalEraFromReg @ 0x18010BAFC (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall EraBubbleSort(unsigned __int16 *a1)
{
  unsigned __int16 v1; // r10
  __int16 v2; // r11
  unsigned __int16 result; // ax
  _WORD *v4; // rdx
  _WORD *v5; // r8
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // bx
  bool v8; // cc
  unsigned __int16 v9; // bx

  v1 = *a1;
  do
  {
    v2 = 1;
    result = 1;
    if ( v1 > 1u )
    {
      while ( 1 )
      {
        v4 = *(_WORD **)&a1[4 * result];
        if ( !v4 )
          goto LABEL_12;
        v5 = *(_WORD **)&a1[4 * result + 4];
        if ( !v5 )
          goto LABEL_12;
        v6 = v5[2];
        if ( v4[2] == v6 )
          break;
        if ( v4[2] <= v6 )
          goto LABEL_11;
LABEL_12:
        if ( ++result >= v1 )
          goto LABEL_13;
      }
      v7 = v5[3];
      v8 = v4[3] <= v7;
      if ( v4[3] == v7 )
      {
        v9 = v5[4];
        v8 = v4[4] <= v9;
        if ( v4[4] == v9 )
          goto LABEL_12;
      }
      if ( !v8 )
        goto LABEL_12;
LABEL_11:
      *(_QWORD *)&a1[4 * result] = v5;
      v2 = result;
      *(_QWORD *)&a1[4 * result + 4] = v4;
      goto LABEL_12;
    }
LABEL_13:
    v1 = v2;
  }
  while ( (unsigned __int16)v2 > 1u );
  return result;
}
