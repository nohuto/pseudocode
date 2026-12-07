/*
 * XREFs of ApiSetpGetSearchKeyHashPair
 * Callers:
 *     ApiSetpSearchForSectionIndex_V7
 * Callees:
 *     <none>
 */

int *__fastcall ApiSetpGetSearchKeyHashPair(__int64 a1, _BYTE *a2, __int64 a3, char a4, int *a5, int *a6)
{
  char v6; // r10
  unsigned __int16 *v7; // rax
  int v9; // ebx
  int v10; // r11d
  unsigned __int16 v11; // dx
  unsigned int v12; // r15d
  unsigned int v13; // edx
  unsigned int v14; // r14d
  unsigned int v15; // edi
  unsigned __int8 *v16; // r9
  bool v17; // cl
  unsigned __int8 v18; // al
  bool v19; // zf
  int v20; // ecx
  int *result; // rax
  int v22; // ecx

  v6 = *(_BYTE *)(a1 + 2);
  v7 = (unsigned __int16 *)(a3 + 20);
  v9 = 0;
  v10 = 0;
  if ( (a2[9] & 2) != 0 )
  {
    v11 = *v7;
  }
  else
  {
    v11 = *(_WORD *)(a3 + 18);
  }
  v12 = v11;
  v13 = 0;
  if ( !a4 )
  {
    v7 = (unsigned __int16 *)(a3 + 18);
  }
  v14 = *v7;
  v15 = v14;
  if ( v12 > v14 )
  {
    v15 = v12;
  }
  v16 = (unsigned __int8 *)(*(_QWORD *)a3 + *(unsigned __int16 *)(a3 + 16));
  if ( (v6 & 0x10) != 0 )
  {
    v13 = 4;
    v16 += *(_BYTE *)(a3 + 10) != 0 ? 8LL : 4LL;
  }
  for ( ; v13 < v15; ++v13 )
  {
    v17 = 0;
    if ( (v6 & 8) == 0 )
    {
      goto LABEL_19;
    }
    if ( *(_WORD *)(a3 + 26) && v13 >= *(unsigned __int16 *)(a3 + 26) )
    {
      v17 = v13 <= *(unsigned __int16 *)(a3 + 28);
    }
    if ( (!*(_WORD *)(a3 + 30) || v13 < *(unsigned __int16 *)(a3 + 30) || v13 > *(unsigned __int16 *)(a3 + 32)) && !v17 )
    {
LABEL_19:
      v18 = *v16;
      if ( *v16 >= 0x41u && v18 <= 0x5Au )
      {
        v18 += 32;
      }
      if ( v13 < v12 )
      {
        v9 = v18 + (unsigned __int8)a2[10] * v9;
      }
      if ( v13 < v14 )
      {
        v10 = v18 + (unsigned __int8)a2[11] * v10;
      }
    }
    v16 += (*(_BYTE *)(a3 + 10) != 0) + 1;
  }
  v19 = (a2[9] & 4) == 0;
  v20 = (unsigned __int8)v9;
  if ( (a2[9] & 4) == 0 )
  {
    v20 = v9;
  }
  *a5 = v20;
  result = a6;
  v22 = (unsigned __int8)v10;
  if ( v19 )
  {
    v22 = v10;
  }
  *a6 = v22;
  return result;
}
