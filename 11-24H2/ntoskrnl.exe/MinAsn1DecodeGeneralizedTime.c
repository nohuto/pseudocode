/*
 * XREFs of MinAsn1DecodeGeneralizedTime
 * Callers:
 *     I_MinCryptVerifyRFC3161TimeStamp
 *     MinAsn1DecodeTime
 * Callees:
 *     __security_check_cookie
 *     atoi
 *     I_MinAsn1CalculateTimeOffset
 *     I_MinAsn1ConvertTime
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 *     isdigit
 */

bool __fastcall MinAsn1DecodeGeneralizedTime(__int64 a1, LARGE_INTEGER *a2)
{
  unsigned int v3; // edi
  char *v4; // rbx
  char *v5; // rbx
  unsigned int v6; // edi
  int v7; // esi
  int v8; // ecx
  char v9; // al
  int v10; // eax
  _BYTE *v11; // rbx
  unsigned int v12; // edi
  char v14[4]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+34h] [rbp-3Ch] BYREF
  int v16; // [rsp+38h] [rbp-38h] BYREF
  int v17[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+58h] [rbp-18h]
  char Str; // [rsp+60h] [rbp-10h] BYREF
  char v21; // [rsp+61h] [rbp-Fh]
  char v22; // [rsp+62h] [rbp-Eh]
  char v23; // [rsp+63h] [rbp-Dh]
  char v24; // [rsp+64h] [rbp-Ch]

  v18 = 0LL;
  v19 = 0;
  v16 = 0;
  v15 = 0;
  v3 = *(_DWORD *)a1;
  v4 = *(char **)(a1 + 8);
  v14[0] = 0;
  if ( v3 >= 0xA )
  {
    v24 = 0;
    Str = *v4;
    v21 = v4[1];
    v22 = v4[2];
    v23 = v4[3];
    v17[0] = atoi(&Str);
    v22 = 0;
    Str = v4[4];
    v21 = v4[5];
    v17[1] = atoi(&Str);
    Str = v4[6];
    v21 = v4[7];
    v17[2] = atoi(&Str);
    Str = v4[8];
    v21 = v4[9];
    v5 = v4 + 10;
    v17[3] = atoi(&Str);
    v6 = v3 - 10;
    v7 = 0;
    while ( v6 )
    {
      v8 = (unsigned __int8)*v5;
      if ( (((_BYTE)v8 - 44) & 0xFD) == 0 )
      {
        v11 = v5 + 1;
        v12 = v6 - 1;
        if ( !I_MinAsn1DecodeGeneralizedTimeFraction(v7, v11, v12, v17, &v15) )
        {
          return 0;
        }
        v5 = &v11[v15];
        v6 = v12 - v15;
LABEL_14:
        if ( !I_MinAsn1CalculateTimeOffset(v5, v6, 1, &v16, v14) )
        {
          return 0;
        }
        return I_MinAsn1ConvertTime((__int16 *)v17, v16, v14[0], a2);
      }
      if ( v7 >= 2 || !isdigit(v8) )
      {
        goto LABEL_14;
      }
      if ( v6 < 2 )
      {
        return 0;
      }
      Str = *v5;
      v6 -= 2;
      v9 = v5[1];
      v5 += 2;
      v21 = v9;
      v10 = atoi(&Str);
      if ( v7 )
      {
        ++v7;
        HIDWORD(v18) = v10;
        if ( v7 >= 3 )
        {
          goto LABEL_14;
        }
      }
      else
      {
        LODWORD(v18) = v10;
        v7 = 1;
      }
    }
  }
  return 0;
}
