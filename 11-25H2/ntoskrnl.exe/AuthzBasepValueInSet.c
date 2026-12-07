/*
 * XREFs of AuthzBasepValueInSet
 * Callers:
 *     AuthzBasepEvaluateSetRelationship
 * Callees:
 *     AuthzBasepCompareFQBNOperands
 *     AuthzBasepCompareIntegerOperands
 *     AuthzBasepCompareOctetStringOperands
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepGetNextValue
 *     AuthzBasepOperandValueTypesCompatible
 *     AuthzBasepRestartOperandValueEnumeration
 */

__int64 __fastcall AuthzBasepValueInSet(__int128 *a1, __int64 a2, BOOL *a3, char a4)
{
  __int128 v4; // xmm1
  __int128 v8; // xmm0
  __int64 v9; // r12
  int NextValue; // eax
  int v11; // ebx
  __int16 v12; // r14
  __int16 v13; // r15
  int v14; // eax
  int v16; // eax
  char v17; // al
  int v18; // eax
  _OWORD v19[2]; // [rsp+28h] [rbp-49h] BYREF
  int v20; // [rsp+48h] [rbp-29h]
  __int16 v21; // [rsp+4Ch] [rbp-25h]
  _OWORD v22[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v23; // [rsp+78h] [rbp+7h]
  _WORD v24[2]; // [rsp+80h] [rbp+Fh] BYREF
  char v25; // [rsp+84h] [rbp+13h]
  int v26; // [rsp+88h] [rbp+17h]
  __int64 v27; // [rsp+90h] [rbp+1Fh]
  int v28; // [rsp+98h] [rbp+27h]
  __int64 v29; // [rsp+A0h] [rbp+2Fh]

  v4 = a1[1];
  *a3 = 0;
  memset(v19, 0, sizeof(v19));
  v20 = 0;
  v8 = *a1;
  v21 = 0;
  v22[1] = v4;
  v22[0] = v8;
  v23 = *((_QWORD *)a1 + 4);
  do
  {
    while ( 1 )
    {
      v9 = *(unsigned int *)(a2 + 8);
      NextValue = AuthzBasepGetNextValue(a2, (__int64)v24);
      v11 = NextValue;
      if ( NextValue == -2147483622 )
      {
LABEL_24:
        v11 = 0;
        goto LABEL_15;
      }
      if ( NextValue < 0 )
      {
        goto LABEL_14;
      }
      v12 = v22[0];
      if ( LOWORD(v22[0]) == 4 )
      {
        v16 = AuthzBasepGetNextValue(a2, (__int64)v19);
        v11 = v16;
        if ( v16 == -2147483622 )
        {
          goto LABEL_24;
        }
        if ( v16 < 0 )
        {
          goto LABEL_14;
        }
        v17 = *(_BYTE *)(a2 + 4);
        v26 = 0;
        v13 = *(_WORD *)a2;
        v25 = v17;
        v27 = *(_QWORD *)(a2 + 16);
        v28 = *(_DWORD *)(a2 + 8);
        v29 = *(_QWORD *)(a2 + 32) + v9;
        v24[0] = v13;
      }
      else
      {
        v13 = v24[0];
      }
      if ( AuthzBasepOperandValueTypesCompatible((__int16 *)v22) )
      {
        break;
      }
      if ( !a4 )
      {
        v11 = -1073741406;
LABEL_14:
        *a3 = -1;
        goto LABEL_15;
      }
    }
    if ( HIDWORD(v22[0]) == 1 )
    {
      v12 = v13;
    }
    if ( v12 == 1 || v12 == 2 )
    {
      goto LABEL_31;
    }
    if ( v12 == 3 )
    {
      v14 = AuthzBasepCompareUnicodeStringOperands(0x80u, (__int64)v22, a3);
      goto LABEL_13;
    }
    if ( v12 != 4 )
    {
      if ( v12 != 5 )
      {
        if ( v12 == 6 )
        {
LABEL_31:
          v18 = AuthzBasepCompareIntegerOperands(0x80u, (__int64)v22);
          goto LABEL_32;
        }
        if ( v12 != 16 )
        {
          continue;
        }
      }
      v18 = AuthzBasepCompareOctetStringOperands(0x80u, (__int64)v22);
LABEL_32:
      *a3 = v18;
      continue;
    }
    v14 = AuthzBasepCompareFQBNOperands(0x80u, (__int64)v22, a3);
LABEL_13:
    v11 = v14;
    if ( v14 < 0 )
    {
      goto LABEL_14;
    }
  }
  while ( !*a3 );
  if ( v11 < 0 )
  {
    goto LABEL_14;
  }
LABEL_15:
  AuthzBasepRestartOperandValueEnumeration(a2);
  return (unsigned int)v11;
}
