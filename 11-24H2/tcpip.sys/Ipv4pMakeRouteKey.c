/*
 * XREFs of Ipv4pMakeRouteKey
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv4pMakeRouteKey(_BYTE *a1, unsigned __int8 a2, _BYTE *a3, unsigned __int8 a4, _BYTE *a5, _WORD *a6)
{
  __int16 v7; // r15
  __int16 v9; // r14
  __int64 v10; // r10
  char v11; // cl
  _DWORD *v12; // r8
  __int64 v13; // rdx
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
    v11 = 0;
    goto LABEL_6;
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
  v11 = a1[3];
LABEL_6:
  a5[3] = v11;
  if ( (a2 & 7) != 0 )
  {
    a5[v10] = a1[v10] & (-1 << (8 - (a2 & 7)));
  }
  v12 = a5 + 4;
  if ( !a3 )
  {
    *v12 = 0;
    goto LABEL_16;
  }
  v13 = a4 >> 3;
  v14 = a4 & 7;
  if ( !(_DWORD)v13 )
  {
    *(_BYTE *)v12 = 0;
LABEL_11:
    a5[5] = 0;
LABEL_12:
    a5[6] = 0;
LABEL_13:
    v15 = 0;
    goto LABEL_14;
  }
  *(_BYTE *)v12 = *a3;
  if ( (unsigned int)v13 <= 1 )
  {
    goto LABEL_11;
  }
  a5[5] = a3[1];
  if ( (unsigned int)v13 <= 2 )
  {
    goto LABEL_12;
  }
  a5[6] = a3[2];
  if ( (unsigned int)v13 <= 3 )
  {
    goto LABEL_13;
  }
  v15 = a3[3];
LABEL_14:
  a5[7] = v15;
  if ( v14 )
  {
    *((_BYTE *)v12 + v13) = a3[v13] & (-1 << (8 - v14));
  }
LABEL_16:
  result = a6;
  *a6 = v9 + v7;
  return result;
}
