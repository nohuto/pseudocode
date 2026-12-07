/*
 * XREFs of NtfsGrowLengthInCachedLcn
 * Callers:
 *     NtfsInsertCachedLcn
 * Callees:
 *     memmove
 *     NtfsPositionCachedLcnByLength
 */

__int64 __fastcall NtfsGrowLengthInCachedLcn(__int64 a1, __int64 a2, __int64 *a3, __int16 a4)
{
  _WORD *v4; // rbp
  __int64 result; // rax
  int v6; // r10d
  __int64 *v7; // r13
  unsigned __int16 v9; // r15
  unsigned __int16 v10; // r12
  __int64 v11; // rdx
  __int16 v12; // si
  unsigned __int16 v13; // r8
  __int64 v14; // r11
  unsigned __int16 v15; // r9
  unsigned int v16; // ecx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 *v19; // rsi
  __int64 *v20; // rdx
  unsigned __int16 v21; // bx
  __int64 v22; // rcx
  __int16 v23; // r10
  char v24; // r11
  __int64 v25; // r9
  _WORD *v26; // rax
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // r8
  unsigned int v29; // ecx
  unsigned __int16 v30; // ax
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned __int16 *v33; // rdx
  int v34; // edx
  __int16 v35; // r9
  unsigned __int16 v36; // ax
  __int64 v37; // r10
  char v38; // r11
  unsigned __int16 v39; // r8
  unsigned int v40; // edx
  _WORD *v41; // r8
  int v42; // eax
  _WORD *v43; // r8
  int v44; // ecx
  _WORD *v45; // r9
  int v46; // eax
  __int64 v47; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int16 v48; // [rsp+88h] [rbp+10h] BYREF
  __int64 *v49; // [rsp+90h] [rbp+18h]
  __int16 v50; // [rsp+98h] [rbp+20h]

  v50 = a4;
  v49 = a3;
  v47 = a1;
  v4 = 0LL;
  result = *((unsigned __int16 *)a3 + 8);
  v6 = *(unsigned __int16 *)(a2 + 62) - 1;
  v48 = 0;
  v7 = a3;
  v9 = 0;
  v10 = 0;
  if ( (int)result >= v6 )
  {
    return result;
  }
  v11 = (unsigned __int16)(result + 1);
  result = *(_QWORD *)(a2 + 16);
  LOWORD(v47) = v11;
  if ( *(_WORD *)(result + 2 * v11) == 0xFFFF )
  {
    v12 = *(_WORD *)(a2 + 66);
    v13 = 0;
    v14 = *(_QWORD *)(a2 + 40);
    result = 0LL;
    if ( v12 )
    {
      v15 = v12 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v16 = (v15 + (unsigned int)v13) >> 1;
          if ( (unsigned __int16)v11 >= *(_WORD *)(v14 + 4LL * (unsigned __int16)v16) )
          {
            break;
          }
          if ( v13 == v15 )
          {
            goto LABEL_10;
          }
          v15 = (v15 + (unsigned int)v13) >> 1;
        }
        if ( (unsigned __int16)v11 <= *(_WORD *)(v14 + 4LL * (unsigned __int16)v16 + 2) )
        {
          break;
        }
        v13 = v16 + 1;
        if ( (unsigned __int16)(v16 + 1) > v15 )
        {
          goto LABEL_10;
        }
      }
      LOBYTE(v4) = 1;
      v13 = (v15 + (unsigned int)v13) >> 1;
LABEL_10:
      if ( v13 == v12 )
      {
        v13 = v12 - 1;
      }
      else if ( v13 && !(_BYTE)v4 )
      {
        v45 = (_WORD *)(v14 + 4LL * v13);
        v46 = (unsigned __int16)*(v45 - 1);
        if ( (unsigned __int16)v11 <= (unsigned __int16)v46 )
        {
          --v13;
        }
        else if ( (unsigned __int16)(*v45 - v11) > (int)v11 - v46 )
        {
          --v13;
        }
      }
      result = v14 + 4LL * v13;
    }
    LODWORD(v11) = *(unsigned __int16 *)(result + 2);
    if ( (int)v11 >= v6 )
    {
      LOWORD(v47) = -1;
      LOWORD(v11) = -1;
    }
    else
    {
      LOWORD(v11) = v11 + 1;
      LOWORD(v47) = v11;
    }
    v4 = 0LL;
  }
  if ( (_WORD)v11 == 0xFFFF )
  {
    return result;
  }
  result = *(_QWORD *)(a2 + 8);
  v17 = (_QWORD *)(result + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)v11));
  v18 = v7[1];
  if ( v17[1] >= v18 )
  {
    if ( v17[1] != v18 )
    {
      return result;
    }
    result = *v7;
    if ( *v17 >= *v7 )
    {
      return result;
    }
  }
  v19 = (__int64 *)(a2 + 16);
  if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v18, v7, (unsigned __int16 *)&v47, 1, &v48) )
  {
    v21 = v48;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v48)) > *v7 )
    {
      v21 = v48 - 1;
    }
    v20 = (__int64 *)(a2 + 16);
  }
  else
  {
    v20 = (__int64 *)(a2 + 16);
    v21 = v48 - 1;
  }
  v22 = *v19;
  if ( *(_WORD *)(*v19 + 2LL * v21) == 0xFFFF )
  {
    v23 = *(_WORD *)(a2 + 66);
    v24 = 0;
    v25 = *(_QWORD *)(a2 + 40);
    v26 = 0LL;
    v19 = v20;
    if ( v23 )
    {
      v27 = 0;
      v28 = v23 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v29 = (v28 + (unsigned int)v27) >> 1;
          if ( v21 >= *(_WORD *)(v25 + 4LL * (unsigned __int16)v29) )
          {
            break;
          }
          if ( v27 == v28 )
          {
            goto LABEL_29;
          }
          v28 = (v28 + (unsigned int)v27) >> 1;
        }
        if ( v21 <= *(_WORD *)(v25 + 4LL * (unsigned __int16)v29 + 2) )
        {
          break;
        }
        v27 = v29 + 1;
        if ( (unsigned __int16)(v29 + 1) > v28 )
        {
          goto LABEL_29;
        }
      }
      v24 = 1;
      v27 = (v28 + (unsigned int)v27) >> 1;
