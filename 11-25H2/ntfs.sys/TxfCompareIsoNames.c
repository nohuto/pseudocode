/*
 * XREFs of TxfCompareIsoNames
 * Callers:
 *     TxfFilterDirectoryQuery
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareIsoNames(_RTL_AVL_TABLE *Table, _QWORD *FirstStruct, _QWORD *SecondStruct)
{
  unsigned __int16 v3; // r11
  __int16 v4; // ax
  char *v5; // rsi
  unsigned __int16 v6; // r9
  __int16 v7; // ax
  char *v8; // r14
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // ebp
  __int64 v12; // r15
  unsigned int v13; // r8d
  __int64 i; // rbx
  __int64 v15; // rdi
  __int64 v16; // r10
  int v17; // eax
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  __int64 j; // r10
  __int64 v22; // rbx
  unsigned __int16 v23; // di

  v3 = 2 * *((unsigned __int8 *)FirstStruct + 2);
  v4 = *(_WORD *)FirstStruct & 3;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v5 = (char *)(FirstStruct + 2);
    }
    else if ( v4 == 2 )
    {
      v5 = (char *)FirstStruct + 102;
    }
    else
    {
      v5 = 0LL;
    }
  }
  else
  {
    v5 = (char *)FirstStruct[1];
  }
  v6 = 2 * *((unsigned __int8 *)SecondStruct + 2);
  v7 = *(_WORD *)SecondStruct & 3;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v8 = (char *)(SecondStruct + 2);
    }
    else if ( v7 == 2 )
    {
      v8 = (char *)SecondStruct + 102;
    }
    else
    {
      v8 = 0LL;
    }
  }
  else
  {
    v8 = (char *)SecondStruct[1];
  }
  v9 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Table->TableContext + 8) + 40LL) + 16LL);
  v10 = v3;
  v11 = *(_DWORD *)(v9 + 780);
  v12 = *(_QWORD *)(v9 + 784);
  if ( v3 >= v6 )
  {
    v10 = v6;
  }
  v13 = v10 >> 1;
  for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
  {
    v15 = *(unsigned __int16 *)&v8[2 * i];
    v16 = *(unsigned __int16 *)&v5[2 * i];
    if ( (unsigned int)v15 < v11 )
    {
      LOWORD(v15) = *(_WORD *)(v12 + 2 * v15);
    }
    if ( (unsigned int)v16 < v11 )
    {
      LOWORD(v16) = *(_WORD *)(v12 + 2 * v16);
    }
    if ( (unsigned __int16)v16 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v16) & 8) != 0 )
    {
      goto LABEL_18;
    }
    if ( (unsigned __int16)v16 > (unsigned __int16)v15 )
    {
      v17 = 1;
      goto LABEL_19;
    }
    if ( (unsigned __int16)v16 < (unsigned __int16)v15 )
    {
      goto LABEL_18;
    }
  }
  if ( v3 < v6 )
  {
LABEL_18:
    v17 = -1;
    goto LABEL_19;
  }
  if ( v3 <= v6 )
  {
    v17 = 0;
  }
  else
  {
    if ( *(unsigned __int16 *)&v5[2 * i] < 0x40u
      && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int16 *)&v5[2 * i]) & 8) != 0 )
    {
      goto LABEL_18;
    }
    v17 = 1;
  }
LABEL_19:
  if ( (*(_WORD *)FirstStruct & 4) == 0 && !v17 )
  {
    v19 = v3;
    if ( v3 >= v6 )
    {
      v19 = v6;
    }
    v20 = v19 >> 1;
    for ( j = 0LL; (unsigned int)j < v20; j = (unsigned int)(j + 1) )
    {
      v22 = *(unsigned __int16 *)&v5[2 * j];
      v23 = *(_WORD *)&v8[2 * j];
      if ( (unsigned int)v22 < 0x40 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v22) & 8) != 0 )
      {
        goto LABEL_39;
      }
      if ( (unsigned __int16)v22 > v23 )
      {
        goto LABEL_42;
      }
      if ( (unsigned __int16)v22 < v23 )
      {
        goto LABEL_39;
      }
    }
    if ( v3 < v6 )
    {
LABEL_39:
      v17 = -1;
      return dword_1400676C4[v17];
    }
    if ( v3 <= v6 )
    {
      v17 = 0;
    }
    else
    {
      if ( *(unsigned __int16 *)&v5[2 * j] < 0x40u
        && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int16 *)&v5[2 * j]) & 8) != 0 )
      {
        goto LABEL_39;
      }
LABEL_42:
      v17 = 1;
    }
  }
  return dword_1400676C4[v17];
}
