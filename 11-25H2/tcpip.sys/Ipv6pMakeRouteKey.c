/*
 * XREFs of Ipv6pMakeRouteKey
 * Callers:
 *     IppFindNextHopAtDpc
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv6pMakeRouteKey(_BYTE *a1, unsigned __int8 a2, _BYTE *a3, unsigned __int8 a4, _BYTE *a5, _WORD *a6)
{
  __int16 v7; // r15
  __int16 v9; // r14
  __int64 v10; // r10
  char v11; // cl
  _OWORD *v12; // rdx
  __int64 v13; // r8
  int v14; // r9d
  char v15; // al
  _WORD *result; // rax

  v7 = a2;
  v9 = a4;
  v10 = a2 >> 3;
  if ( !(_DWORD)v10 )
  {
    *a5 = 0;
LABEL_3:
    a5[1] = 0;
LABEL_4:
    a5[2] = 0;
LABEL_5:
    a5[3] = 0;
LABEL_6:
    a5[4] = 0;
LABEL_7:
    a5[5] = 0;
LABEL_8:
    a5[6] = 0;
LABEL_9:
    a5[7] = 0;
LABEL_10:
    a5[8] = 0;
LABEL_11:
    a5[9] = 0;
LABEL_12:
    a5[10] = 0;
LABEL_13:
    a5[11] = 0;
LABEL_14:
    a5[12] = 0;
LABEL_15:
    a5[13] = 0;
LABEL_16:
    a5[14] = 0;
LABEL_17:
    v11 = 0;
    goto LABEL_18;
  }
  *a5 = *a1;
  if ( (unsigned int)v10 <= 1 )
  {
    goto LABEL_3;
  }
  a5[1] = a1[1];
  if ( (unsigned int)v10 <= 2 )
  {
    goto LABEL_4;
  }
  a5[2] = a1[2];
  if ( (unsigned int)v10 <= 3 )
  {
    goto LABEL_5;
  }
  a5[3] = a1[3];
  if ( (unsigned int)v10 <= 4 )
  {
    goto LABEL_6;
  }
  a5[4] = a1[4];
  if ( (unsigned int)v10 <= 5 )
  {
    goto LABEL_7;
  }
  a5[5] = a1[5];
  if ( (unsigned int)v10 <= 6 )
  {
    goto LABEL_8;
  }
  a5[6] = a1[6];
  if ( (unsigned int)v10 <= 7 )
  {
    goto LABEL_9;
  }
  a5[7] = a1[7];
  if ( (unsigned int)v10 <= 8 )
  {
    goto LABEL_10;
  }
  a5[8] = a1[8];
  if ( (unsigned int)v10 <= 9 )
  {
    goto LABEL_11;
  }
  a5[9] = a1[9];
  if ( (unsigned int)v10 <= 0xA )
  {
    goto LABEL_12;
  }
  a5[10] = a1[10];
  if ( (unsigned int)v10 <= 0xB )
  {
    goto LABEL_13;
  }
  a5[11] = a1[11];
  if ( (unsigned int)v10 <= 0xC )
  {
    goto LABEL_14;
  }
  a5[12] = a1[12];
  if ( (unsigned int)v10 <= 0xD )
  {
    goto LABEL_15;
  }
  a5[13] = a1[13];
  if ( (unsigned int)v10 <= 0xE )
  {
    goto LABEL_16;
  }
  a5[14] = a1[14];
  if ( (unsigned int)v10 <= 0xF )
  {
    goto LABEL_17;
  }
  v11 = a1[15];
LABEL_18:
  a5[15] = v11;
  if ( (a2 & 7) != 0 )
  {
    a5[v10] = a1[v10] & (-1 << (8 - (a2 & 7)));
  }
  v12 = a5 + 16;
  if ( !a3 )
  {
    *v12 = 0LL;
    goto LABEL_40;
  }
  v13 = a4 >> 3;
  v14 = a4 & 7;
  if ( !(_DWORD)v13 )
  {
    *(_BYTE *)v12 = 0;
LABEL_23:
    a5[17] = 0;
LABEL_24:
    a5[18] = 0;
LABEL_25:
    a5[19] = 0;
LABEL_26:
    a5[20] = 0;
LABEL_27:
    a5[21] = 0;
LABEL_28:
    a5[22] = 0;
LABEL_29:
    a5[23] = 0;
LABEL_30:
    a5[24] = 0;
LABEL_31:
    a5[25] = 0;
LABEL_32:
    a5[26] = 0;
LABEL_33:
    a5[27] = 0;
LABEL_34:
    a5[28] = 0;
LABEL_35:
    a5[29] = 0;
LABEL_36:
    a5[30] = 0;
LABEL_37:
    v15 = 0;
    goto LABEL_38;
  }
  *(_BYTE *)v12 = *a3;
  if ( (unsigned int)v13 <= 1 )
  {
    goto LABEL_23;
  }
  a5[17] = a3[1];
  if ( (unsigned int)v13 <= 2 )
  {
    goto LABEL_24;
  }
  a5[18] = a3[2];
  if ( (unsigned int)v13 <= 3 )
  {
    goto LABEL_25;
  }
  a5[19] = a3[3];
  if ( (unsigned int)v13 <= 4 )
  {
    goto LABEL_26;
  }
  a5[20] = a3[4];
  if ( (unsigned int)v13 <= 5 )
  {
    goto LABEL_27;
  }
  a5[21] = a3[5];
  if ( (unsigned int)v13 <= 6 )
  {
    goto LABEL_28;
  }
  a5[22] = a3[6];
  if ( (unsigned int)v13 <= 7 )
  {
    goto LABEL_29;
  }
  a5[23] = a3[7];
  if ( (unsigned int)v13 <= 8 )
  {
    goto LABEL_30;
  }
  a5[24] = a3[8];
  if ( (unsigned int)v13 <= 9 )
  {
    goto LABEL_31;
  }
  a5[25] = a3[9];
  if ( (unsigned int)v13 <= 0xA )
  {
    goto LABEL_32;
  }
  a5[26] = a3[10];
  if ( (unsigned int)v13 <= 0xB )
  {
    goto LABEL_33;
  }
  a5[27] = a3[11];
  if ( (unsigned int)v13 <= 0xC )
  {
    goto LABEL_34;
  }
  a5[28] = a3[12];
  if ( (unsigned int)v13 <= 0xD )
  {
    goto LABEL_35;
  }
  a5[29] = a3[13];
  if ( (unsigned int)v13 <= 0xE )
  {
    goto LABEL_36;
  }
  a5[30] = a3[14];
  if ( (unsigned int)v13 <= 0xF )
  {
    goto LABEL_37;
  }
  v15 = a3[15];
LABEL_38:
  a5[31] = v15;
  if ( v14 )
  {
    *((_BYTE *)v12 + v13) = a3[v13] & (-1 << (8 - v14));
  }
LABEL_40:
  result = a6;
  *a6 = v9 + v7;
  return result;
}
