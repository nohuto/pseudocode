/*
 * XREFs of inflate_table @ 0x18030D450
 * Callers:
 *     inflate @ 0x180308634 (inflate.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801FF27C (__report_rangecheckfailure.c)
 */

__int64 __fastcall inflate_table(
        int a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _DWORD **a4,
        unsigned int *a5,
        _WORD *a6)
{
  __int64 v6; // r14
  unsigned int v7; // r13d
  unsigned int *v9; // rdx
  unsigned int v12; // r10d
  unsigned int i; // r9d
  unsigned __int64 v15; // rax
  __int64 v16; // rdi
  unsigned __int16 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  unsigned int v20; // r8d
  unsigned int v21; // eax
  unsigned int v23; // r9d
  _WORD *v24; // rcx
  unsigned int v25; // r15d
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned int v29; // r10d
  unsigned __int16 *v30; // rdx
  unsigned int v31; // r11d
  char v32; // dl
  char v33; // r12
  unsigned int v34; // r10d
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  int v37; // r14d
  int v38; // edx
  __int64 v39; // rbx
  _QWORD *v40; // rsi
  unsigned int j; // edx
  unsigned int v43; // ecx
  int v44; // edx
  unsigned int v45; // ebx
  int v46; // edx
  int v47; // [rsp+20h] [rbp-89h]
  unsigned int v48; // [rsp+24h] [rbp-85h]
  int v49; // [rsp+28h] [rbp-81h]
  int v50; // [rsp+2Ch] [rbp-7Dh]
  _DWORD *v51; // [rsp+30h] [rbp-79h]
  int v52; // [rsp+3Ch] [rbp-6Dh]
  unsigned int v53; // [rsp+40h] [rbp-69h]
  __int64 v55; // [rsp+48h] [rbp-61h]
  _WORD *v56; // [rsp+50h] [rbp-59h]
  _WORD v60[16]; // [rsp+7Ah] [rbp-2Fh] BYREF
  _WORD v61[15]; // [rsp+9Ah] [rbp-Fh]

  v6 = (__int64)a6;
  v7 = 0;
  v9 = a5;
  v12 = 1;
  for ( i = 0; i <= 0xF; ++i )
  {
    v15 = i;
    if ( v15 >= 16 )
      _report_rangecheckfailure();
    v60[v15 - 1] = 0;
  }
  v16 = 2LL;
  if ( a3 )
  {
    v17 = a2;
    v18 = a3;
    do
    {
      v19 = *v17++;
      ++v60[v19 - 1];
      --v18;
    }
    while ( v18 );
    v9 = a5;
  }
  v20 = 15;
  v50 = -1;
  do
  {
    if ( v60[v20 - 1] )
      break;
    --v20;
  }
  while ( v20 );
  v21 = v20;
  if ( *v9 <= v20 )
    v21 = *v9;
  if ( !v20 )
  {
    do
    {
      *(*a4)++ = 320;
      --v16;
    }
    while ( v16 );
    *v9 = 1;
    return 0LL;
  }
  v23 = 1;
  if ( v20 > 1 )
  {
    v24 = v60;
    do
    {
      if ( *v24 )
        break;
      ++v23;
      ++v24;
    }
    while ( v23 < v20 );
  }
  v25 = v23;
  v26 = 1;
  if ( v21 >= v23 )
    v25 = v21;
  do
  {
    v26 = 2 * v26 - (unsigned __int16)v60[v12 - 1];
    if ( v26 < 0 )
      return 0xFFFFFFFFLL;
    ++v12;
  }
  while ( v12 <= 0xF );
  if ( v26 > 0 && (!a1 || v20 != 1) )
    return 0xFFFFFFFFLL;
  v61[0] = 0;
  v27 = 0LL;
  v28 = 14LL;
  do
  {
    v61[v27 + 1] = v61[v27] + v60[v27];
    ++v27;
    --v28;
  }
  while ( v28 );
  v29 = 0;
  if ( a3 )
  {
    v30 = a2;
    do
    {
      if ( *v30 )
        a6[(unsigned __int16)v60[*v30 + 15]++] = v29;
      ++v29;
      ++v30;
    }
    while ( v29 < a3 );
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v7 = 257;
      v56 = &unk_1803F2400;
      v6 = (__int64)&unk_1803F23C0;
    }
    else
    {
      v56 = &unk_1803F2440;
      v6 = (__int64)&unk_1803F2380;
    }
  }
  else
  {
    v56 = a6;
    v7 = 20;
  }
  v31 = 0;
  v49 = 0;
  v32 = 0;
  v48 = 0;
  v55 = v6;
  LODWORD(v6) = 0;
  v51 = *a4;
  v33 = v25;
  v34 = 1 << v25;
  v52 = (1 << v25) - 1;
  if ( a1 == 1 && v34 > 0x534 || a1 == 2 && v34 > 0x250 )
    return 1LL;
  while ( 1 )
  {
    BYTE1(v47) = v23 - v32;
    v35 = (unsigned __int16)a6[(unsigned int)v6];
    if ( v35 + 1 >= v7 )
    {
      if ( v35 < v7 )
      {
        LOBYTE(v47) = 96;
        HIWORD(v47) = 0;
      }
      else
      {
        v36 = v35 - v7;
        LOBYTE(v47) = *(_BYTE *)(v55 + 2LL * v36);
        HIWORD(v47) = v56[v36];
      }
    }
    else
    {
      LOBYTE(v47) = 0;
      HIWORD(v47) = a6[(unsigned int)v6];
    }
    v37 = 1 << (v23 - v32);
    v38 = 1 << v33;
    LODWORD(v39) = (1 << v33) + (v31 >> v48);
    v53 = 1 << v33;
    do
    {
      v39 = (unsigned int)(v39 - v37);
      v51[v39] = v47;
      v38 -= v37;
    }
    while ( v38 );
    v40 = a4;
    for ( j = 1 << (v23 - 1); (j & v31) != 0; j >>= 1 )
      ;
    if ( j )
      v31 = j + ((j - 1) & v31);
    else
      v31 = 0;
    v6 = (unsigned int)++v49;
    if ( v60[v23 - 1]-- != 1 )
      goto LABEL_62;
    if ( v23 == v20 )
      break;
    v23 = a2[(unsigned __int16)a6[v6]];
LABEL_62:
    v32 = v48;
    if ( v23 > v25 )
    {
      v6 = v31 & v52;
      if ( (_DWORD)v6 == v50 )
      {
        LODWORD(v6) = v49;
      }
      else
      {
        v43 = v48;
        if ( !v48 )
          v43 = v25;
        v33 = v23 - v43;
        v48 = v43;
        v51 += v53;
        v44 = 1 << (v23 - v43);
        if ( v23 < v20 )
        {
          v45 = v23;
          do
          {
            v46 = v44 - (unsigned __int16)v60[v45 - 1];
            if ( v46 <= 0 )
              break;
            ++v33;
            ++v45;
            v44 = 2 * v46;
          }
          while ( v45 < v20 );
          v40 = a4;
        }
        v34 += 1 << v33;
        if ( a1 == 1 && v34 > 0x534 || a1 == 2 && v34 > 0x250 )
          return 1LL;
        v32 = v43;
        v50 = v31 & v52;
        *(_BYTE *)(*v40 + 4 * v6) = v33;
        *(_BYTE *)(*v40 + 4 * v6 + 1) = v25;
        *(_WORD *)(*v40 + 4 * v6 + 2) = ((__int64)v51 - *v40) >> 2;
        LODWORD(v6) = v49;
      }
    }
  }
  if ( v31 )
  {
    LOBYTE(v47) = 64;
    v51[v31] = (unsigned __int16)v47;
  }
  *a4 += v34;
  *a5 = v25;
  return 0LL;
}