LABEL_29:
      if ( v27 == v23 )
      {
        v27 = v23 - 1;
      }
      else if ( v27 )
      {
        if ( !v24 )
        {
          v41 = (_WORD *)(v25 + 4LL * v27);
          v42 = (unsigned __int16)*(v41 - 1);
          if ( v21 <= (unsigned __int16)v42 || (unsigned __int16)(*v41 - v21) > v21 - v42 )
          {
            --v27;
          }
        }
      }
      v22 = *(_QWORD *)(a2 + 16);
      v19 = (__int64 *)(a2 + 16);
      v26 = (_WORD *)(v25 + 4LL * v27);
    }
    v21 = *v26 - 1;
  }
  memmove(
    (void *)(v22 + 2LL * *((unsigned __int16 *)v7 + 8)),
    (const void *)(v22 + 2LL * *((unsigned __int16 *)v7 + 8) + 2),
    2 * (v21 - (unsigned __int64)*((unsigned __int16 *)v7 + 8)));
  v30 = *((_WORD *)v7 + 8);
  if ( v30 >= v21 )
  {
    goto LABEL_44;
  }
  do
  {
    v31 = *(unsigned __int16 *)(*v19 + 2LL * v30);
    if ( (_WORD)v31 != 0xFFFF )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v31 + 16) = v30;
      goto LABEL_37;
    }
    if ( v4 )
    {
      v4 += 2;
      ++v9;
    }
    else
    {
      v35 = *(_WORD *)(a2 + 66);
      v36 = v30 + 1;
      v37 = *(_QWORD *)(a2 + 40);
      v38 = 0;
      v4 = 0LL;
      if ( v35 )
      {
        v9 = 0;
        v39 = v35 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v40 = (v39 + (unsigned int)v9) >> 1;
            if ( v36 >= *(_WORD *)(v37 + 4LL * (unsigned __int16)v40) )
            {
              break;
            }
            if ( v9 == v39 )
            {
              goto LABEL_60;
            }
            v39 = (v39 + (unsigned int)v9) >> 1;
          }
          if ( v36 <= *(_WORD *)(v37 + 4LL * (unsigned __int16)v40 + 2) )
          {
            break;
          }
          v9 = v40 + 1;
          if ( (unsigned __int16)(v40 + 1) > v39 )
          {
            goto LABEL_60;
          }
        }
        v38 = 1;
        v9 = (v39 + (unsigned int)v9) >> 1;
LABEL_60:
        if ( v9 == v35 )
        {
          v9 = v35 - 1;
          v10 = v35 - 1;
          v4 = (_WORD *)(v37 + 4LL * (unsigned __int16)(v35 - 1));
          goto LABEL_48;
        }
        if ( v9 )
        {
          if ( !v38 )
          {
            v43 = (_WORD *)(v37 + 4LL * v9);
            v44 = (unsigned __int16)*(v43 - 1);
            if ( v36 <= (unsigned __int16)v44 || (unsigned __int16)(*v43 - v36) > v36 - v44 )
            {
              --v9;
            }
          }
        }
        v4 = (_WORD *)(v37 + 4LL * v9);
      }
      v10 = v9;
    }
LABEL_48:
    --*v4;
    v30 = --v4[1];
LABEL_37:
    ++v30;
  }
  while ( v30 < v21 );
  v7 = v49;
  if ( v4 )
  {
    if ( v10 )
    {
      v32 = 4LL * v10;
      v33 = (unsigned __int16 *)(v32 + *(_QWORD *)(a2 + 40));
      if ( *(v33 - 1) == *v33 - 1 )
      {
        *(v33 - 1) = v33[1];
        v34 = *(unsigned __int16 *)(a2 + 66);
        if ( v10 < v34 - 1 )
        {
          memmove(
            (void *)(v32 + *(_QWORD *)(a2 + 40)),
            (const void *)(v32 + *(_QWORD *)(a2 + 40) + 4),
            4LL * (v34 - v10 - 1));
        }
        --*(_WORD *)(a2 + 66);
      }
    }
  }
LABEL_44:
  result = *(_QWORD *)(a2 + 16);
  *(_WORD *)(result + 2LL * v21) = v50;
  *((_WORD *)v7 + 8) = v21;
  return result;
}
