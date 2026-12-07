/*
 * XREFs of punycode_encode
 * Callers:
 *     RtlpNameprepAsciiRealWorker
 * Callees:
 *     _wcsnicmp
 *     adapt
 *     FindLabelEnd
 *     GetUTF32
 *     RtlStringCchCopyNExW
 *     ValidateStd3Range
 */

__int64 punycode_encode(wchar_t *String1, int a2, ...)
{
  _DWORD *v2; // r12
  wchar_t *i; // rbx
  wchar_t *v4; // rdi
  wchar_t *v5; // r9
  wchar_t *v6; // rbp
  wchar_t *v7; // r11
  char v8; // r14
  unsigned __int64 v9; // r12
  wchar_t *LabelEnd; // rax
  __int64 v11; // r9
  unsigned __int64 v12; // r10
  const wchar_t *v13; // r15
  __int64 v14; // rdx
  int v15; // esi
  wchar_t *v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  __int64 v19; // r13
  int v20; // r15d
  int v21; // r10d
  int v22; // r9d
  int v23; // r11d
  unsigned __int16 *j; // r8
  int UTF32; // eax
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int16 *v28; // r12
  int v29; // r9d
  int v30; // eax
  int v31; // r8d
  int v32; // r9d
  __int64 v33; // r10
  __int64 v34; // rcx
  int v35; // r15d
  int k; // r10d
  int v37; // r8d
  int v38; // edx
  int v39; // ecx
  __int16 v40; // dx
  __int16 v41; // ax
  wchar_t v42; // ax
  int v43; // eax
  wchar_t *v45; // r8
  wchar_t *v46; // rdx
  wchar_t *v47; // rcx
  int v48; // [rsp+40h] [rbp-88h]
  int v49; // [rsp+44h] [rbp-84h]
  int v50; // [rsp+48h] [rbp-80h]
  unsigned __int64 v51; // [rsp+50h] [rbp-78h]
  wchar_t *v52; // [rsp+58h] [rbp-70h]
  wchar_t *v53; // [rsp+60h] [rbp-68h]
  wchar_t *v54; // [rsp+68h] [rbp-60h]
  wchar_t *v55; // [rsp+70h] [rbp-58h]
  int v56; // [rsp+D8h] [rbp+10h]
  wchar_t *v57; // [rsp+E0h] [rbp+18h] BYREF
  va_list va; // [rsp+E0h] [rbp+18h]
  int *v59; // [rsp+E8h] [rbp+20h]
  __int64 v60; // [rsp+F0h] [rbp+28h]
  __int64 v61; // [rsp+F8h] [rbp+30h]
  va_list va1; // [rsp+100h] [rbp+38h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v57 = va_arg(va1, wchar_t *);
  v59 = va_arg(va1, int *);
  v60 = va_arg(va1, _QWORD);
  v61 = va_arg(va1, _QWORD);
  v2 = v59;
  i = v57;
  v52 = v57;
  v55 = v57;
  v4 = String1;
  v5 = &String1[a2];
  v54 = v5;
  v6 = String1;
  v7 = v57;
  v51 = (unsigned __int64)&v57[*v59];
  if ( a2 > 0 )
  {
    v8 = v60;
    v9 = (unsigned __int64)&v57[*v59];
    while ( 1 )
    {
      v53 = i;
      if ( v4 >= v5 )
      {
        break;
      }
      LabelEnd = FindLabelEnd(v6, (unsigned __int64)v5, v8);
      v4 = LabelEnd;
      if ( LabelEnd == v6 )
      {
        if ( v8 || LabelEnd != (wchar_t *)v11 )
        {
          goto LABEL_74;
        }
        goto LABEL_64;
      }
      if ( !v8 && (_BYTE)v61 && (*v6 == 45 || (unsigned __int64)LabelEnd > v12 && *(LabelEnd - 1) == 45) )
      {
        goto LABEL_74;
      }
      v13 = L"xl--";
      if ( !v8 )
      {
        v13 = L"xn--";
      }
      if ( (int)RtlStringCchCopyNExW(i, (__int64)(v9 - (_QWORD)i) >> 1, (__int64)v13, v11, (wchar_t **)va) < 0 )
      {
LABEL_73:
        *v59 = 0;
        return 3221225507LL;
      }
      i = v57;
      v15 = 0;
      v16 = v6;
      v17 = 2LL;
      while ( v16 < v4 )
      {
        v18 = *v16;
        if ( (unsigned __int16)v18 < 0x80u )
        {
          if ( !v8 && ((_BYTE)v61 && !ValidateStd3Range(v18) || (_WORD)v18 == 127 || (unsigned __int16)v18 < 0x20u)
            || !(_WORD)v18 )
          {
            goto LABEL_74;
          }
          if ( (unsigned __int64)i >= v9 )
          {
            goto LABEL_73;
          }
          if ( !v8 )
          {
            v14 = 25LL;
            if ( (unsigned __int16)(v18 - 65) <= 0x19u )
            {
              LOWORD(v18) = v18 + 32;
            }
          }
          *i = v18;
          i = (wchar_t *)((char *)i + v17);
          v57 = i;
          ++v15;
        }
        else if ( (unsigned __int16)(v18 + 10240) <= 0x3FFu )
        {
          v16 = (wchar_t *)((char *)v16 + v17);
        }
        v16 = (wchar_t *)((char *)v16 + v17);
      }
      v49 = v15;
      v19 = v4 - v6;
      if ( v15 == v19 )
      {
        v45 = v53;
        v46 = i - 4;
        v47 = v53;
        for ( i = v46; v47 < v46; v47 = (wchar_t *)((char *)v47 + v17) )
        {
          *v47 = v47[4];
        }
        v57 = v46;
      }
      else
      {
        if ( (__int64)(((char *)v54 - (char *)v6) & 0xFFFFFFFFFFFFFFFEuLL) >= 8 && !wcsnicmp(v6, v13, 4uLL) )
        {
          goto LABEL_74;
        }
        v20 = 0;
        v48 = 0;
        if ( v15 > 0 )
        {
          if ( (unsigned __int64)i >= v9 )
          {
            goto LABEL_73;
          }
          *i++ = 45;
          v57 = i;
        }
        v21 = 128;
        v56 = 72;
        v22 = 0;
        while ( v15 < v19 )
        {
          v23 = 0x7FFFFFF;
          for ( j = v6; j < v4; j = (unsigned __int16 *)(v27 + v26) )
          {
            UTF32 = GetUTF32(j, v14, (__int64)j);
            if ( UTF32 >= v21 && UTF32 < v23 )
            {
              v23 = UTF32;
            }
            v27 = 4LL;
            if ( UTF32 < 0x10000 )
            {
              v27 = 2LL;
            }
          }
          v28 = v6;
          v29 = (v23 - v21) * (v15 - v20 + 1) + v22;
          while ( v28 < v4 )
          {
            v30 = GetUTF32(v28, v14, (unsigned int)(v29 + 1));
            v50 = v30;
            if ( v30 >= v23 )
            {
              v31 = v32;
            }
            v29 = v31;
            if ( v30 == v23 )
            {
              v35 = v31;
              for ( k = 36; ; k += 36 )
              {
                if ( k <= v56 )
                {
                  v37 = 1;
                }
                else
                {
                  v37 = k < v56 + 26 ? k - v56 : 26;
                }
                if ( v35 < v37 )
                {
                  break;
                }
                if ( (unsigned __int64)i >= v51 )
                {
                  goto LABEL_73;
                }
                v38 = (v35 - v37) % (36 - v37);
                v35 = (v35 - v37) / (36 - v37);
                v39 = v38 + v37;
                v40 = 22;
                if ( v39 <= 25 )
                {
                  v40 = 97;
                }
                *i++ = v39 + v40;
              }
              if ( (unsigned __int64)i >= v51 )
              {
                goto LABEL_73;
              }
              v41 = 22;
              if ( v35 <= 25 )
              {
                v41 = 97;
              }
              v42 = v35 + v41;
              v20 = v48;
              *i++ = v42;
              v57 = i;
              v43 = adapt(v29, v15 - v48 + 1, v15 == v49);
              v29 = 0;
              v56 = v43;
              ++v15;
              v33 = 2LL;
              if ( v23 >= 0x10000 )
              {
                ++v15;
                v20 = ++v48;
              }
            }
            v34 = 4LL;
            if ( v50 < 0x10000 )
            {
              v34 = v33;
            }
            v28 = (unsigned __int16 *)((char *)v28 + v34);
          }
          v22 = v29 + 1;
          v21 = v23 + 1;
        }
        v9 = v51;
        v45 = v53;
      }
      if ( !v8 && (__int64)(((char *)i - (char *)v45) & 0xFFFFFFFFFFFFFFFEuLL) > 126 )
      {
        goto LABEL_74;
      }
      v5 = v54;
      if ( v4 == v54 )
      {
        goto LABEL_71;
      }
      if ( (unsigned __int64)i >= v9 )
      {
        goto LABEL_73;
      }
      *i++ = *v4;
      v57 = i;
      if ( v8 && *v4 == 64 )
      {
        v8 = 0;
        v52 = i;
        v7 = i;
      }
      else
      {
LABEL_71:
        v7 = v52;
      }
      v6 = v4 + 1;
    }
    if ( v8 )
    {
      goto LABEL_65;
    }
LABEL_64:
    if ( i - v7 > 255LL - (*(i - 1) != 46) )
    {
      goto LABEL_74;
    }
LABEL_65:
    if ( *(i - 1) != 64 )
    {
      *v59 = i - v55;
      return 0LL;
    }
LABEL_74:
    v2 = v59;
  }
  *v2 = 0;
  return 3221227286LL;
}
