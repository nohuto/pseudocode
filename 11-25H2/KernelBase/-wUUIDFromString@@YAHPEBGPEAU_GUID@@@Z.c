/*
 * XREFs of ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x180108320
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1801211BC (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 * Callees:
 *     HexStringToDword @ 0x180108664 (HexStringToDword.c)
 */

__int64 __fastcall wUUIDFromString(const unsigned __int16 *a1, struct _GUID *a2)
{
  const unsigned __int16 *v3; // rcx
  int v4; // edx
  int i; // r8d
  unsigned __int16 v6; // ax
  int v7; // edx
  unsigned __int16 *v8; // rcx
  int v9; // edx
  int j; // r8d
  __int16 v11; // ax
  int v12; // edx
  _WORD *v13; // rcx
  __int64 result; // rax
  int v15; // edx
  int k; // r8d
  int v17; // edx
  int v18; // edx
  int m; // r8d
  __int16 v20; // ax
  int v21; // edx
  const unsigned __int16 *v22; // rcx
  int v23; // edx
  int n; // r8d
  int v25; // edx
  int v26; // edx
  int ii; // r8d
  int v28; // edx
  int v29; // edx
  int jj; // r8d
  int v31; // edx
  int v32; // edx
  int kk; // r8d
  int v34; // edx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // r9d
  const unsigned __int16 *v38; // [rsp+40h] [rbp+20h] BYREF
  int v39; // [rsp+48h] [rbp+28h] BYREF

  v38 = a1;
  if ( !(unsigned int)HexStringToDword(&v38, a2, 8LL, 45LL) )
    return 0LL;
  v3 = v38;
  v4 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = *v3;
    if ( i >= 4 )
      break;
    if ( (unsigned __int16)(v6 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v3 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v3 - 97) > 5u )
          return 0LL;
        v7 = 16 * v4 - 87;
      }
      else
      {
        v7 = 16 * v4 - 55;
      }
    }
    else
    {
      v7 = 16 * v4 - 48;
    }
    v4 = *v3++ + v7;
  }
  v8 = (unsigned __int16 *)(v3 + 1);
  if ( v6 != 45 )
    return 0LL;
  a2->Data2 = v4;
  v9 = 0;
  for ( j = 0; ; ++j )
  {
    v11 = *v8;
    if ( j >= 4 )
      break;
    if ( (unsigned __int16)(v11 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v8 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v8 - 97) > 5u )
          return 0LL;
        v12 = 16 * v9 - 87;
      }
      else
      {
        v12 = 16 * v9 - 55;
      }
    }
    else
    {
      v12 = 16 * v9 - 48;
    }
    v9 = *v8++ + v12;
  }
  v13 = v8 + 1;
  if ( v11 != 45 )
    return 0LL;
  a2->Data3 = v9;
  v15 = 0;
  for ( k = 0; k < 2; ++k )
  {
    if ( (unsigned __int16)(*v13 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v13 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v13 - 97) > 5u )
          return 0LL;
        v17 = 16 * v15 - 87;
      }
      else
      {
        v17 = 16 * v15 - 55;
      }
    }
    else
    {
      v17 = 16 * v15 - 48;
    }
    v15 = (unsigned __int16)*v13++ + v17;
  }
  a2->Data4[0] = v15;
  v18 = 0;
  for ( m = 0; ; ++m )
  {
    v20 = *v13;
    if ( m >= 2 )
      break;
    if ( (unsigned __int16)(v20 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v13 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v13 - 97) > 5u )
          return 0LL;
        v21 = 16 * v18 - 87;
      }
      else
      {
        v21 = 16 * v18 - 55;
      }
    }
    else
    {
      v21 = 16 * v18 - 48;
    }
    v18 = (unsigned __int16)*v13++ + v21;
  }
  v22 = v13 + 1;
  v38 = v22;
  if ( v20 != 45 )
    return 0LL;
  a2->Data4[1] = v18;
  v23 = 0;
  for ( n = 0; n < 2; ++n )
  {
    if ( (unsigned __int16)(*v22 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v22 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v22 - 97) > 5u )
          return 0LL;
        v25 = 16 * v23 - 87;
      }
      else
      {
        v25 = 16 * v23 - 55;
      }
    }
    else
    {
      v25 = 16 * v23 - 48;
    }
    v23 = *v22++ + v25;
    v38 = v22;
  }
  a2->Data4[2] = v23;
  v26 = 0;
  for ( ii = 0; ii < 2; ++ii )
  {
    if ( (unsigned __int16)(*v22 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v22 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v22 - 97) > 5u )
          return 0LL;
        v28 = 16 * v26 - 87;
      }
      else
      {
        v28 = 16 * v26 - 55;
      }
    }
    else
    {
      v28 = 16 * v26 - 48;
    }
    v26 = *v22++ + v28;
    v38 = v22;
  }
  a2->Data4[3] = v26;
  v29 = 0;
  for ( jj = 0; jj < 2; ++jj )
  {
    if ( (unsigned __int16)(*v22 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v22 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v22 - 97) > 5u )
          return 0LL;
        v31 = 16 * v29 - 87;
      }
      else
      {
        v31 = 16 * v29 - 55;
      }
    }
    else
    {
      v31 = 16 * v29 - 48;
    }
    v29 = *v22++ + v31;
    v38 = v22;
  }
  a2->Data4[4] = v29;
  v32 = 0;
  for ( kk = 0; ; ++kk )
  {
    v39 = v32;
    if ( kk >= 2 )
      break;
    if ( (unsigned __int16)(*v22 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v22 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v22 - 97) > 5u )
          return 0LL;
        v34 = 16 * v32 - 87;
      }
      else
      {
        v34 = 16 * v32 - 55;
      }
    }
    else
    {
      v34 = 16 * v32 - 48;
    }
    v32 = *v22++ + v34;
    v38 = v22;
  }
  a2->Data4[5] = v32;
  if ( !(unsigned int)HexStringToDword(&v38, &v39, 2LL, 0LL) )
    return 0LL;
  a2->Data4[6] = v39;
  if ( !(unsigned int)HexStringToDword(&v38, &v39, v35, v36) )
    return 0LL;
  result = (unsigned int)(v37 + 1);
  a2->Data4[7] = v39;
  return result;
}
