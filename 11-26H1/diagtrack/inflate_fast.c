/*
 * XREFs of inflate_fast @ 0x18030D8F0
 * Callers:
 *     inflate @ 0x180308634 (inflate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall inflate_fast(unsigned __int8 **a1, int a2)
{
  unsigned __int8 *v2; // rbp
  unsigned __int8 *v4; // r8
  __int64 v5; // r15
  unsigned __int8 *v6; // rdi
  int v7; // ecx
  unsigned __int8 *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rsi
  unsigned int v11; // r13d
  unsigned int v12; // r11d
  unsigned __int8 *v13; // r12
  unsigned int v14; // r10d
  int v15; // edx
  unsigned int v16; // r11d
  int v17; // eax
  unsigned __int64 i; // rcx
  char *v19; // r9
  int v20; // ecx
  char v21; // dl
  unsigned int v22; // ebx
  unsigned int v23; // edx
  int v24; // eax
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned __int64 j; // rcx
  char *v29; // r9
  int v30; // ecx
  char v31; // dl
  unsigned int v32; // edx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  unsigned int v36; // esi
  int v37; // eax
  unsigned int v38; // edx
  unsigned __int8 *v39; // r9
  unsigned __int8 v40; // al
  unsigned int v41; // eax
  unsigned int v42; // edx
  __int64 v43; // r9
  unsigned int v44; // ecx
  unsigned __int8 v45; // al
  unsigned __int8 v46; // al
  __int64 v47; // rdx
  unsigned __int8 v48; // al
  bool v49; // cc
  unsigned __int8 v50; // al
  unsigned __int8 *v51; // rdx
  unsigned __int8 v52; // al
  const char *v53; // rax
  __int64 v54; // rax
  unsigned __int8 *v55; // rdi
  int v56; // r10d
  __int64 result; // rax
  __int64 v58; // [rsp+8h] [rbp-70h]
  __int64 v59; // [rsp+10h] [rbp-68h]
  unsigned __int8 *v60; // [rsp+18h] [rbp-60h]
  int v61; // [rsp+20h] [rbp-58h]
  int v62; // [rsp+80h] [rbp+8h]
  int v63; // [rsp+88h] [rbp+10h]
  unsigned int v64; // [rsp+90h] [rbp+18h]
  int v65; // [rsp+98h] [rbp+20h]

  v2 = a1[5];
  v4 = a1[2];
  v5 = (unsigned int)(*((_DWORD *)a1 + 2) - 5);
  v6 = *a1;
  v7 = *((_DWORD *)a1 + 6);
  v8 = &v6[v5];
  v9 = *((_QWORD *)v2 + 12);
  v10 = *((_QWORD *)v2 + 13);
  v11 = *((_DWORD *)v2 + 15);
  v12 = *((_DWORD *)v2 + 18);
  v13 = &v4[v7 - 257];
  v14 = *((_DWORD *)v2 + 19);
  v58 = v9;
  v63 = *((_DWORD *)v2 + 13);
  v64 = *((_DWORD *)v2 + 14);
  v61 = (_DWORD)v4 - (a2 - v7);
  v60 = (unsigned __int8 *)*((_QWORD *)v2 + 8);
  v15 = (1 << *((_DWORD *)v2 + 28)) - 1;
  v59 = v10;
  v62 = (1 << *((_DWORD *)v2 + 29)) - 1;
  v65 = v15;
  while ( 2 )
  {
    if ( v14 < 0xF )
    {
      v16 = (*v6 << v14) + v12;
      v17 = v6[1] << (v14 + 8);
      v6 += 2;
      v12 = v17 + v16;
      v14 += 16;
    }
    for ( i = v12 & v15; ; i = *((unsigned __int16 *)v19 + 1) + (unsigned __int64)(v12 & ((1 << v21) - 1)) )
    {
      v19 = (char *)(v9 + 4 * i);
      v20 = (unsigned __int8)v19[1];
      v21 = *v19;
      v14 -= v20;
      v12 >>= v20;
      if ( !*v19 )
      {
        *v4++ = v19[2];
        goto LABEL_56;
      }
      if ( (v21 & 0x10) != 0 )
        break;
      if ( (v21 & 0x40) != 0 )
      {
        if ( (v21 & 0x20) == 0 )
        {
          v53 = "invalid literal/length code";
          goto LABEL_64;
        }
        *((_DWORD *)v2 + 2) = 16191;
        goto LABEL_65;
      }
    }
    v22 = *((unsigned __int16 *)v19 + 1);
    v23 = v21 & 0xF;
    if ( v23 )
    {
      if ( v14 < v23 )
      {
        v24 = *v6++ << v14;
        v12 += v24;
        v14 += 8;
      }
      v25 = v12 & ((1 << v23) - 1);
      v12 >>= v23;
      v22 += v25;
      v14 -= v23;
    }
    if ( v14 < 0xF )
    {
      v26 = (*v6 << v14) + v12;
      v27 = v6[1] << (v14 + 8);
      v6 += 2;
      v12 = v27 + v26;
      v14 += 16;
    }
    for ( j = v12 & v62; ; j = *((unsigned __int16 *)v29 + 1) + (unsigned __int64)(v12 & ((1 << v31) - 1)) )
    {
      v29 = (char *)(v10 + 4 * j);
      v30 = (unsigned __int8)v29[1];
      v31 = *v29;
      v14 -= v30;
      v12 >>= v30;
      if ( (*v29 & 0x10) != 0 )
        break;
      if ( (v31 & 0x40) != 0 )
      {
        v53 = "invalid distance code";
        goto LABEL_64;
      }
    }
    v32 = v31 & 0xF;
    if ( v14 < v32 )
    {
      v33 = *v6++ << v14;
      v12 += v33;
      v14 += 8;
      if ( v14 < v32 )
      {
        v34 = *v6++ << v14;
        v12 += v34;
        v14 += 8;
      }
    }
    v14 -= v32;
    v35 = v12 & ((1 << v32) - 1);
    v12 >>= v32;
    v36 = v35 + *((unsigned __int16 *)v29 + 1);
    v37 = (_DWORD)v4 - v61;
    if ( v36 <= (int)v4 - v61 )
    {
      v51 = &v4[-v36];
      do
      {
        v22 -= 3;
        *v4 = *v51;
        v52 = v51[1];
        v51 += 3;
        v4[1] = v52;
        v4[2] = *(v51 - 1);
        v4 += 3;
      }
      while ( v22 > 2 );
      if ( !v22 )
        goto LABEL_55;
      v10 = v59;
      *v4++ = *v51;
      v49 = v22 <= 1;
      v9 = v58;
      if ( v49 )
        goto LABEL_56;
      v50 = v51[1];
LABEL_49:
      *v4++ = v50;
      goto LABEL_56;
    }
    v38 = v36 - v37;
    if ( v36 - v37 <= v64 || !*((_DWORD *)v2 + 2264) )
    {
      if ( v11 )
      {
        v41 = v11 - v38;
        if ( v11 >= v38 )
        {
          v39 = &v60[v41];
          if ( v38 >= v22 )
            goto LABEL_43;
          v22 -= v38;
          do
          {
            v46 = *v39++;
            *v4++ = v46;
            --v38;
          }
          while ( v38 );
        }
        else
        {
          v42 = v38 - v11;
          v39 = &v60[v41 + v63];
          if ( v42 >= v22 )
            goto LABEL_43;
          v22 -= v42;
          v43 = v39 - v4;
          do
          {
            *v4 = v4[v43];
            ++v4;
            --v42;
          }
          while ( v42 );
          v39 = v60;
          if ( v11 >= v22 )
            goto LABEL_43;
          v44 = v11;
          v22 -= v11;
          do
          {
            v45 = *v39++;
            *v4++ = v45;
            --v44;
          }
          while ( v44 );
        }
LABEL_42:
        v39 = &v4[-v36];
        goto LABEL_43;
      }
      v39 = &v60[v63 - v38];
      if ( v38 < v22 )
      {
        v22 -= v38;
        do
        {
          v40 = *v39++;
          *v4++ = v40;
          --v38;
        }
        while ( v38 );
        goto LABEL_42;
      }
LABEL_43:
      if ( v22 > 2 )
      {
        v47 = (v22 - 3) / 3 + 1;
        do
        {
          v22 -= 3;
          *v4 = *v39;
          v4[1] = v39[1];
          v48 = v39[2];
          v39 += 3;
          v4[2] = v48;
          v4 += 3;
          --v47;
        }
        while ( v47 );
      }
      if ( v22 )
      {
        v10 = v59;
        *v4++ = *v39;
        v49 = v22 <= 1;
        v9 = v58;
        if ( v49 )
          goto LABEL_56;
        v50 = v39[1];
        goto LABEL_49;
      }
LABEL_55:
      v10 = v59;
      v9 = v58;
LABEL_56:
      if ( v6 >= v8 || v4 >= v13 )
        goto LABEL_65;
      v15 = v65;
      continue;
    }
    break;
  }
  v53 = "invalid distance too far back";
LABEL_64:
  a1[4] = (unsigned __int8 *)v53;
  *((_DWORD *)v2 + 2) = 16209;
LABEL_65:
  a1[2] = v4;
  v54 = v14 >> 3;
  v55 = &v6[-v54];
  v56 = v14 - 8 * v54;
  *a1 = v55;
  result = (unsigned int)((1 << v56) - 1);
  *((_DWORD *)a1 + 2) = (_DWORD)v8 - (_DWORD)v55 + 5;
  *((_DWORD *)a1 + 6) = (_DWORD)v13 - (_DWORD)v4 + 257;
  *((_DWORD *)v2 + 18) = result & v12;
  *((_DWORD *)v2 + 19) = v56;
  return result;
}
