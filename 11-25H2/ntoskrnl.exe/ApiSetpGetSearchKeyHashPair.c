/*
 * XREFs of ApiSetpGetSearchKeyHashPair
 * Callers:
 *     ApiSetpInsertHashEntry
 *     ApiSetpSearchForSectionIndex_V7
 * Callees:
 *     <none>
 */

int *__fastcall ApiSetpGetSearchKeyHashPair(__int64 a1, _BYTE *a2, __int64 a3, char a4, int *a5, int *a6)
{
  char v6; // r11
  int v8; // r13d
  int v9; // edi
  int v10; // ebx
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // r8
  _BYTE *v13; // rbp
  unsigned __int16 v14; // ax
  unsigned int v15; // r12d
  unsigned int v16; // r15d
  unsigned int v17; // esi
  unsigned __int8 *v18; // r9
  unsigned int v19; // edx
  bool v20; // cl
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned __int8 v23; // al
  unsigned __int8 v24; // cl
  bool v25; // zf
  int v26; // ecx
  int *result; // rax
  int v28; // ecx
  unsigned __int8 v30; // [rsp+50h] [rbp+20h]

  v6 = *(_BYTE *)(a1 + 2);
  v8 = (unsigned __int8)a2[11];
  v9 = 0;
  v30 = a2[10];
  v10 = 0;
  v11 = (unsigned __int16 *)(a3 + 20);
  v12 = (unsigned __int16 *)(a3 + 18);
  v13 = a2;
  if ( (a2[9] & 2) != 0 )
  {
    v14 = *v11;
  }
  else
  {
    v14 = *v12;
  }
  v15 = v14;
  if ( !a4 )
  {
    v11 = v12;
  }
  v16 = *v11;
  v17 = v16;
  if ( v14 > v16 )
  {
    v17 = v14;
  }
  v18 = (unsigned __int8 *)(*(_QWORD *)a3 + *(unsigned __int16 *)(a3 + 16));
  v19 = 0;
  if ( (v6 & 0x10) != 0 )
  {
    v19 = 4;
    v18 += *(_BYTE *)(a3 + 10) != 0 ? 8LL : 4LL;
  }
  if ( v19 < v17 )
  {
    do
    {
      v20 = 0;
      if ( (v6 & 8) == 0 )
      {
        goto LABEL_19;
      }
      v21 = *(unsigned __int16 *)(a3 + 26);
      if ( (_WORD)v21 && v19 >= v21 )
      {
        v20 = v19 <= *(unsigned __int16 *)(a3 + 28);
      }
      v22 = *(unsigned __int16 *)(a3 + 30);
      if ( (!(_WORD)v22 || v19 < v22 || v19 > *(unsigned __int16 *)(a3 + 32)) && !v20 )
      {
LABEL_19:
        v23 = *v18;
        v24 = *v18;
        if ( *v18 >= 0x41u && v23 <= 0x5Au )
        {
          v24 = v23 + 32;
        }
        if ( v19 < v15 )
        {
          v9 = v24 + v30 * v9;
        }
        if ( v19 < v16 )
        {
          v10 = v24 + v8 * v10;
        }
      }
      v18 += (*(_BYTE *)(a3 + 10) != 0) + 1;
      ++v19;
    }
    while ( v19 < v17 );
    v13 = a2;
  }
  v25 = (v13[9] & 4) == 0;
  v26 = (unsigned __int8)v9;
  if ( (v13[9] & 4) == 0 )
  {
    v26 = v9;
  }
  *a5 = v26;
  result = a6;
  v28 = (unsigned __int8)v10;
  if ( v25 )
  {
    v28 = v10;
  }
  *a6 = v28;
  return result;
}
