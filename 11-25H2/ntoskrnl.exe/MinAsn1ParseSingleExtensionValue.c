/*
 * XREFs of MinAsn1ParseSingleExtensionValue
 * Callers:
 *     I_MinCryptGetCertificateEKUs
 *     MinCryptParseRevocationList
 *     MincryptValidateBasicConstraints
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     MinAsn1ExtractContent
 *     MinAsn1ExtractValues
 */

__int64 __fastcall MinAsn1ParseSingleExtensionValue(__int64 a1, __int64 a2, char *a3, _OWORD *a4)
{
  _BYTE *v4; // rsi
  unsigned int v5; // ebx
  int v6; // edx
  char *v7; // r12
  __int64 v8; // r14
  char v9; // r13
  _BYTE *v10; // rdi
  unsigned int v11; // r15d
  int v12; // ecx
  _BYTE *v13; // r9
  unsigned int v14; // ecx
  int v15; // r14d
  unsigned int v17; // [rsp+30h] [rbp-69h] BYREF
  _BYTE *v18; // [rsp+38h] [rbp-61h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h]
  char *v20; // [rsp+48h] [rbp-51h]
  _OWORD *v21; // [rsp+50h] [rbp-49h]
  _BYTE v22[16]; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v23; // [rsp+70h] [rbp-29h]
  int v24; // [rsp+80h] [rbp-19h]
  void *Buf2; // [rsp+88h] [rbp-11h]
  __int128 v26; // [rsp+A0h] [rbp+7h]

  v4 = *(_BYTE **)(a2 + 8);
  v5 = 0;
  v6 = *(_DWORD *)a2;
  v7 = a3;
  v21 = a4;
  v8 = a1;
  v20 = a3;
  v9 = 0;
  v19 = a1;
  v18 = 0LL;
  v17 = 0;
  if ( v6 )
  {
    if ( (int)MinAsn1ExtractContent(v4, v6, &v17, &v18) <= 0 )
    {
      v5 = -1;
      goto LABEL_23;
    }
    v10 = v18;
    v11 = v17;
LABEL_5:
    if ( !v11 )
    {
      v5 = (_DWORD)v10 - (_DWORD)v4;
      goto LABEL_22;
    }
    v17 = 4;
    v12 = MinAsn1ExtractValues(v10, v11, &v17, (__int64)&qword_14000D520, 5u, (__int64)v22);
    if ( v12 > 0 )
    {
      if ( v9 )
      {
        goto LABEL_17;
      }
      v13 = *(_BYTE **)(v8 + 8);
      v14 = *(_DWORD *)v8;
      v15 = 0;
      v18 = v13;
      v17 = v14;
      while ( 1 )
      {
        if ( v15 )
        {
          v8 = v19;
          goto LABEL_17;
        }
        if ( v14 == v24 )
        {
          if ( !memcmp(v13, Buf2, v14) )
          {
            v8 = v19;
            if ( v22 )
            {
              v9 = 1;
              *v21 = v26;
            }
LABEL_17:
            v10 += v23;
            v11 -= v23;
            goto LABEL_5;
          }
          v14 = v17;
          v13 = v18;
        }
        v15 = 1;
      }
    }
    if ( !v12 )
    {
      v12 = -1;
    }
    v5 = v12 + (_DWORD)v4 - (_DWORD)v10;
LABEL_22:
    v7 = v20;
  }
LABEL_23:
  *v7 = v9;
  return v5;
}
