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
  int v14; // esi
  wchar_t *v15; // r8
  __int64 v16; // r9
  int v17; // ecx
  __int64 v18; // r13
  int v19; // r15d
  int v20; // r10d
  int v21; // r9d
  int v22; // r11d
  unsigned __int16 *j; // r8
  int UTF32; // eax
  __int64 v25; // r8
  __int64 v26; // rcx
  unsigned __int16 *v27; // r12
  int v28; // r9d
  int v29; // eax
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // r10
  __int64 v33; // rcx
  int v34; // r15d
  int k; // r10d
  int v36; // r8d
  int v37; // edx
  int v38; // ecx
  __int16 v39; // dx
  __int16 v40; // ax
  wchar_t v41; // ax
  int v42; // eax
  wchar_t *v44; // r8
  wchar_t *v45; // rdx
  wchar_t *v46; // rcx
  int v47; // [rsp+40h] [rbp-88h]
  int v48; // [rsp+44h] [rbp-84h]
  int v49; // [rsp+48h] [rbp-80h]
  unsigned __int64 v50; // [rsp+50h] [rbp-78h]
  wchar_t *v51; // [rsp+58h] [rbp-70h]
  wchar_t *v52; // [rsp+60h] [rbp-68h]
  wchar_t *v53; // [rsp+68h] [rbp-60h]
  wchar_t *v54; // [rsp+70h] [rbp-58h]
  int v55; // [rsp+D8h] [rbp+10h]
  wchar_t *v56; // [rsp+E0h] [rbp+18h] BYREF
  va_list va; // [rsp+E0h] [rbp+18h]
  int *v58; // [rsp+E8h] [rbp+20h]
  __int64 v59; // [rsp+F0h] [rbp+28h]
  __int64 v60; // [rsp+F8h] [rbp+30h]
  va_list va1; // [rsp+100h] [rbp+38h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v56 = va_arg(va1, wchar_t *);
  v58 = va_arg(va1, int *);
  v59 = va_arg(va1, _QWORD);
  v60 = va_arg(va1, _QWORD);
  v2 = v58;
  i = v56;
  v51 = v56;
  v54 = v56;
  v4 = String1;
  v5 = &String1[a2];
  v53 = v5;
  v6 = String1;
  v7 = v56;
  v50 = (unsigned __int64)&v56[*v58];
  if ( a2 > 0 )
  {
    v8 = v59;
    v9 = (unsigned __int64)&v56[*v58];
    while ( 1 )
    {
      v52 = i;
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
      if ( !v8 && (_BYTE)v60 && (*v6 == 45 || (unsigned __int64)LabelEnd > v12 && *(LabelEnd - 1) == 45) )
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
        *v58 = 0;
        return 3221225507LL;
      }
      i = v56;
      v14 = 0;
      v15 = v6;
      v16 = 2LL;
      while ( v15 < v4 )
      {
        v17 = *v15;
        if ( (unsigned __int16)v17 < 0x80u )
        {
          if ( !v8 && ((_BYTE)v60 && !ValidateStd3Range(v17) || (_WORD)v17 == 127 || (unsigned __int16)v17 < 0x20u)
            || !(_WORD)v17 )
          {
            goto LABEL_74;
          }
          if ( (unsigned __int64)i >= v9 )
          {
            goto LABEL_73;
          }
          if ( !v8 && (unsigned __int16)(v17 - 65) <= 0x19u )
          {
            LOWORD(v17) = v17 + 32;
          }
          *i = v17;
          i = (wchar_t *)((char *)i + v16);
          v56 = i;
          ++v14;
        }
        else if ( (unsigned __int16)(v17 + 10240) <= 0x3FFu )
        {
          v15 = (wchar_t *)((char *)v15 + v16);
        }
        v15 = (wchar_t *)((char *)v15 + v16);
      }
      v48 = v14;
      v18 = v4 - v6;
      if ( v14 == v18 )
      {
        v44 = v52;
        v45 = i - 4;
        v46 = v52;
        for ( i = v45; v46 < v45; v46 = (wchar_t *)((char *)v46 + v16) )
        {
          *v46 = v46[4];
        }
        v56 = v45;
      }
      else
      {
        if ( (__int64)(((char *)v53 - (char *)v6) & 0xFFFFFFFFFFFFFFFEuLL) >= 8 && !wcsnicmp(v6, v13, 4uLL) )
        {
          goto LABEL_74;
        }
        v19 = 0;
        v47 = 0;
        if ( v14 > 0 )
        {
          if ( (unsigned __int64)i >= v9 )
          {
            goto LABEL_73;
          }
          *i++ = 45;
          v56 = i;
        }
        v20 = 128;
        v55 = 72;
        v21 = 0;
        while ( v14 < v18 )
        {
          v22 = 0x7FFFFFF;
          for ( j = v6; j < v4; j = (unsigned __int16 *)(v26 + v25) )
          {
            UTF32 = GetUTF32(j);
            if ( UTF32 >= v20 && UTF32 < v22 )
            {
              v22 = UTF32;
            }
            v26 = 4LL;
            if ( UTF32 < 0x10000 )
            {
              v26 = 2LL;
            }
          }
          v27 = v6;
          v28 = (v22 - v20) * (v14 - v19 + 1) + v21;
          while ( v27 < v4 )
          {
            v29 = GetUTF32(v27);
            v49 = v29;
            if ( v29 >= v22 )
            {
              v30 = v31;
            }
            v28 = v30;
            if ( v29 == v22 )
            {
              v34 = v30;
              for ( k = 36; ; k += 36 )
              {
                if ( k <= v55 )
                {
                  v36 = 1;
                }
                else
                {
                  v36 = k < v55 + 26 ? k - v55 : 26;
                }
                if ( v34 < v36 )
                {
                  break;
                }
                if ( (unsigned __int64)i >= v50 )
                {
                  goto LABEL_73;
                }
                v37 = (v34 - v36) % (36 - v36);
                v34 = (v34 - v36) / (36 - v36);
                v38 = v37 + v36;
                v39 = 22;
                if ( v38 <= 25 )
                {
                  v39 = 97;
                }
                *i++ = v38 + v39;
              }
              if ( (unsigned __int64)i >= v50 )
              {
                goto LABEL_73;
              }
              v40 = 22;
              if ( v34 <= 25 )
              {
                v40 = 97;
              }
              v41 = v34 + v40;
              v19 = v47;
              *i++ = v41;
              v56 = i;
              v42 = adapt(v28, v14 - v47 + 1, v14 == v48);
              v28 = 0;
              v55 = v42;
              ++v14;
              v32 = 2LL;
              if ( v22 >= 0x10000 )
              {
                ++v14;
                v19 = ++v47;
              }
            }
            v33 = 4LL;
            if ( v49 < 0x10000 )
            {
              v33 = v32;
            }
            v27 = (unsigned __int16 *)((char *)v27 + v33);
          }
          v21 = v28 + 1;
          v20 = v22 + 1;
        }
        v9 = v50;
        v44 = v52;
      }
      if ( !v8 && (__int64)(((char *)i - (char *)v44) & 0xFFFFFFFFFFFFFFFEuLL) > 126 )
      {
        goto LABEL_74;
      }
      v5 = v53;
      if ( v4 == v53 )
      {
        goto LABEL_71;
      }
      if ( (unsigned __int64)i >= v9 )
      {
        goto LABEL_73;
      }
      *i++ = *v4;
      v56 = i;
      if ( v8 && *v4 == 64 )
      {
        v8 = 0;
        v51 = i;
        v7 = i;
      }
      else
      {
LABEL_71:
        v7 = v51;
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
      *v58 = i - v54;
      return 0LL;
    }
LABEL_74:
    v2 = v58;
  }
  *v2 = 0;
  return 3221227286LL;
}
