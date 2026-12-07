/*
 * XREFs of ApiSetpGetContractKeyInfo
 * Callers:
 *     ApiSetpResolveHost
 *     ApiSetQuerySchemaInfo2_V7
 *     ApiSetQuerySchemaInfo_V7
 * Callees:
 *     <none>
 */

char __fastcall ApiSetpGetContractKeyInfo(_QWORD *a1, unsigned __int16 a2, char a3, __int64 a4)
{
  unsigned __int16 v4; // r10
  char v7; // cl
  unsigned __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r12
  _BYTE *v13; // r12
  char v14; // r13
  char v15; // bp
  unsigned __int16 v16; // r14
  unsigned int v17; // ebx
  unsigned __int16 v18; // r8
  char v19; // r11
  char i; // cl
  __int64 v21; // rdi
  unsigned int v22; // ecx
  _BYTE *v23; // rcx
  _BYTE *v24; // rcx
  __int64 v25; // rcx
  char v26; // bl
  char *v27; // rcx
  char v28; // r10
  char v29; // r11
  __int16 v30; // r8

  v4 = a2;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( a2 < 5u )
  {
    return 0;
  }
  v7 = 0;
  if ( a3 )
  {
    if ( (unsigned __int16)(2 * a2) < 8u )
    {
      goto LABEL_13;
    }
    v8 = *a1 & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v8 != 0x2D004900500041LL )
    {
      v9 = v8 == 0x2D005400580045LL;
      goto LABEL_11;
    }
    goto LABEL_12;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( *((_BYTE *)a1 + v10) );
  if ( (unsigned __int64)(v10 - 4) <= 0xFFFB )
  {
    v11 = *(_DWORD *)a1 & 0xFFDFDFDF;
    if ( v11 != *(_QWORD *)"API-" )
    {
      v9 = v11 == *(_QWORD *)"EXT-";
LABEL_11:
      if ( !v9 )
      {
        goto LABEL_13;
      }
    }
LABEL_12:
    v7 = 1;
  }
LABEL_13:
  if ( v7 )
  {
    *(_QWORD *)a4 = a1;
    v12 = 2LL * a2;
    *(_WORD *)(a4 + 8) = a2;
    if ( !a3 )
    {
      v12 = a2;
    }
    *(_BYTE *)(a4 + 10) = a3;
    v13 = (char *)a1 + v12;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 1;
    v18 = a2;
LABEL_17:
    v19 = 0;
    while ( 2 )
    {
      for ( i = 1; ; i = 0 )
      {
        if ( v18 <= 1u )
        {
          return 0;
        }
        --v18;
        v21 = (a3 != 0) + 1LL;
        v13 -= v21;
        if ( *v13 == 45 )
        {
          break;
        }
        if ( *v13 == 126 )
        {
          if ( v15 )
          {
            return 0;
          }
          *(_WORD *)(a4 + 18) = v4;
          *(_DWORD *)(a4 + 12) = 2;
          *(_WORD *)(a4 + 22) = v4 - v18 - 1;
          goto LABEL_42;
        }
        if ( *v13 == 46 )
        {
          if ( !v15 && !v14 )
          {
            v4 = v18;
            v14 = 1;
            goto LABEL_17;
          }
          return 0;
        }
        if ( (unsigned __int8)(*v13 - 48) > 9u )
        {
          v19 = 0;
        }
        else if ( i )
        {
          v17 = 10;
          v16 = (unsigned __int8)*v13 - 48;
          v19 = 1;
        }
        else if ( v19 )
        {
          v22 = v16 + v17 * ((unsigned __int8)*v13 - 48);
          if ( v22 > 0xFFFF )
          {
            return 0;
          }
          v17 *= 10;
          v16 = v22;
          if ( v17 > 0xFFFF )
          {
            v17 = 0x10000;
          }
        }
      }
      if ( v19 )
      {
        if ( !v15 )
        {
          v19 = 0;
          *(_WORD *)(a4 + 24) = v16;
          v16 = 0;
          *(_DWORD *)(a4 + 12) = 3;
          *(_WORD *)(a4 + 18) = v18;
          v15 = 1;
          continue;
        }
      }
      else
      {
        *(_DWORD *)(a4 + 12) = 1;
        v18 = v4;
        *(_WORD *)(a4 + 18) = v4;
      }
      break;
    }
LABEL_42:
    *(_WORD *)(a4 + 20) = v18;
    if ( v18 > 7u )
    {
      v23 = (char *)a1 + (-(__int64)(a3 != 0) & 4) + 4;
      if ( ((*v23 - 77) & 0xDF) == 0 )
      {
        v24 = &v23[v21];
        if ( ((*v24 - 83) & 0xDF) == 0 && v24[v21] == 45 )
        {
          *(_DWORD *)(a4 + 26) = 393220;
        }
      }
    }
    v25 = 2LL * *(unsigned __int16 *)(a4 + 20);
    if ( !a3 )
    {
      v25 = *(unsigned __int16 *)(a4 + 20);
    }
    v26 = 0;
    v27 = (char *)a1 + v25;
    v28 = 0;
    while ( v18 > 4u )
    {
      v27 -= v21;
      --v18;
      v29 = *v27;
      if ( (unsigned __int8)(*v27 - 48) > 9u )
      {
        if ( v26 )
        {
          if ( ((v29 - 76) & 0xDF) == 0 )
          {
            v30 = v18 - 1;
            if ( v27[-v21] == 45 )
            {
              *(_WORD *)(a4 + 30) = v30;
              *(_WORD *)(a4 + 32) = v30 + (v28 != 0) + 1;
            }
          }
        }
        return 1;
      }
      if ( !v26 && v29 == 49 )
      {
        v28 = 1;
      }
      v26 = 1;
    }
    return 1;
  }
  return 0;
}
