/*
 * XREFs of punycode_decode
 * Callers:
 *     RtlpIdnToUnicodeWorker
 * Callees:
 *     _wcsnicmp
 *     adapt
 *     ValidateStd3Range
 */

__int64 __fastcall punycode_decode(
        wchar_t *String1,
        int a2,
        wchar_t *a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        _QWORD *a8)
{
  _BYTE *v8; // r15
  __int64 v10; // r8
  char v11; // r13
  wchar_t *v12; // r10
  wchar_t *v13; // r9
  wchar_t *i; // rbx
  wchar_t *v15; // r14
  unsigned __int16 v16; // r11
  wchar_t *v17; // rdi
  char v18; // bp
  const wchar_t *v19; // rdx
  wchar_t *j; // r8
  unsigned __int16 v21; // ax
  bool v22; // zf
  wchar_t *v24; // r14
  wchar_t *k; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // r11
  wchar_t *v28; // r10
  int v29; // eax
  int v30; // ebp
  wchar_t *v31; // r15
  int v32; // r14d
  int v33; // r13d
  int v34; // r9d
  int v35; // r10d
  int v36; // r12d
  int m; // r8d
  int v38; // ecx
  int v39; // ecx
  int v40; // edx
  __int64 v41; // r11
  __int64 v42; // r11
  __int64 v43; // rax
  __int64 v44; // rbp
  wchar_t *v45; // r8
  wchar_t *jj; // rcx
  __int64 v47; // rcx
  wchar_t *ii; // rcx
  wchar_t *v49; // r8
  wchar_t *v50; // rcx
  __int16 v51; // ax
  int n; // ecx
  wchar_t v53; // cx
  unsigned __int64 v54; // [rsp+20h] [rbp-68h]
  wchar_t *v55; // [rsp+28h] [rbp-60h]
  wchar_t *v56; // [rsp+30h] [rbp-58h]
  wchar_t *v57; // [rsp+38h] [rbp-50h]
  wchar_t *v58; // [rsp+40h] [rbp-48h]
  wchar_t *v59; // [rsp+90h] [rbp+8h]
  int v60; // [rsp+98h] [rbp+10h]

  v59 = String1;
  v8 = a7;
  v10 = *a4;
  *a4 = 0;
  *a7 = 1;
  if ( a2 <= 0 )
  {
    return 3221227286LL;
  }
  v11 = a6;
  v12 = String1 - 1;
  v13 = &a3[v10];
  i = String1;
  v15 = String1;
  v56 = String1 - 1;
  v58 = a3;
  v16 = 128;
  v17 = &String1[a2];
  v54 = (unsigned __int64)v13;
  *a8 = a3 - 1;
  while ( 1 )
  {
    v18 = a5;
    v55 = a3;
    if ( i >= v17 )
    {
      goto LABEL_30;
    }
    i = v15;
    if ( (_BYTE)a5 )
    {
      for ( i = v17 - 1; i >= v15; --i )
      {
        if ( *i == 64 )
        {
          goto LABEL_9;
        }
      }
    }
    else
    {
      while ( i < v17 )
      {
        if ( *i == 46 )
        {
          goto LABEL_9;
        }
        ++i;
      }
    }
    i = v17;
LABEL_9:
    if ( i == v15 )
    {
      break;
    }
    if ( !(_BYTE)a5
      && (v11 && (*v15 == 45 || i > String1 && *(i - 1) == 45)
       || (__int64)(((char *)i - (char *)v15) & 0xFFFFFFFFFFFFFFFEuLL) > 126) )
    {
      return 3221227286LL;
    }
    if ( (__int64)(((char *)v17 - (char *)v15) & 0xFFFFFFFFFFFFFFFEuLL) < 8 )
    {
      goto LABEL_18;
    }
    v19 = L"xl--";
    if ( !(_BYTE)a5 )
    {
      v19 = L"xn--";
    }
    if ( wcsnicmp(v15, v19, 4uLL) )
    {
      v13 = (wchar_t *)v54;
      v16 = 128;
LABEL_18:
      if ( (__int64)(((char *)v13 - (char *)a3) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)(((char *)i - (char *)v15) & 0xFFFFFFFFFFFFFFFEuLL) )
      {
        return 3221227286LL;
      }
      for ( j = v15; j < i; ++j )
      {
        if ( (_BYTE)a5 )
        {
          v21 = *j;
          v22 = *j == 0;
        }
        else
        {
          if ( v11 && !ValidateStd3Range(*j) )
          {
            return 3221227286LL;
          }
          v21 = *j;
          if ( *j < 0x20u )
          {
            return 3221227286LL;
          }
          v22 = v21 == 127;
        }
        if ( v22 || v21 >= v16 )
        {
          return 3221227286LL;
        }
        *a3++ = v21;
      }
      goto LABEL_36;
    }
    v24 = v15 + 4;
    *v8 = 0;
    v57 = v24;
    for ( k = i - 1; k >= v24; --k )
    {
      if ( *k == 45 )
      {
        goto LABEL_50;
      }
    }
    k = 0LL;
LABEL_50:
    if ( k == i - 1 )
    {
      return 3221227286LL;
    }
    if ( k && k > v24 )
    {
      v27 = v54;
      v28 = v24;
      v26 = k - v24;
      while ( v28 != k )
      {
        if ( (unsigned __int64)a3 >= v27 )
        {
          return 3221227286LL;
        }
        if ( (_BYTE)a5 )
        {
          v53 = *v28;
          if ( !*v28 )
          {
            return 3221227286LL;
          }
        }
        else
        {
          if ( v11 && !ValidateStd3Range(*v28) || *v28 < 0x20u || *v28 == 127 )
          {
            return 3221227286LL;
          }
          v53 = *v28;
        }
        if ( v53 >= 0x80u )
        {
          return 3221227286LL;
        }
        if ( !(_BYTE)a5 && (unsigned __int16)(v53 - 65) <= 0x19u )
        {
          v53 += 32;
        }
        *a3++ = v53;
        ++v28;
      }
    }
    else
    {
      LODWORD(v26) = 0;
    }
    v29 = v26 + 1;
    v60 = 0;
    v30 = 0;
    if ( (int)v26 <= 0 )
    {
      v29 = 0;
    }
    v31 = &v24[v29];
    v32 = 128;
    v33 = 72;
    while ( 2 )
    {
      if ( v31 < i )
      {
        v34 = 1;
        v35 = v30;
        v36 = v30;
        for ( m = 36; ; m += 36 )
        {
          if ( v31 >= i )
          {
            return 3221227286LL;
          }
          v38 = *v31;
          if ( (unsigned __int16)(v38 - 48) <= 9u )
          {
            v39 = v38 - 22;
          }
          else if ( (unsigned __int16)(v38 - 97) > 0x19u )
          {
            if ( (unsigned __int16)(v38 - 65) > 0x19u )
            {
              return 3221227286LL;
            }
            v39 = v38 - 65;
          }
          else
          {
            v39 = v38 - 97;
          }
          ++v31;
          if ( v39 < 0 || v39 > (0x7FFFFFF - v30) / v34 )
          {
            return 3221227286LL;
          }
          v30 += v34 * v39;
          if ( m <= v33 )
          {
            v40 = 1;
          }
          else
          {
            v40 = m - v33;
            if ( m >= v33 + 26 )
            {
              v40 = 26;
            }
          }
          if ( v39 < v40 )
          {
            break;
          }
          if ( v34 > 0x7FFFFFF / (36 - v40) )
          {
            return 3221227286LL;
          }
          v34 *= 36 - v40;
        }
        v33 = adapt(v30 - v35, (unsigned int)(a3 - v55) - v60 + 1, v36 == 0);
        v42 = v41 - v60 + 1;
        v43 = v30 / v42;
        v44 = v30 % v42;
        if ( v43 <= 0x7FFFFFF - v32 )
        {
          v32 += v43;
          if ( (unsigned int)(v32 - 128) <= 0x10FF7F && (unsigned int)(v32 - 55296) > 0x7FF )
          {
            if ( v60 > 0 )
            {
              v45 = v55;
              for ( n = v44; n > 0; --n )
              {
                if ( v45 >= a3 )
                {
                  return 3221227286LL;
                }
                if ( (unsigned __int16)(*v45 + 10240) <= 0x7FFu )
                {
                  ++v45;
                }
                ++v45;
              }
            }
            else
            {
              v45 = &v55[(int)v44];
            }
            if ( v32 >= 0x10000 )
            {
              if ( v45 <= a3 && (unsigned __int64)a3 < v54 - 2 )
              {
                for ( ii = a3 - 1; ii >= v45; --ii )
                {
                  ii[1] = *ii;
                }
                *v45 = (v32 - 0x10000) / 1024 - 10240;
                v49 = v45 + 1;
                if ( a3 >= v49 )
                {
                  v50 = a3;
                  do
                  {
                    v50[1] = *v50;
                    --v50;
                  }
                  while ( v50 >= v49 );
                }
                v51 = v32 & 0x3FF;
                if ( v32 - 0x10000 < 0 )
                {
                  v51 = ((v51 - 1) | 0xFC00) + 1;
                }
                ++v60;
                *v49 = v51 - 9216;
                a3 += 2;
                goto LABEL_82;
              }
            }
            else if ( (unsigned __int64)a3 < v54 && v45 <= a3 )
            {
              for ( jj = a3 - 1; jj >= v45; --jj )
              {
                jj[1] = *jj;
              }
              *v45 = v32;
              ++a3;
LABEL_82:
              v30 = v44 + 1;
              continue;
            }
          }
        }
        return 3221227286LL;
      }
      break;
    }
    v15 = v57;
    v18 = a5;
    v16 = 128;
    v8 = a7;
    v11 = a6;
    v13 = (wchar_t *)v54;
LABEL_36:
    if ( !v18 && (a3 == v55 || (__int64)(((char *)i - (char *)v15) & 0xFFFFFFFFFFFFFFFEuLL) > 126) )
    {
      return 3221227286LL;
    }
    if ( i != v17 )
    {
      if ( a3 >= v13 )
      {
        return 3221227286LL;
      }
      *a3++ = *i;
    }
    if ( v18 )
    {
      LOBYTE(a5) = 0;
      v56 = i;
      v47 = 0LL;
      v12 = i;
      if ( i != v17 )
      {
        v47 = 2LL;
      }
      *a8 = &a3[v47 / 0xFFFFFFFFFFFFFFFEuLL];
      if ( i == v17 - 1 )
      {
        return 3221227286LL;
      }
    }
    else
    {
      v12 = v56;
    }
    String1 = v59;
    v15 = i + 1;
  }
  if ( !(_BYTE)a5 && i == v17 )
  {
LABEL_30:
    if ( a3 != v58 && ((_BYTE)a5 || v17 - v12 <= (*(v17 - 1) == 46) + 255LL) )
    {
      *a4 = a3 - v58;
      return 0LL;
    }
  }
  return 3221227286LL;
}
