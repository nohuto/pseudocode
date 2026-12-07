/*
 * XREFs of RtlpNameprepAsciiRealWorker
 * Callers:
 *     RtlpNameprepAsciiWorker
 * Callees:
 *     FindEmailAt
 *     memmove
 *     punycode_encode
 *     RtlNormalizeString
 *     RtlpValidateAsciiStd3AndLength
 *     RtlStringCchLengthW
 */

int __fastcall RtlpNameprepAsciiRealWorker(
        int a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        LONG *a5,
        char a6,
        void *Src,
        char a8,
        wchar_t *a9,
        char a10)
{
  __int16 v10; // r10
  void *v11; // r12
  LONG v12; // ebx
  LONG *v14; // rsi
  int v15; // r14d
  char v16; // di
  char v17; // dl
  bool v18; // r13
  bool v19; // al
  __int64 v20; // r8
  LONG v21; // r11d
  int result; // eax
  const void *v23; // rdx
  LONG v24; // eax
  WCHAR *v25; // r9
  LONG v26; // ecx
  LONG v27; // edi
  LONG EmailAt; // eax
  WCHAR *v29; // r10
  bool v30; // zf
  bool v31; // zf
  __int16 v32; // dx
  WCHAR v33; // cx
  bool v34; // cc
  _WORD *v35; // r15
  wchar_t *v36; // r13
  __int64 v37; // rax
  char v38; // [rsp+28h] [rbp-18h]
  size_t pcchLength; // [rsp+30h] [rbp-10h] BYREF
  int v40; // [rsp+38h] [rbp-8h]
  LONG DestinationStringLength; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0;
  v11 = (void *)a4;
  v12 = a3;
  if ( a2 )
  {
    if ( (int)a3 >= -1 )
    {
      v14 = a5;
      if ( a5 )
      {
        v15 = *a5;
        if ( *a5 >= 0 && (v15 <= 0 || a4) && (a1 & 0xFFFFFFF8) == 0 )
        {
          a8 = 0;
          v16 = 0;
          v40 = a1 & 1;
          DestinationStringLength = a1 & 4;
          v17 = DestinationStringLength != 0;
          v18 = (a1 & 2) != 0;
          a10 = DestinationStringLength != 0;
          if ( (_DWORD)a3 != -1 )
          {
LABEL_11:
            if ( v12 > 0 && a2[v12 - 1] == v10 )
            {
              v16 = 1;
              --v12;
              a8 = 1;
            }
            LOBYTE(a3) = v17;
            LOBYTE(a4) = v18;
            v19 = RtlpValidateAsciiStd3AndLength((unsigned __int64)a2, v12, a3, a4);
            v21 = 0;
            if ( v19 )
            {
              if ( !v12 )
              {
                return -1073740010;
              }
              if ( v16 )
              {
                ++v12;
              }
              if ( !v11 || !v15 )
              {
                goto LABEL_24;
              }
              if ( v12 <= v15 )
              {
                v23 = a2;
LABEL_23:
                memmove(v11, v23, 2LL * v12);
LABEL_24:
                *v14 = v12;
                return 0;
              }
              goto LABEL_71;
            }
            v24 = 0;
            v25 = (WCHAR *)Src;
            v26 = 511;
            v27 = 0;
            if ( !DestinationStringLength )
            {
              goto LABEL_31;
            }
            EmailAt = FindEmailAt((__int64)a2, v12, v20, (__int64)Src);
            LODWORD(pcchLength) = EmailAt;
            if ( !EmailAt )
            {
              goto LABEL_48;
            }
            DestinationStringLength = 511;
            result = RtlNormalizeString(1u, a2, EmailAt, v29, &DestinationStringLength);
            v27 = DestinationStringLength;
            v21 = 0;
            v30 = result == 0;
            if ( result >= 0 )
            {
              if ( DestinationStringLength )
              {
                v24 = pcchLength;
                v25 = (WCHAR *)((char *)Src + 2 * DestinationStringLength);
                v26 = 511 - DestinationStringLength;
LABEL_31:
                if ( v24 >= v12 )
                {
LABEL_35:
                  if ( v27 > 0 )
                  {
                    v32 = *((_WORD *)Src + v27 - 1);
                    if ( v32 == 46 )
                    {
                      v33 = a2[v12 - 1];
                      if ( v33 != 46 && v33 != 12290 && v33 != 0xFF0E && v33 != 0xFF61 )
                      {
                        goto LABEL_48;
                      }
                    }
                    else if ( !v32 )
                    {
                      goto LABEL_48;
                    }
                  }
                  v35 = Src;
                  v38 = v18;
                  v36 = a9;
                  DestinationStringLength = 515;
                  result = punycode_encode((wchar_t *)Src, v27, a9, &DestinationStringLength, a10, v38);
                  v12 = DestinationStringLength;
                  v21 = 0;
                  if ( !DestinationStringLength )
                  {
                    goto LABEL_49;
                  }
                  if ( !a6 )
                  {
                    if ( a8 )
                    {
                      if ( v27 > 511 )
                      {
                        goto LABEL_48;
                      }
                      v37 = v27++;
                      v35[v37] = 0;
                    }
                    if ( v11 && v15 )
                    {
                      if ( v27 > v15 )
                      {
LABEL_71:
                        result = -1073741789;
                        goto LABEL_49;
                      }
                      memmove(v11, v35, 2LL * v27);
                    }
                    *v14 = v27;
                    return 0;
                  }
                  if ( !a8 )
                  {
LABEL_61:
                    if ( !v11 || !v15 )
                    {
                      goto LABEL_24;
                    }
                    if ( v12 <= v15 )
                    {
                      v23 = v36;
                      goto LABEL_23;
                    }
                    goto LABEL_71;
                  }
                  if ( DestinationStringLength < 515 )
                  {
                    v36[DestinationStringLength] = 0;
                    ++v12;
                    goto LABEL_61;
                  }
LABEL_48:
                  result = -1073740010;
                  goto LABEL_49;
                }
                DestinationStringLength = v26;
                result = RtlNormalizeString(((v40 ^ 1) << 8) + 13, &a2[v24], v12 - v24, v25, &DestinationStringLength);
                v21 = 0;
                v31 = result == 0;
                if ( result >= 0 )
                {
                  if ( DestinationStringLength )
                  {
                    v27 += DestinationStringLength;
                    goto LABEL_35;
                  }
                  v31 = result == 0;
                }
                if ( v31 || result == -1073741789 || result == -1073740009 )
                {
                  goto LABEL_48;
                }
                v34 = DestinationStringLength <= 0;
LABEL_47:
                if ( v34 )
                {
LABEL_49:
                  *v14 = v21;
                  return result;
                }
                goto LABEL_48;
              }
              v30 = result == 0;
            }
            if ( v30 || result == -1073741789 || result == -1073740009 )
            {
              goto LABEL_48;
            }
            v34 = DestinationStringLength <= 0;
            goto LABEL_47;
          }
          pcchLength = 0LL;
          if ( RtlStringCchLengthW(a2, 0x7FFFFFFFuLL, &pcchLength) >= 0 )
          {
            v17 = a10;
            v12 = pcchLength + 1;
            goto LABEL_11;
          }
        }
      }
    }
  }
  return -1073741811;
}
