/*
 * XREFs of RtlpNameprepAsciiRealWorker
 * Callers:
 *     RtlCanonicalizeDomainName
 *     RtlIdnToAscii
 *     RtlpNameprepAsciiWorker
 * Callees:
 *     FindEmailAt
 *     memmove
 *     punycode_encode
 *     RtlNormalizeString
 *     RtlpValidateAsciiStd3AndLength
 */

int __fastcall RtlpNameprepAsciiRealWorker(
        int a1,
        unsigned __int64 a2,
        int a3,
        void *a4,
        LONG *a5,
        char a6,
        PWSTR DestinationString,
        char a8,
        void *Src,
        bool a10)
{
  LONG v11; // ebx
  const WCHAR *v12; // r14
  LONG *v13; // rsi
  int v14; // ebp
  int v15; // r15d
  int v16; // r12d
  char v17; // di
  _WORD *v18; // rax
  __int64 v19; // rcx
  int result; // eax
  WCHAR v21; // cx
  LONG v22; // eax
  LONG v23; // ecx
  WCHAR *v24; // r9
  LONG v25; // r12d
  bool v26; // zf
  WCHAR v27; // dx
  PWSTR v28; // rdi
  bool v29; // cc
  __int64 v30; // rax
  LONG EmailAt; // eax
  WCHAR *v32; // r10
  bool v33; // zf
  PLONG DestinationStringLength; // [rsp+20h] [rbp-48h]
  char v35; // [rsp+28h] [rbp-40h]
  LONG v36; // [rsp+30h] [rbp-38h]
  LONG v37; // [rsp+78h] [rbp+10h] BYREF

  v11 = a3;
  v12 = (const WCHAR *)a2;
  if ( !a2 )
  {
    return -1073741811;
  }
  if ( a3 < -1 )
  {
    return -1073741811;
  }
  v13 = a5;
  if ( !a5 )
  {
    return -1073741811;
  }
  v14 = *a5;
  if ( *a5 < 0 || v14 > 0 && !a4 )
  {
    return -1073741811;
  }
  if ( (a1 & 0xFFFFFFF8) != 0 )
  {
    return -1073741811;
  }
  a8 = 0;
  v15 = a1 & 1;
  v16 = a1 & 4;
  v17 = (a1 & 2) != 0;
  a10 = v16 != 0;
  if ( a3 == -1 )
  {
    v18 = (_WORD *)a2;
    v19 = 0x7FFFFFFFLL;
    do
    {
      if ( !*v18 )
      {
        break;
      }
      ++v18;
      --v19;
    }
    while ( v19 );
    if ( v19 )
    {
      v11 = 0x7FFFFFFF - v19 + 1;
      goto LABEL_14;
    }
    return -1073741811;
  }
LABEL_14:
  if ( v11 > 0 && !*(_WORD *)(a2 + 2LL * v11 - 2) )
  {
    a8 = 1;
    --v11;
  }
  if ( RtlpValidateAsciiStd3AndLength(a2, v11, v16 != 0, v17) )
  {
    if ( v11 )
    {
      if ( a8 )
      {
        ++v11;
      }
      if ( !a4 || !v14 )
      {
        goto LABEL_22;
      }
      if ( v11 > v14 )
      {
        goto LABEL_70;
      }
      goto LABEL_46;
    }
    return -1073740010;
  }
  v37 = 0;
  v22 = 0;
  v23 = 511;
  v24 = DestinationString;
  if ( !v16 )
  {
    v25 = 0;
    goto LABEL_33;
  }
  EmailAt = FindEmailAt((__int64)v12, v11);
  v36 = EmailAt;
  if ( !EmailAt )
  {
    goto LABEL_28;
  }
  v37 = 511;
  result = RtlNormalizeString(1u, v12, EmailAt, v32, &v37);
  v25 = v37;
  v33 = result == 0;
  if ( result < 0 )
  {
LABEL_62:
    if ( v33 || result == -1073741789 || result == -1073740009 )
    {
      goto LABEL_66;
    }
    v29 = v37 <= 0;
    goto LABEL_51;
  }
  if ( !v37 )
  {
    v33 = result == 0;
    goto LABEL_62;
  }
  v22 = v36;
  v24 = &DestinationString[v37];
  v23 = 511 - v37;
LABEL_33:
  if ( v22 >= v11 )
  {
    goto LABEL_37;
  }
  v37 = v23;
  result = RtlNormalizeString(((v15 ^ 1) << 8) + 13, &v12[v22], v11 - v22, v24, &v37);
  v26 = result == 0;
  if ( result < 0 )
  {
    goto LABEL_47;
  }
  if ( !v37 )
  {
    v26 = result == 0;
LABEL_47:
    if ( v26 || result == -1073741789 || result == -1073740009 )
    {
      goto LABEL_66;
    }
    v29 = v37 <= 0;
LABEL_51:
    if ( v29 )
    {
      goto LABEL_52;
    }
LABEL_66:
    result = -1073740010;
    goto LABEL_52;
  }
  v25 += v37;
LABEL_37:
  if ( v25 > 0 )
  {
    v27 = DestinationString[v25 - 1];
    if ( v27 == 46 )
    {
      v21 = v12[v11 - 1];
      if ( v21 != 46 && v21 != 12290 && v21 != 0xFF0E && v21 != 0xFF61 )
      {
        goto LABEL_28;
      }
    }
    else if ( !v27 )
    {
      goto LABEL_28;
    }
  }
  v12 = (const WCHAR *)Src;
  v35 = v17;
  v28 = DestinationString;
  v37 = 515;
  LOBYTE(DestinationStringLength) = a10;
  result = punycode_encode(DestinationString, v25, Src, &v37, DestinationStringLength, v35);
  v11 = v37;
  if ( !v37 )
  {
LABEL_52:
    *v13 = 0;
    return result;
  }
  if ( !a6 )
  {
    if ( a8 )
    {
      if ( v25 > 511 )
      {
        goto LABEL_28;
      }
      v30 = v25++;
      v28[v30] = 0;
    }
    if ( a4 && v14 )
    {
      if ( v25 > v14 )
      {
        goto LABEL_70;
      }
      memmove(a4, v28, 2LL * v25);
    }
    *v13 = v25;
    return 0;
  }
  if ( a8 )
  {
    if ( v37 < 515 )
    {
      v12[v37] = 0;
      ++v11;
      goto LABEL_43;
    }
LABEL_28:
    *v13 = 0;
    return -1073740010;
  }
LABEL_43:
  if ( !a4 || !v14 )
  {
    goto LABEL_22;
  }
  if ( v11 <= v14 )
  {
LABEL_46:
    memmove(a4, v12, 2LL * v11);
LABEL_22:
    *v13 = v11;
    return 0;
  }
LABEL_70:
  *v13 = 0;
  return -1073741789;
}
