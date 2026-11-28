/*
 * XREFs of GetMBNoDefault @ 0x180042CB0
 * Callers:
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

__int64 __fastcall GetMBNoDefault(_QWORD *a1, _WORD *a2, unsigned __int64 a3, unsigned __int8 *a4, int a5, __int16 a6)
{
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v9; // r8
  unsigned __int64 v11; // rbx
  int j; // r8d
  __int64 v13; // rax
  __int16 v15; // cx
  __int64 v16; // rax
  __int16 v17; // cx
  unsigned int v18; // ebp
  int v19; // eax
  int i; // ebx
  unsigned int v21; // ecx
  int v22; // ecx
  __int16 v23; // cx
  __int64 v24; // r8
  __int64 v25; // rax
  __int16 v26; // bx
  __int64 v27; // r14
  char v28; // bp
  int v29; // r9d
  __int64 v30; // rcx
  __int64 v31; // r15
  __int64 v32; // rax

  LODWORD(v6) = 0;
  v7 = a1[7];
  v9 = a1[2];
  if ( a5 )
  {
    v11 = (unsigned __int64)&a4[a5];
    if ( *(_WORD *)(v9 + 2) == 1 )
    {
      v6 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
      if ( a5 < v6 )
        LODWORD(v6) = a5;
      if ( (a6 & 0x400) != 0 )
      {
        for ( i = v6; i > 0; --i )
        {
          v21 = *(unsigned __int8 *)((unsigned __int16)*a2 + v7);
          *a4 = v21;
          if ( *(_WORD *)(a1[3] + 2LL * v21) != *a2 )
            *a4 = *(_BYTE *)(a1[2] + 4LL);
          ++a2;
          ++a4;
        }
      }
      else
      {
        for ( j = v6; j > 0; *(a4 - 1) = *(_BYTE *)(v13 + v7) )
        {
          v13 = (unsigned __int16)*a2;
          ++a4;
          ++a2;
          --j;
        }
      }
LABEL_18:
      if ( (unsigned __int64)a2 < a3 )
      {
LABEL_19:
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
          if ( (unsigned __int64)(a4 + 1) < v11 )
          {
            *a4 = HIBYTE(v15);
            a4[1] = *(_BYTE *)(v7 + 2LL * (unsigned __int16)*a2);
            v16 = 2LL;
          }
          else
          {
            v16 = 0LL;
          }
          if ( !(_DWORD)v16 )
            goto LABEL_18;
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
      goto LABEL_19;
    }
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v11 )
        goto LABEL_19;
      v17 = *(_WORD *)(v7 + 2LL * (unsigned __int16)*a2);
      if ( !HIBYTE(v17) )
        break;
      if ( (unsigned __int64)(a4 + 1) >= v11 )
      {
        v22 = 0;
      }
      else
      {
        *a4 = HIBYTE(v17);
        a4[1] = *(_BYTE *)(v7 + 2LL * (unsigned __int16)*a2);
        v22 = 2;
      }
      v18 = v22;
      if ( v22 == 2 )
      {
        v24 = a1[6];
        if ( !v24 )
          goto LABEL_25;
        v25 = *(unsigned __int16 *)(v24 + 2LL * *a4);
        if ( !(_WORD)v25 || *(_WORD *)(v24 + 2 * (v25 + a4[1])) == *a2 )
          goto LABEL_25;
LABEL_45:
        v23 = *(_WORD *)(a1[2] + 4LL);
        if ( !HIBYTE(v23) )
        {
          *a4 = v23;
          v18 = 1;
          goto LABEL_25;
        }
        if ( (unsigned __int64)(a4 + 1) >= v11 )
          goto LABEL_18;
        *a4 = HIBYTE(v23);
        v18 = 2;
        a4[1] = v23;
      }
      if ( !v18 )
        goto LABEL_18;
LABEL_25:
      ++a2;
      a4 += v18;
      LODWORD(v6) = v18 + v6;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v6;
    }
    *a4 = v17;
    v18 = 1;
    if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v17) == *a2 )
      goto LABEL_25;
    goto LABEL_45;
  }
  if ( *(_WORD *)(v9 + 2) == 1 )
    return (unsigned int)((__int64)(a3 - (_QWORD)a2) >> 1);
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v6;
  if ( (a6 & 0x400) != 0 )
  {
    LOBYTE(v26) = 0;
    while ( 1 )
    {
      v27 = (unsigned __int16)*a2;
      v28 = v26;
      v26 = *(_WORD *)(v7 + 2 * v27);
      if ( HIBYTE(v26) )
        break;
      v29 = 1;
      v30 = (unsigned __int8)v26;
      LOBYTE(v26) = v28;
      if ( *(_WORD *)(a1[3] + 2 * v30) != (_WORD)v27 )
        goto LABEL_62;
LABEL_57:
      LODWORD(v6) = v29 + v6;
      if ( (unsigned __int64)++a2 >= a3 )
        return (unsigned int)v6;
    }
    v31 = a1[6];
    v29 = 2;
    if ( !v31 )
      goto LABEL_57;
    v32 = *(unsigned __int16 *)(v31 + 2LL * HIBYTE(v26));
    if ( !(_WORD)v32 || *(_WORD *)(v31 + 2 * (v32 + (unsigned __int8)v26)) == (_WORD)v27 )
      goto LABEL_57;
LABEL_62:
    if ( HIBYTE(*(_WORD *)(v9 + 4)) )
    {
      LOBYTE(v26) = *(_WORD *)(v9 + 4);
      v29 = 2;
    }
    else
    {
      v29 = 1;
    }
    goto LABEL_57;
  }
  do
  {
    if ( *(_BYTE *)(v7 + 2LL * (unsigned __int16)*a2 + 1) )
      v19 = 2;
    else
      v19 = 1;
    LODWORD(v6) = v19 + v6;
    ++a2;
  }
  while ( (unsigned __int64)a2 < a3 );
  return (unsigned int)v6;
}
