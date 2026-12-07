/*
 * XREFs of LfsFindFirstIo
 * Callers:
 *     LfsFlushLfcb
 * Callees:
 *     LfsCurrentAvailSpace
 */

__int64 __fastcall LfsFindFirstIo(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        _DWORD *a7,
        unsigned int *a8)
{
  __int64 v8; // r11
  __int64 v10; // rbx
  unsigned int *v11; // r14
  _DWORD *v13; // rsi
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rax
  int v17; // edx
  __int64 result; // rax
  unsigned int v19; // eax
  unsigned int j; // edx
  __int64 v21; // rcx
  bool v22; // cc
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rbp
  unsigned int v26; // r12d
  unsigned int v27; // r8d
  int v28; // eax
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // edx
  int v32; // edx
  unsigned int v33; // ecx
  unsigned int v34; // eax
  unsigned int i; // edx
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // r8
  unsigned int v41; // r9d
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // ecx
  bool v45; // cc
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // rdx
  _QWORD *v49; // rcx

  v8 = a2;
  v10 = a4;
  v11 = a8;
  v13 = a7;
  *(_QWORD *)a6 = *(_QWORD *)(a4 + 40) + *(unsigned int *)(a4 + 52);
  *v11 = 1;
  *v13 = 0;
  *a5 = 0LL;
  v14 = *(_QWORD *)(a4 + 72) + *(unsigned int *)(a4 + 52);
  v15 = *(_DWORD *)(a4 + 108);
  if ( (*(_BYTE *)(a1 + 428) & 8) != 0 && (v15 & 0x20) == 0 )
  {
    v16 = *(_QWORD *)(v14 + 32);
  }
  else
  {
    v16 = *(_QWORD *)(a4 + 96);
  }
  if ( v16 >= v8 && (v15 & 8) == 0 )
  {
    v31 = *(_DWORD *)(a4 + 108) & 0x20;
    if ( a3 )
    {
      if ( v31 )
      {
LABEL_36:
        *v13 |= 1u;
      }
    }
    else if ( !v31 && (*(_DWORD *)(v14 + 16) & 1) != 0 )
    {
      goto LABEL_36;
    }
  }
  v17 = *(_DWORD *)(a4 + 108);
  if ( (v17 & 0x20) != 0 )
  {
    *v13 |= 2u;
  }
  else if ( (v17 & 8) != 0
         && (v17 &= ~8u,
             v33 = *(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 52),
             *(_DWORD *)(a4 + 108) = v17,
             v33 < *(_DWORD *)(a1 + 192)) )
  {
    *v13 |= 0xCu;
    v34 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 52) + *(_DWORD *)(a1 + 40) - 1))
        / *(_DWORD *)(a1 + 40);
    *v11 = v34;
    for ( i = v34 - 1; i; --i )
    {
      v37 = *(_QWORD *)(a4 + 72) + *(_DWORD *)(a4 + 52) + *(_DWORD *)(a1 + 40) * i;
      if ( (*(_DWORD *)(v37 + 16) & 1) != 0 )
      {
        if ( *(_QWORD *)(v37 + 32) >= v8 )
        {
          *v13 |= 1u;
        }
        break;
      }
    }
    *a5 = a4;
  }
  else if ( (v17 & 0x42) != 0
         && (unsigned int)(*(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 52)) < *(_DWORD *)(a1 + 192)
         && (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *v13 |= 4u;
    v19 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *(_DWORD *)(a4 + 52) + *(_DWORD *)(a4 + 64) - 1))
        / *(_DWORD *)(a1 + 40);
    *v11 = v19;
    for ( j = v19 - 1; j; --j )
    {
      v21 = *(_QWORD *)(a4 + 72) + *(_DWORD *)(a4 + 52) + *(_DWORD *)(a1 + 40) * j;
      if ( (*(_DWORD *)(v21 + 16) & 1) != 0 )
      {
        v22 = *(_QWORD *)(v21 + 32) < v8;
        goto LABEL_18;
      }
    }
  }
  else
  {
    v24 = *(_DWORD *)(a1 + 428);
    if ( (v24 & 2) != 0 )
    {
      v25 = 0LL;
      v26 = 0;
      if ( (v24 & 8) == 0 )
      {
        a6 = 0LL;
        a8 = 0LL;
        LfsCurrentAvailSpace(a1, &a6, (unsigned int *)&a8);
        if ( (__int64)a8 > a6 - *(_QWORD *)(a1 + 384) )
        {
          ExRaiseStatus(STATUS_LOG_FILE_FULL);
        }
        v38 = *(_QWORD *)(v10 + 24);
        if ( *(_QWORD *)(v38 + 8) != v10 + 24 )
        {
          goto LABEL_92;
        }
        v39 = *(_QWORD **)(v10 + 32);
        if ( *v39 != v10 + 24 )
        {
          goto LABEL_92;
        }
        *v39 = v38;
        *(_QWORD *)(v38 + 8) = v39;
        *(_DWORD *)(v10 + 108) &= ~2u;
      }
      v27 = *(_DWORD *)(a1 + 40);
      if ( *(_DWORD *)(v10 + 48) <= v27 )
      {
        while ( 1 )
        {
          v40 = *(_QWORD *)(v10 + 8);
          if ( v40 == a1 + 128 )
          {
            break;
          }
          if ( (*(_DWORD *)(v10 + 108) & 2) != 0 )
          {
            break;
          }
          v41 = *v11;
          if ( *v11 >= 0x40 )
          {
            break;
          }
          v42 = *(_QWORD *)(v40 + 32);
          v43 = v40 - 8;
          a6 = 0x40000LL;
          if ( !(v42 % 0x40000)
            || v42 != *(_QWORD *)(v10 + 40) + *(unsigned int *)(v10 + 48)
            || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*(_DWORD *)(v43 + 108) & 0xA) != 0 )
          {
            if ( v25 )
            {
              v10 = v25;
              *v11 = v26;
            }
            break;
          }
          v44 = 64 - v41;
          if ( 64 - v41 >= (unsigned int)(*(_DWORD *)(v43 + 48) / *(_DWORD *)(a1 + 40)) )
          {
            v44 = *(_DWORD *)(v43 + 48) / *(_DWORD *)(a1 + 40);
          }
          else
          {
            *a5 = v43;
          }
          *v11 += v44;
          if ( !a3 )
          {
            if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
            {
              while ( v44 )
              {
                --v44;
                v46 = *(_QWORD *)(v43 + 72) + (unsigned int)(*(_DWORD *)(v43 + 52) + *(_DWORD *)(a1 + 40) * v44);
                if ( (*(_DWORD *)(v46 + 16) & 1) != 0 )
                {
                  v45 = *(_QWORD *)(v46 + 32) < v8;
                  goto LABEL_80;
                }
              }
            }
            else if ( (*(_DWORD *)((unsigned int)(*(_DWORD *)(a1 + 40) * (v44 - 1)) + *(_QWORD *)(v43 + 72) + 16LL) & 1) != 0 )
            {
              v45 = *(_QWORD *)(v43 + 96) < v8;
LABEL_80:
              if ( !v45 )
              {
                *v13 |= 1u;
              }
            }
          }
          if ( (*v13 & 1) != 0 )
          {
            v47 = *(_DWORD *)(a1 + 40);
            if ( v47 != 4096 && ((v47 + *(_DWORD *)(v43 + 40)) & 0xFFF) == 0 )
            {
              v26 = *v11;
              v25 = v43;
            }
          }
          v10 = v43;
        }
      }
      else
      {
        *v11 = (*(_DWORD *)(v10 + 64) - *(_DWORD *)(v10 + 52)) / v27;
        if ( (*(_DWORD *)(v10 + 108) & 0xC2) != 0 )
        {
          *a5 = v10;
          v28 = *(_DWORD *)(v10 + 108);
          if ( (v28 & 0x80u) != 0 )
          {
            *(_DWORD *)(v10 + 108) = v28 & 0xFFFFFF3F | 0x40;
          }
        }
        v29 = *v11 - 1;
        if ( !a3 )
        {
          while ( v29 )
          {
            v30 = *(_QWORD *)(v10 + 72) + (unsigned int)(*(_DWORD *)(v10 + 52) + *(_DWORD *)(a1 + 40) * v29);
            if ( (*(_DWORD *)(v30 + 16) & 1) != 0 )
            {
              v22 = *(_QWORD *)(v30 + 32) < v8;
LABEL_18:
              if ( !v22 )
              {
                *v13 |= 1u;
              }
              break;
            }
            --v29;
          }
        }
      }
    }
    else if ( (unsigned int)(*(_DWORD *)(a1 + 40) + *(_DWORD *)(a4 + 52)) < *(_DWORD *)(a4 + 48) )
    {
      *a5 = a4;
      v32 = *(_DWORD *)(a4 + 108);
      if ( (v32 & 0x80u) != 0 && *(_DWORD *)(a4 + 52) + 2 * *(_DWORD *)(a1 + 40) == *(_DWORD *)(a4 + 48) )
      {
        *(_DWORD *)(a4 + 108) = v32 & 0xFFFFFF3F | 0x40;
      }
    }
  }
  result = *(unsigned int *)(a1 + 428);
  if ( (result & 8) == 0 )
  {
    v36 = *(_DWORD *)(v10 + 108);
    if ( (v36 & 2) != 0 )
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 400) < result )
      {
        --*v11;
        *a5 = v10;
        goto LABEL_7;
      }
      result = v10 + 24;
      *(_DWORD *)(v10 + 108) = v36 & 0xFFFFFFFD;
      v48 = *(_QWORD *)(v10 + 24);
      if ( *(_QWORD *)(v48 + 8) == v10 + 24 )
      {
        v49 = *(_QWORD **)(v10 + 32);
        if ( *v49 == result )
        {
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
          goto LABEL_7;
        }
      }
LABEL_92:
      __fastfail(3u);
    }
  }
LABEL_7:
  if ( !*a5 )
  {
    v23 = *(_QWORD *)(v10 + 8);
    result = a1 + 128;
    if ( v23 == a1 + 128 )
    {
      *v13 |= 1u;
    }
    else
    {
      result = v23 - 8;
      *a5 = v23 - 8;
    }
  }
  return result;
}
