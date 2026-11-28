/*
 * XREFs of GetMBCompMB @ 0x18002AF40
 * Callers:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompMB(
        _QWORD *a1,
        int a2,
        _WORD *a3,
        _BYTE *a4,
        unsigned __int64 a5,
        int a6,
        unsigned __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _BYTE *v9; // rbp
  _BYTE *v10; // r10
  BOOL v13; // esi
  __int16 v15; // dx
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int16 v18; // dx
  __int16 v20; // dx
  __int64 v21; // r13
  int v22; // r9d
  unsigned __int16 v23; // cx
  __int16 v24; // bp
  unsigned int v25; // edx
  __int64 v26; // rax
  __int16 v27; // cx
  __int16 v28; // ax
  unsigned __int16 v29; // cx
  __int64 v30; // rax
  __int16 v31; // cx
  __int64 v32; // r15
  __int64 v33; // r12

  v9 = a4 + 1;
  v10 = a4;
  v13 = (unsigned __int64)(a4 + 1) >= a5;
  *a9 = 0;
  if ( (a2 & 0x50) == 0
    || (v20 = *(_WORD *)(qword_1803AFCA0
                       + 6LL
                       * *(unsigned __int8 *)((*a3 & 0xF)
                                            + qword_1803AFCA8
                                            + *(unsigned __int16 *)(qword_1803AFCA8
                                                                  + 2
                                                                  * (((unsigned __int64)(unsigned __int8)*a3 >> 4)
                                                                   + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(*a3)) >> 1))))
                       + 4),
        (v20 & 1) == 0)
    || v20 < 0 )
  {
    if ( (unsigned __int64)a4 >= a5 )
    {
LABEL_9:
      *a9 = 1;
      return 0LL;
    }
    v15 = *(_WORD *)(a1[7] + 2LL * (unsigned __int16)*a3);
    if ( HIBYTE(v15) )
    {
      if ( (unsigned __int64)v9 >= a5 )
      {
        v16 = 0;
      }
      else
      {
        *a4 = HIBYTE(v15);
        v16 = 2;
        *v9 = *(_BYTE *)(a1[7] + 2LL * (unsigned __int16)*a3);
      }
    }
    else
    {
      *a4 = v15;
      v16 = 1;
    }
    if ( (a2 & 0x400) == 0 )
    {
LABEL_6:
      if ( !v16 )
      {
LABEL_14:
        *a9 = 1;
        return v16;
      }
      goto LABEL_7;
    }
    if ( v16 == 1 )
    {
      _mm_lfence();
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)*a4) == *a3 )
        goto LABEL_7;
    }
    else
    {
      if ( v16 != 2 )
        goto LABEL_6;
      if ( !a1[6]
        || (_mm_lfence(), v30 = *(unsigned __int16 *)(a1[6] + 2LL * (unsigned __int8)*a4), !(_WORD)v30)
        || (_mm_lfence(), *(_WORD *)(a1[6] + 2 * (v30 + (unsigned __int8)*v9)) == *a3) )
      {
LABEL_7:
        v17 = a1[2];
        v18 = *(_WORD *)(v17 + 4);
        if ( *a4 != (_BYTE)v18 )
          return v16;
        if ( *a3 == *(_WORD *)(v17 + 8) )
          return v16;
        *a8 = 1;
        if ( v18 == a7 )
          return v16;
        v28 = HIBYTE(a7);
        if ( !HIBYTE(a7) )
        {
          v16 = 1;
          LOBYTE(v28) = a7;
          goto LABEL_73;
        }
        if ( (unsigned __int64)v9 < a5 )
        {
          *v9 = a7;
          v16 = 2;
LABEL_73:
          *a4 = v28;
          return v16;
        }
        goto LABEL_70;
      }
    }
    v31 = *(_WORD *)(a1[2] + 4LL);
    if ( HIBYTE(v31) )
    {
      if ( (unsigned __int64)v9 >= a5 )
      {
LABEL_70:
        v16 = 0;
        goto LABEL_14;
      }
      *a4 = HIBYTE(v31);
      v16 = 2;
      *v9 = v31;
    }
    else
    {
      *a4 = v31;
      v16 = 1;
    }
    goto LABEL_7;
  }
  if ( (a2 & 0x10) != 0 )
    return 0LL;
  if ( a6 < 1 )
  {
    v25 = 0;
    v22 = 2;
    goto LABEL_62;
  }
  if ( a2 < 0 )
  {
    v29 = (unsigned __int8)*a4;
    if ( v29 == a7 || a6 > 1 && (v29 | (unsigned __int16)((unsigned __int8)*v9 << 8)) == a7 )
      return 0LL;
  }
  else if ( (unsigned __int8)*(a4 - 1) == a7 || a6 > 1 && _byteswap_ushort(*((_WORD *)a4 - 1)) == a7 )
  {
    return 0LL;
  }
  v21 = (unsigned __int16)*(a3 - 1);
  v22 = 2;
  v23 = *(_WORD *)(a1[7] + 2 * v21);
  v24 = HIBYTE(v23);
  if ( HIBYTE(v23) )
  {
    v25 = 2;
  }
  else
  {
    v25 = 1;
    LOBYTE(v24) = *(_WORD *)(a1[7] + 2 * v21);
  }
  if ( (a2 & 0x400) != 0 )
  {
    if ( v25 == 1 )
    {
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v24) == (_WORD)v21 )
        goto LABEL_28;
    }
    else
    {
      v32 = a1[6];
      if ( !v32 )
        goto LABEL_28;
      v33 = *(unsigned __int16 *)(v32 + 2LL * (unsigned __int8)v24);
      if ( !(_WORD)v33 || *(_WORD *)(v32 + 2 * (v33 + (unsigned __int8)v23)) == (_WORD)v21 )
        goto LABEL_28;
    }
    v26 = a1[2];
    v24 = HIBYTE(*(_WORD *)(v26 + 4));
    if ( !(_BYTE)v24 )
    {
      v27 = *(_WORD *)(v26 + 4);
      v25 = 1;
      goto LABEL_57;
    }
    v25 = 2;
  }
LABEL_28:
  v26 = a1[2];
  v27 = *(_WORD *)(v26 + 4);
  if ( (_BYTE)v24 == (_BYTE)v27 )
  {
LABEL_57:
    if ( (_WORD)v21 != *(_WORD *)(v26 + 8) )
    {
      *a8 = 1;
      if ( v27 != a7 )
        v25 = (HIBYTE(a7) != 0) + 1;
    }
  }
  if ( a2 >= 0 )
  {
    v10 -= v25;
    v13 = 0;
  }
LABEL_62:
  if ( (unsigned __int64)v10 >= a5 )
    goto LABEL_9;
  *a8 = 1;
  if ( HIBYTE(a7) )
  {
    if ( v13 )
    {
      v22 = 0;
      *a9 = 1;
    }
    else
    {
      *v10 = HIBYTE(a7);
      v10[1] = a7;
    }
  }
  else
  {
    *v10 = a7;
    v22 = 1;
  }
  return v22 - v25;
}
