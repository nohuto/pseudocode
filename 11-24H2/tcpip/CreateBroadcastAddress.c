/*
 * XREFs of CreateBroadcastAddress @ 0x1400987CC
 * Callers:
 *     IppCreateBroadcastAddressForRoute @ 0x1400985AC (IppCreateBroadcastAddressForRoute.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D86A0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x14011B554 (IppDeleteBroadcastAddressForRoute.c)
 * Callees:
 *     <none>
 */

char __fastcall CreateBroadcastAddress(char *a1, unsigned int a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 v6; // rbx
  int v7; // edi
  unsigned int v8; // r9d
  char *v10; // r11
  char result; // al
  __int64 v12; // r8
  unsigned int v13; // ecx
  char *v14; // rdx
  char v15; // r9
  char v16; // cl
  char v17; // dl

  v6 = a2 >> 3;
  v7 = a2 & 7;
  v8 = 0;
  v10 = a1;
  result = -1;
  if ( a3 )
  {
    v12 = a5 - (_QWORD)a1;
    if ( a4 )
    {
      do
      {
        if ( v8 < (unsigned int)v6 )
          v17 = *a1;
        else
          v17 = 0;
        a1[v12] = v17;
        ++v8;
        ++a1;
      }
      while ( v8 < a3 );
    }
    else
    {
      v13 = 0;
      v14 = v10;
      do
      {
        if ( v13 < (unsigned int)v6 )
          v15 = *v14;
        else
          v15 = -1;
        v14[v12] = v15;
        ++v13;
        ++v14;
      }
      while ( v13 < a3 );
    }
  }
  if ( v7 )
  {
    result = -1 << (8 - v7);
    v16 = v10[v6];
    if ( a4 )
    {
      *(_BYTE *)(v6 + a5) = result & v16;
    }
    else
    {
      result = v16 | ~result;
      *(_BYTE *)(v6 + a5) = result;
    }
  }
  return result;
}
