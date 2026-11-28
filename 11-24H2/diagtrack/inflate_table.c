/*
 * XREFs of inflate_table @ 0x180171190
 * Callers:
 *     inflate @ 0x18011E81C (inflate.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18019AC58 (__report_rangecheckfailure.c)
 */

__int64 __fastcall inflate_table(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _DWORD **a4,
        unsigned int *a5,
        _WORD *a6)
{
  __int64 v6; // r14
  unsigned int *v8; // rdx
  int v10; // ebx
  unsigned int i; // r9d
  unsigned __int64 v13; // rax
  __int64 v14; // rdi
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  unsigned int v21; // r10d
  _WORD *v22; // rax
  unsigned int v23; // r13d
  int v24; // edx
  unsigned int j; // r9d
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // r9d
  unsigned __int16 *v29; // rdx
  unsigned int v30; // r15d
  unsigned int v31; // r9d
  unsigned int v32; // edx
  char v33; // r12
  unsigned int v34; // r11d
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  int v37; // r14d
  int v38; // edx
  __int64 v39; // rbx
  _QWORD *v40; // rsi
  unsigned int k; // edx
  int v43; // edx
  unsigned int v44; // ebx
  int v45; // edx
  int v46; // [rsp+20h] [rbp-89h]
  unsigned int v47; // [rsp+24h] [rbp-85h]
  int v48; // [rsp+28h] [rbp-81h]
  int v49; // [rsp+2Ch] [rbp-7Dh]
  _DWORD *v50; // [rsp+30h] [rbp-79h]
  int v51; // [rsp+38h] [rbp-71h]
  unsigned int v52; // [rsp+3Ch] [rbp-6Dh]
  int v53; // [rsp+40h] [rbp-69h]
  __int64 v54; // [rsp+48h] [rbp-61h]
  _WORD *v55; // [rsp+50h] [rbp-59h]
  _WORD v59[16]; // [rsp+7Ah] [rbp-2Fh] BYREF
  _WORD v60[15]; // [rsp+9Ah] [rbp-Fh]

  v6 = (__int64)a6;
  v8 = a5;
  v10 = a1;
  v53 = a1;
  for ( i = 0; i <= 0xF; ++i )
  {
    v13 = i;
    if ( v13 >= 16 )
      _report_rangecheckfailure(a1);
    v59[v13 - 1] = 0;
  }
  v14 = 2LL;
  if ( a3 )
  {
    v15 = a2;
    v16 = a3;
    do
    {
      v17 = *v15++;
      ++v59[v17 - 1];
      --v16;
    }
    while ( v16 );
    v8 = a5;
  }
  v18 = 15;
  v49 = -1;
  do
  {
    if ( v59[v18 - 1] )
      break;
    --v18;
  }
  while ( v18 );
  v19 = v18;
  if ( *v8 <= v18 )
    v19 = *v8;
  if ( !v18 )
  {
    do
    {
      *(*a4)++ = 320;
      --v14;
    }
    while ( v14 );
    *v8 = 1;
    return 0LL;
  }
  v21 = 1;
  if ( v18 > 1 )
  {
    v22 = v59;
    do
    {
      if ( *v22 )
        break;
      ++v21;
      ++v22;
    }
    while ( v21 < v18 );
  }
  v23 = v21;
  v24 = 1;
  if ( v19 >= v21 )
    v23 = v19;
  for ( j = 1; j <= 0xF; ++j )
  {
    v24 = 2 * v24 - (unsigned __int16)v59[j - 1];
    if ( v24 < 0 )
      return 0xFFFFFFFFLL;
  }
  if ( v24 > 0 && (!v10 || v18 != 1) )
    return 0xFFFFFFFFLL;
  v60[0] = 0;
  v26 = 0LL;
  v27 = 14LL;
  do
  {
    v60[v26 + 1] = v60[v26] + v59[v26];
    ++v26;
    --v27;
  }
  while ( v27 );
  v28 = 0;
  if ( a3 )
  {
    v29 = a2;
    do
    {
      if ( *v29 )
        a6[(unsigned __int16)v59[*v29 + 15]++] = v28;
      ++v28;
      ++v29;
    }
    while ( v28 < a3 );
  }
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v30 = 257;
      v55 = &unk_1803E42D0;
      v6 = (__int64)&unk_1803E4290;
    }
    else
    {
      v30 = 0;
      v55 = &unk_1803E4310;
      v6 = (__int64)&unk_1803E4250;
    }
  }
  else
  {
    v55 = a6;
    v30 = 20;
  }
  v50 = *a4;
  v31 = 0;
  v54 = v6;
  LOBYTE(v32) = 0;
  v47 = 0;
  LODWORD(v6) = 0;
  v48 = 0;
  v33 = v23;
  v34 = 1 << v23;
  v51 = (1 << v23) - 1;
  if ( v10 == 1 && v34 > 0x534 || v10 == 2 && v34 > 0x250 )
    return 1LL;
  while ( 1 )
  {
    BYTE1(v46) = v21 - v32;
    v35 = (unsigned __int16)a6[(unsigned int)v6];
    if ( v35 + 1 >= v30 )
    {
      if ( v35 < v30 )
      {
        LOBYTE(v46) = 96;
        HIWORD(v46) = 0;
      }
      else
      {
        v36 = v35 - v30;
        LOBYTE(v46) = *(_BYTE *)(v54 + 2LL * v36);
        HIWORD(v46) = v55[v36];
      }
    }
    else
    {
      LOBYTE(v46) = 0;
      HIWORD(v46) = a6[(unsigned int)v6];
    }
    v37 = 1 << (v21 - v32);
    v38 = 1 << v33;
    LODWORD(v39) = (1 << v33) + (v31 >> v47);
    v52 = 1 << v33;
    do
    {
      v39 = (unsigned int)(v39 - v37);
      v50[v39] = v46;
      v38 -= v37;
    }
    while ( v38 );
    v40 = a4;
    for ( k = 1 << (v21 - 1); (k & v31) != 0; k >>= 1 )
      ;
    if ( k )
      v31 = k + ((k - 1) & v31);
    else
      v31 = 0;
    v6 = (unsigned int)++v48;
    if ( v59[v21 - 1]-- != 1 )
      goto LABEL_63;
    if ( v21 == v18 )
      break;
    v21 = a2[(unsigned __int16)a6[v6]];
LABEL_63:
    v32 = v47;
    if ( v21 > v23 )
    {
      v6 = v31 & v51;
      if ( (_DWORD)v6 == v49 )
      {
        LODWORD(v6) = v48;
      }
      else
      {
        if ( !v47 )
          v32 = v23;
        v33 = v21 - v32;
        v47 = v32;
        v50 += v52;
        v43 = 1 << (v21 - v32);
        if ( v21 < v18 )
        {
          v44 = v21;
          do
          {
            v45 = v43 - (unsigned __int16)v59[v44 - 1];
            if ( v45 <= 0 )
              break;
            ++v33;
            ++v44;
            v43 = 2 * v45;
          }
          while ( v44 < v18 );
          v40 = a4;
        }
        v34 += 1 << v33;
        if ( v53 == 1 && v34 > 0x534 || v53 == 2 && v34 > 0x250 )
          return 1LL;
        LOBYTE(v32) = v47;
        v49 = v31 & v51;
        *(_BYTE *)(*v40 + 4 * v6) = v33;
        *(_BYTE *)(*v40 + 4 * v6 + 1) = v23;
        *(_WORD *)(*v40 + 4 * v6 + 2) = ((__int64)v50 - *v40) >> 2;
        LODWORD(v6) = v48;
      }
    }
  }
  if ( v31 )
  {
    LOBYTE(v46) = 64;
    v50[v31] = (unsigned __int16)v46;
  }
  *a4 += v34;
  *a5 = v23;
  return 0LL;
}
