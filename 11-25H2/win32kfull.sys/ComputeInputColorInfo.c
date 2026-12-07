/*
 * XREFs of ComputeInputColorInfo
 * Callers:
 *     GetDstBFInfo
 *     SetupAAHeader
 * Callees:
 *     <none>
 */

char __fastcall ComputeInputColorInfo(__int64 a1, unsigned int a2, int a3, _BYTE *a4, __int64 a5)
{
  _BYTE *v6; // rbx
  int v7; // r9d
  __int64 (__fastcall *v8)(); // rax
  __int64 v9; // rdi
  __int64 v10; // r11
  __int64 v11; // rbp
  _BYTE *v12; // r8
  __int64 (__fastcall *v13)(); // rax
  __int64 v14; // rax
  __int64 v15; // r11
  __int64 v16; // rdx
  _BYTE *v17; // rcx
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // r11
  int v21; // r10d
  int v22; // edx
  int v23; // r9d
  char v24; // cl
  char v25; // r9
  char v26; // cl
  int v27; // ecx
  bool v28; // sf
  int v29; // edx
  __int64 v30; // rcx

  v6 = (_BYTE *)(a5 + 64);
  if ( a1 )
  {
    v7 = *(unsigned __int16 *)(a5 + 2);
    if ( *(_WORD *)(a5 + 2) )
    {
      v9 = BYTE1(SrcOrderTable[a3]);
      v10 = BYTE2(SrcOrderTable[a3]);
      v11 = HIBYTE(SrcOrderTable[a3]);
      v12 = *(_BYTE **)(a5 + 80);
      if ( *(_BYTE *)(a5 + 65) == 1 )
      {
        v13 = (__int64 (__fastcall *)())Input1BPPToAA24;
      }
      else
      {
        if ( *(_BYTE *)(a5 + 65) != 2 )
        {
          if ( *(_BYTE *)(a5 + 65) == 3 || *(unsigned __int8 *)(a5 + 65) == 254 )
          {
            v13 = Input8BPPToAA24;
            goto LABEL_13;
          }
          if ( *(unsigned __int8 *)(a5 + 65) != 255 )
          {
LABEL_14:
            v14 = v10;
            v15 = a2;
            v16 = v9 - v14;
            v17 = (_BYTE *)(v14 + a1);
            v18 = v11 - v14;
            do
            {
              v12[2] = v17[v16];
              v12[1] = *v17;
              LOBYTE(v8) = v17[v18];
              v17 += v15;
              *v12 = (_BYTE)v8;
              v12 += 4;
              --v7;
            }
            while ( v7 );
            return (char)v8;
          }
        }
        v13 = (__int64 (__fastcall *)())Input4BPPToAA24;
      }
LABEL_13:
      *(_QWORD *)(a5 + 16) = v13;
      goto LABEL_14;
    }
  }
  *(_QWORD *)(a5 + 16) = InputAABFDATAToAA24;
  if ( (*a4 & 1) != 0 )
  {
    *v6 |= 1u;
    *(_BYTE *)(a5 + 66) = a4[21];
    *(_BYTE *)(a5 + 67) = a4[22];
    LOBYTE(v8) = a4[23];
    *(_BYTE *)(a5 + 68) = (_BYTE)v8;
  }
  else
  {
    v8 = (__int64 (__fastcall *)())(a4 + 8);
    v19 = v6 - a4;
    v20 = 3LL;
    do
    {
      v21 = *((unsigned __int8 *)v8 - 4);
      v8 = (__int64 (__fastcall *)())((char *)v8 - 1);
      LOBYTE(v22) = 0;
      v23 = *(unsigned __int8 *)v8;
      if ( (unsigned __int8)v23 < 8u )
      {
        v27 = 8 - v23;
        v25 = -1 << (8 - v23);
        v28 = v21 - v27 < 0;
        v29 = v21 - v27;
        v26 = v21 - v27;
        if ( v28 )
        {
          v22 = -v29;
          v26 = 0;
        }
        else
        {
          LOBYTE(v22) = 0;
        }
      }
      else
      {
        v24 = v23 - 8;
        v25 = -1;
        v26 = v21 + v24;
      }
      *((_BYTE *)v8 + v19 - 3) = v25;
      *((_BYTE *)v8 + v19) = v22;
      *((_BYTE *)v8 + v19 + 3) = v26;
      --v20;
    }
    while ( v20 );
  }
  if ( a4[1] == 4 )
  {
    goto LABEL_26;
  }
  if ( a4[1] != 5 )
  {
    if ( a4[1] == 6 )
    {
      if ( (*(_BYTE *)a5 & 8) != 0 )
      {
        v30 = *(_QWORD *)(W32GetSessionState() + 112);
        LOBYTE(v8) = a4[20];
        if ( (_BYTE)v8 )
        {
          if ( (_BYTE)v8 == 4 )
          {
            *v6 |= 4u;
          }
        }
        else
        {
          *v6 |= 8u;
        }
        if ( !*(_DWORD *)(v30 + 80) )
        {
          v8 = InputPreMul32BPPToAA24;
          *(_QWORD *)(a5 + 16) = InputPreMul32BPPToAA24;
        }
      }
      *(_BYTE *)(a5 + 75) = 4;
      return (char)v8;
    }
    if ( (unsigned int)(unsigned __int8)a4[1] - 252 > 1 )
    {
      return (char)v8;
    }
LABEL_26:
    *(_BYTE *)(a5 + 75) = 2;
    return (char)v8;
  }
  if ( a4[20] == 4 )
  {
    *v6 |= 2u;
  }
  *(_BYTE *)(a5 + 75) = 3;
  return (char)v8;
}
