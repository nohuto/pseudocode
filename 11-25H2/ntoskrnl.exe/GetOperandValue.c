/*
 * XREFs of GetOperandValue
 * Callers:
 *     GetOperandValue
 *     LocalGetConditionForString
 * Callees:
 *     _wcsnicmp
 *     FreeOperandValue
 *     GetAttributeName
 *     GetBinaryOperandLen
 *     GetDigitFromChar
 *     GetNextNoneWhiteSpace
 *     GetOperandValue
 *     GetStringOperandValue
 *     IsValueSizeFixed
 *     LocalGetSidForString
 *     memmove
 *     RtlLengthSid
 *     SddlpAlloc
 *     SddlpFree
 *     SddlpReAlloc
 *     wcstoxq
 */

__int64 __fastcall GetOperandValue(
        __int64 a1,
        char a2,
        char a3,
        __int64 *a4,
        unsigned int *a5,
        char a6,
        unsigned int a7,
        int a8,
        char a9)
{
  unsigned int *v9; // r15
  unsigned int AttributeName; // esi
  char v14; // r13
  PVOID v15; // rax
  PSID v16; // rbx
  unsigned int StringOperandValue; // eax
  __int64 v19; // rax
  unsigned int v20; // ecx
  _WORD *v21; // rcx
  __int64 v22; // r9
  char v23; // r12
  void *v24; // r8
  unsigned int v25; // edx
  unsigned int v26; // r10d
  unsigned int v27; // eax
  unsigned int v28; // r14d
  void *v29; // rax
  __int64 v30; // rsi
  __int64 v31; // r8
  __int16 v32; // dx
  char v33; // r14
  __int64 v34; // r14
  bool v35; // zf
  __int64 v36; // rdi
  PSID v37; // rcx
  unsigned int v38; // r13d
  __int64 v39; // rax
  __int64 v40; // r14
  PVOID v41; // rax
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // r12
  unsigned __int64 v47; // rax
  unsigned __int16 *v48; // rdx
  unsigned __int64 v49; // r13
  wchar_t v50; // ax
  unsigned __int64 v51; // rax
  __int16 v52; // r15
  __int64 v53; // rax
  _QWORD *v54; // rax
  __int64 v55; // rcx
  _QWORD *v56; // [rsp+58h] [rbp-28h] BYREF
  PSID Sid; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 *v58; // [rsp+68h] [rbp-18h] BYREF
  wchar_t *v59; // [rsp+70h] [rbp-10h] BYREF
  char v61; // [rsp+D8h] [rbp+58h] BYREF

  v9 = a5;
  a7 = 0;
  a6 = 0;
  v61 = 0;
  v58 = 0LL;
  AttributeName = 0;
  Sid = 0LL;
  v14 = 0;
  a9 = 0;
  v56 = 0LL;
  v59 = 0LL;
  a8 = 0;
  *a5 = 0;
  v15 = SddlpAlloc(0x10uLL);
  *a4 = (__int64)v15;
  if ( !v15 )
  {
LABEL_13:
    AttributeName = 8;
LABEL_14:
    v16 = 0LL;
    goto LABEL_12;
  }
  if ( a2 || !wcsnicmp((const wchar_t *)a1, L"@", 1uLL) )
  {
    AttributeName = GetAttributeName((const wchar_t *)a1, a4, v9);
    if ( !AttributeName )
    {
LABEL_4:
      v16 = 0LL;
      goto LABEL_5;
    }
    goto LABEL_14;
  }
  if ( *(_WORD *)a1 == 34 )
  {
    StringOperandValue = GetStringOperandValue(a1, a4, v9);
    v16 = 0LL;
    AttributeName = StringOperandValue;
    if ( !StringOperandValue )
    {
      goto LABEL_5;
    }
    goto LABEL_12;
  }
  if ( *(_WORD *)a1 == 123 )
  {
    v19 = *a4;
    v20 = 1;
    a7 = 1;
    *(_BYTE *)(v19 + 1) = 80;
    while ( *(_WORD *)(a1 + 2LL * v20) )
    {
      AttributeName = GetNextNoneWhiteSpace(a1, &a7);
      if ( AttributeName )
      {
        goto LABEL_14;
      }
      v21 = (_WORD *)(a1 + 2LL * a7);
      if ( *v21 == 123 )
      {
        goto LABEL_40;
      }
      AttributeName = GetOperandValue((_DWORD)v21, 0, 0, (unsigned int)&v56, (__int64)v9, 0, 0, 0, 0);
      if ( AttributeName )
      {
        goto LABEL_14;
      }
      if ( a3 )
      {
        if ( v14 && v14 != *((_BYTE *)v56 + 1) )
        {
          goto LABEL_40;
        }
        v14 = *((_BYTE *)v56 + 1);
      }
      v23 = IsValueSizeFixed(*((_BYTE *)v56 + 1));
      v24 = *(void **)(*a4 + 8);
      v25 = v23 != 0 ? 1 : 5;
      if ( v24 )
      {
        v26 = *(_DWORD *)(*a4 + 4);
        v27 = v26 + *(_DWORD *)(v22 + 4);
        if ( v27 < v26 || (v28 = v25 + v27, v25 + v27 < v27) )
        {
LABEL_41:
          AttributeName = 534;
          goto LABEL_14;
        }
        v29 = SddlpReAlloc(v26, v28, v24);
        v30 = *a4;
        *(_QWORD *)(*a4 + 8) = v29;
        if ( !v29 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        v28 = v25 + *(_DWORD *)(v22 + 4);
        if ( v28 < v25 )
        {
          goto LABEL_41;
        }
        v30 = *a4;
        *(_QWORD *)(v30 + 8) = SddlpAlloc(v28);
      }
      v31 = *(_QWORD *)(v30 + 8);
      if ( !v31 )
      {
        goto LABEL_13;
      }
      *(_BYTE *)(*(unsigned int *)(v30 + 4) + v31) = *((_BYTE *)v56 + 1);
      if ( !v23 )
      {
        *(_DWORD *)(*(unsigned int *)(v30 + 4) + *(_QWORD *)(v30 + 8) + 1LL) = *((_DWORD *)v56 + 1);
      }
      memmove(
        (void *)(*(_QWORD *)(v30 + 8) + *(unsigned int *)(v30 + 4) + (-(__int64)(v23 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 5),
        (const void *)v56[1],
        *((unsigned int *)v56 + 1));
      *(_DWORD *)(v30 + 4) = v28;
      FreeOperandValue(v56);
      v56 = 0LL;
      a7 += *v9;
      AttributeName = GetNextNoneWhiteSpace(a1, &a7);
      if ( AttributeName )
      {
        goto LABEL_14;
      }
      v32 = *(_WORD *)(a1 + 2LL * a7);
      if ( v32 != 44 )
      {
        v16 = 0LL;
        if ( v32 != 125 )
        {
          goto LABEL_44;
        }
        *v9 = a7 + 1;
        goto LABEL_5;
      }
      v20 = ++a7;
    }
    goto LABEL_4;
  }
  v33 = 3;
  if ( !wcsnicmp((const wchar_t *)a1, L"SID", 3uLL) )
  {
    a7 = 3;
    AttributeName = GetNextNoneWhiteSpace(a1, &a7);
    if ( AttributeName )
    {
      goto LABEL_14;
    }
    if ( *(_WORD *)(a1 + 2LL * a7) == 40 )
    {
      v34 = a7 + 1;
      AttributeName = LocalGetSidForString((wchar_t *)(2 * v34 + a1), &Sid, &v59, &a9);
      if ( AttributeName
        || (a7 = v34 + (((__int64)v59 - a1 + -2 * v34) >> 1), (AttributeName = GetNextNoneWhiteSpace(a1, &a7)) != 0) )
      {
        v16 = Sid;
      }
      else
      {
        v35 = *(_WORD *)(a1 + 2LL * a7) == 41;
        v16 = Sid;
        if ( v35 )
        {
          v36 = *a4;
          v37 = Sid;
          *v9 = a7 + 1;
          *(_BYTE *)(v36 + 1) = 81;
          *(_DWORD *)(v36 + 4) = RtlLengthSid(v37);
          v35 = a9 == 0;
          *(_QWORD *)(v36 + 8) = v16;
          v16 = 0LL;
          *(_BYTE *)v36 = v35;
          goto LABEL_5;
        }
LABEL_44:
        AttributeName = 1336;
      }
LABEL_12:
      FreeOperandValue((_QWORD *)*a4);
      *a4 = 0LL;
      goto LABEL_5;
    }
    goto LABEL_40;
  }
  GetBinaryOperandLen((_WORD *)a1, &a7);
  if ( *(_WORD *)a1 == 35 )
  {
    v38 = a7;
    if ( a7 >= 2 )
    {
      v39 = *a4;
      LODWORD(v40) = a7 >> 1;
      *v9 = a7;
      *(_BYTE *)(v39 + 1) = 24;
      *(_DWORD *)(v39 + 4) = v40;
      v41 = SddlpAlloc((unsigned int)v40);
      *(_QWORD *)(*a4 + 8) = v41;
      if ( v41 )
      {
        v42 = (int)(v38 - 1);
        while ( v42 >= 1 )
        {
          if ( !GetDigitFromChar(*(_WORD *)(a1 + 2 * v42), &a6) || !GetDigitFromChar(*(_WORD *)(a1 + 2 * v43 - 2), &v61) )
          {
            goto LABEL_13;
          }
          v40 = (unsigned int)(v40 - 1);
          v42 = v44 - 2;
          *(_BYTE *)(v40 + *(_QWORD *)(v45 + 8)) = a6 | (16 * v61);
        }
        goto LABEL_4;
      }
      goto LABEL_13;
    }
LABEL_40:
    AttributeName = 1336;
    goto LABEL_14;
  }
  v46 = a7;
  if ( !a7 )
  {
    goto LABEL_40;
  }
  *v9 = a7;
  v47 = wcstoxq(0LL, (unsigned __int16 *)a1, &v58, 0, 1, &a8);
  v48 = v58;
  v49 = v47;
  if ( v58 == (unsigned __int16 *)a1 && !v47 )
  {
    goto LABEL_40;
  }
  if ( v58 != (unsigned __int16 *)(a1 + 2 * v46) || a8 )
  {
    goto LABEL_40;
  }
  v50 = *(_WORD *)a1;
  if ( *(_WORD *)a1 == 45 )
  {
    a1 += 2LL;
    v51 = wcstoxq(0LL, (unsigned __int16 *)a1, &v58, 0, 1, &a8);
    if ( v51 >= v49 && v51 )
    {
      goto LABEL_40;
    }
    v50 = *(_WORD *)a1;
    v52 = 2;
    v48 = v58;
  }
  else if ( v50 == 43 )
  {
    a1 += 2LL;
    v52 = 1;
    v50 = *(_WORD *)a1;
  }
  else
  {
    v52 = 3;
  }
  if ( v50 == 48 )
  {
    if ( a1 + 2 >= (unsigned __int64)v48 || ((*(_WORD *)(a1 + 2) - 88) & 0xFFDF) != 0 )
    {
      v33 = 1;
    }
  }
  else
  {
    v33 = 2;
  }
  v53 = *a4;
  *(_BYTE *)(v53 + 1) = 4;
  *(_DWORD *)(v53 + 4) = 10;
  v54 = SddlpAlloc(0xAuLL);
  v55 = *a4;
  v16 = 0LL;
  *(_QWORD *)(*a4 + 8) = v54;
  if ( !v54 )
  {
    AttributeName = 8;
    goto LABEL_12;
  }
  *v54 = v49;
  *(_WORD *)(*(_QWORD *)(v55 + 8) + 8LL) = v52;
  *(_BYTE *)(*(_QWORD *)(v55 + 8) + 9LL) = v33;
LABEL_5:
  if ( v56 )
  {
    FreeOperandValue(v56);
  }
  if ( v16 && a9 )
  {
    SddlpFree(v16);
  }
  return AttributeName;
}
