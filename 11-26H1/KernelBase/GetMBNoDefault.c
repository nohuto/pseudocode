/*
 * XREFs of GetMBNoDefault @ 0x18002A4F0
 * Callers:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

__int64 __fastcall GetMBNoDefault(_QWORD *a1, _WORD *a2, unsigned __int64 a3, _BYTE *a4, int a5, __int16 a6)
{
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v9; // r8
  unsigned __int64 v11; // rbx
  int j; // r8d
  __int64 v13; // rax
  __int16 v15; // cx
  __int64 v16; // rax
  unsigned __int16 v17; // r8
  __int16 v18; // cx
  unsigned int v19; // r8d
  int v20; // eax
  int i; // ebx
  unsigned int v22; // ecx
  __int64 v23; // rbp
  __int64 v24; // r14
  __int64 v25; // rcx
  __int16 v26; // cx
  __int64 v27; // rbx
  __int16 v28; // bp
  int v29; // r9d
  __int64 v30; // r14
  __int64 v31; // rcx

  LODWORD(v6) = 0;
  v7 = a1[7];
  v9 = a1[2];
  if ( a5 )
  {
    v11 = (unsigned __int64)&a4[a5];
    if ( *(_WORD *)(v9 + 2) == 1 )
    {
      v6 = (__int64)(a3 - (_QWORD)a2) >> 1;
      if ( a5 < (__int64)(int)v6 )
        LODWORD(v6) = a5;
      if ( (a6 & 0x400) != 0 )
      {
        for ( i = v6; i > 0; --i )
        {
          v22 = *(unsigned __int8 *)(v7 + (unsigned __int16)*a2);
          *a4 = v22;
          if ( *(_WORD *)(a1[3] + 2LL * v22) != *a2 )
            *a4 = *(_BYTE *)(a1[2] + 4LL);
          ++a2;
          ++a4;
        }
      }
      else
      {
        for ( j = v6; j > 0; *(a4 - 1) = *(_BYTE *)(v7 + v13) )
        {
          v13 = (unsigned __int16)*a2;
          ++a4;
          ++a2;
          --j;
        }
      }
LABEL_8:
      if ( (unsigned __int64)a2 < a3 )
      {
LABEL_9:
        SetLastError_0(0x7Au);
        return 0LL;
      }
      return (unsigned int)v6;
    }
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v6;
    if ( (a6 & 0x400) == 0 )
    {
      while ( (unsigned __int64)a4 < v11 )
      {
        v15 = *(_WORD *)(v7 + 2LL * (unsigned __int16)*a2);
        if ( HIBYTE(v15) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v11 )
            goto LABEL_8;
          *a4 = HIBYTE(v15);
          v16 = 2LL;
          a4[1] = *(_BYTE *)(v7 + 2LL * (unsigned __int16)*a2);
        }
        else
        {
          *a4 = v15;
          v16 = 1LL;
        }
        ++a2;
        LODWORD(v6) = v16 + v6;
        a4 += v16;
        if ( (unsigned __int64)a2 >= a3 )
          return (unsigned int)v6;
      }
      goto LABEL_9;
    }
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v11 )
        goto LABEL_9;
      v17 = *(_WORD *)(v7 + 2LL * (unsigned __int16)*a2);
      v18 = HIBYTE(v17);
      if ( HIBYTE(v17) )
      {
        if ( (unsigned __int64)(a4 + 1) >= v11 )
          goto LABEL_8;
        *a4 = HIBYTE(v17);
        v23 = *(unsigned __int8 *)(v7 + 2LL * (unsigned __int16)*a2);
        a4[1] = v23;
        v19 = 2;
        v24 = a1[6];
        if ( !v24 )
          goto LABEL_23;
        v25 = *(unsigned __int16 *)(v24 + 2LL * (unsigned __int8)v18);
        if ( !(_WORD)v25 || *(_WORD *)(v24 + 2 * (v23 + v25)) == *a2 )
          goto LABEL_23;
      }
      else
      {
        *a4 = v17;
        if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v17) == *a2 )
          goto LABEL_22;
      }
      v26 = *(_WORD *)(a1[2] + 4LL);
      if ( !HIBYTE(v26) )
      {
        *a4 = v26;
LABEL_22:
        v19 = 1;
        goto LABEL_23;
      }
      if ( (unsigned __int64)(a4 + 1) >= v11 )
        goto LABEL_8;
      a4[1] = v26;
      v19 = 2;
      *a4 = HIBYTE(v26);
LABEL_23:
      ++a2;
      a4 += v19;
      LODWORD(v6) = v19 + v6;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v6;
    }
  }
  if ( *(_WORD *)(v9 + 2) == 1 )
    return (unsigned int)((__int64)(a3 - (_QWORD)a2) >> 1);
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v6;
  if ( (a6 & 0x400) != 0 )
  {
    while ( 1 )
    {
      v27 = (unsigned __int16)*a2;
      v28 = *(_WORD *)(v7 + 2 * v27);
      if ( HIBYTE(v28) )
      {
        v30 = a1[6];
        v29 = 2;
        if ( !v30 )
          goto LABEL_49;
        v31 = *(unsigned __int16 *)(v30 + 2LL * HIBYTE(v28));
        if ( !(_WORD)v31 || *(_WORD *)(v30 + 2 * ((unsigned __int8)v28 + v31)) == (_WORD)v27 )
          goto LABEL_49;
      }
      else if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v28) == (_WORD)v27 )
      {
        goto LABEL_48;
      }
      if ( HIBYTE(*(_WORD *)(v9 + 4)) )
      {
        v29 = 2;
        goto LABEL_49;
      }
LABEL_48:
      v29 = 1;
LABEL_49:
      LODWORD(v6) = v29 + v6;
      if ( (unsigned __int64)++a2 >= a3 )
        return (unsigned int)v6;
    }
  }
  do
  {
    if ( HIBYTE(*(_WORD *)(v7 + 2LL * (unsigned __int16)*a2)) )
      v20 = 2;
    else
      v20 = 1;
    LODWORD(v6) = v20 + v6;
    ++a2;
  }
  while ( (unsigned __int64)a2 < a3 );
  return (unsigned int)v6;
}
