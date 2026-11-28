/*
 * XREFs of GetMBDefault @ 0x18002A860
 * Callers:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

__int64 __fastcall GetMBDefault(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        _BYTE *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  __int64 v8; // r10
  __int64 v9; // rsi
  __int64 v11; // rdi
  unsigned __int64 v12; // r12
  __int16 v13; // cx
  unsigned __int64 v14; // r10
  __int64 v15; // r8
  int v16; // r8d
  char v17; // cl
  __int64 v18; // rax
  __int16 v19; // r10
  unsigned __int16 v20; // r8
  __int16 v21; // cx
  unsigned int v22; // r8d
  __int64 v23; // rax
  int v24; // ecx
  __int16 v25; // r11
  unsigned __int16 v27; // cx
  __int16 v28; // r8
  __int64 v29; // r11
  __int64 v30; // r14
  __int64 v31; // rax
  int v32; // ecx
  __int16 v33; // bp
  __int64 v34; // rcx
  __int64 v35; // rbp
  __int64 v36; // r11
  __int64 v37; // rax
  __int16 v38; // cx
  __int64 v39; // r11
  unsigned __int16 v40; // cx
  __int16 v41; // ax
  int v42; // r8d
  __int64 v43; // r9
  int v44; // ecx
  __int16 v45; // r10
  int i; // r11d
  __int64 v47; // r10
  __int64 v48; // rax
  __int16 v49; // cx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r10
  unsigned __int16 v53; // r9
  __int16 v54; // r8
  int v55; // r11d
  __int64 v56; // rcx
  int v57; // eax
  __int16 v58; // r9
  __int64 v59; // r14
  __int64 v60; // rcx
  __int64 v61; // rax

  v8 = a1[2];
  LODWORD(v9) = 0;
  v11 = a1[7];
  v12 = a3;
  v13 = *(_WORD *)(v8 + 2);
  if ( a5 )
  {
    v14 = (unsigned __int64)&a4[a5];
    if ( v13 == 1 )
    {
      v15 = (__int64)(a3 - (_QWORD)a2) >> 1;
      if ( a5 >= (__int64)(int)v15 )
        LODWORD(v9) = v15;
      else
        LODWORD(v9) = a5;
      if ( (a8 & 0x400) != 0 )
      {
        for ( i = v9; i > 0; --i )
        {
          v47 = *(unsigned __int8 *)(v11 + (unsigned __int16)*a2);
          *a4 = v47;
          if ( *(_WORD *)(a1[3] + 2 * v47) != *a2 )
          {
            LOBYTE(v47) = *(_BYTE *)(a1[2] + 4LL);
            *a4 = v47;
          }
          v48 = a1[2];
          v49 = *(_WORD *)(v48 + 4);
          if ( (_BYTE)v47 == (_BYTE)v49 && *a2 != *(_WORD *)(v48 + 8) )
          {
            *a7 = 1;
            if ( v49 != a6 )
              *a4 = a6;
          }
          ++a2;
          ++a4;
        }
      }
      else
      {
        v16 = v9;
        if ( (int)v9 > 0 )
        {
          do
          {
            v17 = *(_BYTE *)(v11 + (unsigned __int16)*a2);
            *a4 = v17;
            v18 = a1[2];
            v19 = *(_WORD *)(v18 + 4);
            if ( v17 == (_BYTE)v19 && *a2 != *(_WORD *)(v18 + 8) )
            {
              *a7 = 1;
              if ( v19 != a6 )
                *a4 = a6;
            }
            ++a2;
            ++a4;
            --v16;
          }
          while ( v16 > 0 );
          v12 = a3;
        }
      }
LABEL_17:
      if ( (unsigned __int64)a2 < v12 )
      {
LABEL_18:
        SetLastError_0(0x7Au);
        return 0LL;
      }
      return (unsigned int)v9;
    }
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v9;
    if ( (a8 & 0x400) == 0 )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)a4 >= v14 )
          goto LABEL_18;
        v27 = *(_WORD *)(v11 + 2LL * (unsigned __int16)*a2);
        v28 = HIBYTE(v27);
        if ( HIBYTE(v27) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v14 )
          {
            LOBYTE(v28) = *a4;
            LODWORD(v29) = 0;
            v30 = 0LL;
            goto LABEL_25;
          }
          *a4 = HIBYTE(v27);
          a4[1] = *(_BYTE *)(v11 + 2LL * (unsigned __int16)*a2);
          v29 = 2LL;
        }
        else
        {
          *a4 = v27;
          v29 = 1LL;
          LOBYTE(v28) = v27;
        }
        v30 = v29;
LABEL_25:
        v31 = a1[2];
        v32 = 0;
        v33 = *(_WORD *)(v31 + 4);
        if ( (_BYTE)v28 == (_BYTE)v33 && *a2 != *(_WORD *)(v31 + 8) )
        {
          *a7 = 1;
          if ( v33 != a6 )
          {
            if ( HIBYTE(a6) )
            {
              if ( (unsigned __int64)(a4 + 1) < v14 )
              {
                *a4 = HIBYTE(a6);
                v32 = 2;
                a4[1] = a6;
              }
              else
              {
                v32 = -1;
              }
            }
            else
            {
              *a4 = a6;
              v32 = 1;
            }
          }
        }
        if ( !(_DWORD)v29 || v32 == -1 )
          goto LABEL_17;
        if ( !v32 )
          v32 = v29;
        ++a2;
        LODWORD(v9) = v32 + v9;
        a4 += v30;
        if ( (unsigned __int64)a2 >= v12 )
          return (unsigned int)v9;
      }
    }
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v14 )
        goto LABEL_18;
      v20 = *(_WORD *)(v11 + 2LL * (unsigned __int16)*a2);
      v21 = HIBYTE(v20);
      if ( !HIBYTE(v20) )
        break;
      if ( (unsigned __int64)(a4 + 1) >= v14 )
        goto LABEL_70;
      *a4 = HIBYTE(v20);
      v35 = *(unsigned __int8 *)(v11 + 2LL * (unsigned __int16)*a2);
      a4[1] = v35;
      v22 = 2;
      v36 = a1[6];
      if ( v36 )
      {
        v37 = *(unsigned __int16 *)(v36 + 2LL * (unsigned __int8)v21);
        if ( (_WORD)v37 )
        {
          if ( *(_WORD *)(v36 + 2 * (v37 + v35)) != *a2 )
            goto LABEL_47;
        }
      }
LABEL_14:
      v23 = a1[2];
      v24 = 0;
      v25 = *(_WORD *)(v23 + 4);
      if ( *a4 == (_BYTE)v25 && *a2 != *(_WORD *)(v23 + 8) )
      {
        *a7 = 1;
        if ( v25 != a6 )
        {
          if ( HIBYTE(a6) )
          {
            if ( (unsigned __int64)(a4 + 1) < v14 )
            {
              *a4 = HIBYTE(a6);
              v24 = 2;
              a4[1] = a6;
            }
            else
            {
              v24 = -1;
            }
          }
          else
          {
            *a4 = a6;
            v24 = 1;
          }
        }
      }
      if ( !v22 || v24 == -1 )
        goto LABEL_17;
      if ( !v24 )
        v24 = v22;
      ++a2;
      LODWORD(v9) = v24 + v9;
      a4 += v22;
      if ( (unsigned __int64)a2 >= v12 )
        return (unsigned int)v9;
    }
    *a4 = v20;
    if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v20) != *a2 )
    {
LABEL_47:
      v38 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v38) )
      {
        if ( (unsigned __int64)(a4 + 1) < v14 )
        {
          a4[1] = v38;
          v22 = 2;
          *a4 = HIBYTE(v38);
          goto LABEL_14;
        }
LABEL_70:
        v22 = 0;
        goto LABEL_14;
      }
      *a4 = v38;
    }
    v22 = 1;
    goto LABEL_14;
  }
  if ( v13 == 1 )
  {
    v9 = (__int64)(a3 - (_QWORD)a2) >> 1;
    if ( (unsigned __int64)a2 < a3 )
    {
      if ( (a8 & 0x400) != 0 )
      {
        do
        {
          v50 = (unsigned __int16)*a2;
          v51 = *(unsigned __int8 *)(v11 + v50);
          if ( *(_WORD *)(a1[3] + 2 * v51) != (_WORD)v50 )
          {
            v8 = a1[2];
            LOBYTE(v51) = *(_BYTE *)(v8 + 4);
          }
          if ( (_BYTE)v51 == *(_BYTE *)(v8 + 4) && (_WORD)v50 != *(_WORD *)(v8 + 8) )
          {
            *a7 = 1;
            v8 = a1[2];
          }
          ++a2;
        }
        while ( (unsigned __int64)a2 < v12 );
      }
      else
      {
        do
        {
          v34 = (unsigned __int16)*a2;
          if ( *(_BYTE *)(v11 + v34) == *(_BYTE *)(v8 + 4) && (_WORD)v34 != *(_WORD *)(v8 + 8) )
          {
            *a7 = 1;
            v8 = a1[2];
          }
          ++a2;
        }
        while ( (unsigned __int64)a2 < a3 );
      }
    }
    return (unsigned int)v9;
  }
  if ( (unsigned __int64)a2 < a3 )
  {
    if ( (a8 & 0x400) == 0 )
    {
      do
      {
        v39 = (unsigned __int16)*a2;
        v40 = *(_WORD *)(v11 + 2 * v39);
        v41 = HIBYTE(v40);
        if ( HIBYTE(v40) )
        {
          v42 = 2;
        }
        else
        {
          v42 = 1;
          LOBYTE(v41) = *(_WORD *)(v11 + 2 * v39);
        }
        v43 = a1[2];
        v44 = 0;
        v45 = *(_WORD *)(v43 + 4);
        if ( (_BYTE)v41 == (_BYTE)v45 && (_WORD)v39 != *(_WORD *)(v43 + 8) )
        {
          *a7 = 1;
          if ( v45 != a6 )
          {
            if ( HIBYTE(a6) )
              v44 = 2;
            else
              v44 = 1;
          }
        }
        if ( !v44 )
          v44 = v42;
        ++a2;
        LODWORD(v9) = v44 + v9;
      }
      while ( (unsigned __int64)a2 < v12 );
      return (unsigned int)v9;
    }
    do
    {
      v52 = (unsigned __int16)*a2;
      v53 = *(_WORD *)(v11 + 2 * v52);
      v54 = HIBYTE(v53);
      if ( HIBYTE(v53) )
      {
        v59 = a1[6];
        v55 = 2;
        if ( !v59 )
          goto LABEL_86;
        v60 = *(unsigned __int16 *)(v59 + 2LL * HIBYTE(v53));
        if ( !(_WORD)v60 || *(_WORD *)(v59 + 2 * ((unsigned __int8)v53 + v60)) == (_WORD)v52 )
          goto LABEL_86;
      }
      else if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v53) == (_WORD)v52 )
      {
        v55 = 1;
        LOBYTE(v54) = *(_WORD *)(v11 + 2 * v52);
        goto LABEL_86;
      }
      v61 = a1[2];
      v54 = HIBYTE(*(_WORD *)(v61 + 4));
      if ( !(_BYTE)v54 )
      {
        v58 = *(_WORD *)(v61 + 4);
        v55 = 1;
        v56 = a1[2];
LABEL_96:
        v57 = 0;
        if ( (_WORD)v52 != *(_WORD *)(v56 + 8) )
        {
          *a7 = 1;
          if ( v58 != a6 )
          {
            if ( HIBYTE(a6) )
              v57 = 2;
            else
              v57 = 1;
          }
        }
        goto LABEL_87;
      }
      v55 = 2;
LABEL_86:
      v56 = a1[2];
      v57 = 0;
      v58 = *(_WORD *)(v56 + 4);
      if ( (_BYTE)v54 == (_BYTE)v58 )
        goto LABEL_96;
LABEL_87:
      if ( !v57 )
        v57 = v55;
      ++a2;
      LODWORD(v9) = v57 + v9;
    }
    while ( (unsigned __int64)a2 < v12 );
  }
  return (unsigned int)v9;
}
