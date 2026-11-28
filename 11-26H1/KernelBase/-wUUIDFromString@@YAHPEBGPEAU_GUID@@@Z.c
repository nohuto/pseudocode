/*
 * XREFs of ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x18010AE44
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x180124964 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 * Callees:
 *     HexStringToDword @ 0x18010B1A4 (HexStringToDword.c)
 */

__int64 __fastcall wUUIDFromString(const unsigned __int16 *a1, struct _GUID *a2)
{
  const unsigned __int16 *v3; // rcx
  int v4; // edx
  int i; // r8d
  unsigned __int16 v6; // ax
  int v7; // edx
  int v8; // edx
  int j; // r9d
  int v10; // edx
  _WORD *v11; // rcx
  _WORD *v12; // rax
  int v13; // ecx
  int k; // edx
  int v15; // ecx
  _WORD *v16; // r8
  int v17; // edx
  int m; // ecx
  int v19; // edx
  int v20; // edx
  int n; // r8d
  int v22; // edx
  const unsigned __int16 *v23; // rcx
  int v24; // edx
  int ii; // r8d
  int v26; // edx
  int v27; // edx
  int jj; // r8d
  int v29; // edx
  int v30; // edx
  int kk; // r8d
  int v32; // edx
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // r9d
  __int64 result; // rax
  const unsigned __int16 *v37; // [rsp+40h] [rbp+20h] BYREF
  int v38; // [rsp+48h] [rbp+28h] BYREF

  v37 = a1;
  if ( !(unsigned int)HexStringToDword(&v37, a2, 8LL, 45LL) )
    return 0LL;
  v3 = v37;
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
  v11 = v3 + 1;
  if ( v6 != 45 )
    return 0LL;
  a2->Data2 = v4;
  v10 = 0;
  for ( j = 0; j < 4; ++j )
  {
    if ( (unsigned __int16)(*v11 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v11 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v11 - 97) > 5u )
          return 0LL;
        v8 = 16 * v10 - 87;
      }
      else
      {
        v8 = 16 * v10 - 55;
      }
    }
    else
    {
      v8 = 16 * v10 - 48;
    }
    v10 = (unsigned __int16)*v11++ + v8;
  }
  v16 = v11 + 1;
  if ( *v11 != 45 )
    return 0LL;
  v15 = 0;
  a2->Data3 = v10;
  for ( k = 0; ; ++k )
  {
    v12 = v16;
    if ( k >= 2 )
      break;
    if ( (unsigned __int16)(*v16 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v16 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v16 - 97) > 5u )
          return 0LL;
        v13 = 16 * v15 - 87;
      }
      else
      {
        v13 = 16 * v15 - 55;
      }
    }
    else
    {
      v13 = 16 * v15 - 48;
    }
    v15 = (unsigned __int16)*v16++ + v13;
  }
  v17 = 0;
  a2->Data4[0] = v15;
  for ( m = 0; m < 2; ++m )
  {
    if ( (unsigned __int16)(*v16 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v16 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v16 - 97) > 5u )
          return 0LL;
        v19 = 16 * v17 - 87;
      }
      else
      {
        v19 = 16 * v17 - 55;
      }
    }
    else
    {
      v19 = 16 * v17 - 48;
    }
    v17 = (unsigned __int16)*v16++ + v19;
    v12 = v16;
  }
  v23 = v12 + 1;
  v37 = v12 + 1;
  if ( *v16 != 45 )
    return 0LL;
  a2->Data4[1] = v17;
  v22 = 0;
  for ( n = 0; n < 2; ++n )
  {
    if ( (unsigned __int16)(*v23 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v23 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v23 - 97) > 5u )
          return 0LL;
        v20 = 16 * v22 - 87;
      }
      else
      {
        v20 = 16 * v22 - 55;
      }
    }
    else
    {
      v20 = 16 * v22 - 48;
    }
    v22 = *v23++ + v20;
    v37 = v23;
  }
  a2->Data4[2] = v22;
  v24 = 0;
  for ( ii = 0; ii < 2; ++ii )
  {
    if ( (unsigned __int16)(*v23 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v23 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v23 - 97) > 5u )
          return 0LL;
        v26 = 16 * v24 - 87;
      }
      else
      {
        v26 = 16 * v24 - 55;
      }
    }
    else
    {
      v26 = 16 * v24 - 48;
    }
    v24 = *v23++ + v26;
    v37 = v23;
  }
  a2->Data4[3] = v24;
  v27 = 0;
  for ( jj = 0; jj < 2; ++jj )
  {
    if ( (unsigned __int16)(*v23 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v23 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v23 - 97) > 5u )
          return 0LL;
        v29 = 16 * v27 - 87;
      }
      else
      {
        v29 = 16 * v27 - 55;
      }
    }
    else
    {
      v29 = 16 * v27 - 48;
    }
    v27 = *v23++ + v29;
    v37 = v23;
  }
  a2->Data4[4] = v27;
  v30 = 0;
  for ( kk = 0; ; ++kk )
  {
    v38 = v30;
    if ( kk >= 2 )
      break;
    if ( (unsigned __int16)(*v23 - 48) > 9u )
    {
      if ( (unsigned __int16)(*v23 - 65) > 5u )
      {
        if ( (unsigned __int16)(*v23 - 97) > 5u )
          return 0LL;
        v32 = 16 * v30 - 87;
      }
      else
      {
        v32 = 16 * v30 - 55;
      }
    }
    else
    {
      v32 = 16 * v30 - 48;
    }
    v30 = *v23++ + v32;
    v37 = v23;
  }
  a2->Data4[5] = v30;
  if ( !(unsigned int)HexStringToDword(&v37, &v38, 2LL, 0LL) )
    return 0LL;
  a2->Data4[6] = v38;
  if ( !(unsigned int)HexStringToDword(&v37, &v38, v33, v34) )
    return 0LL;
  result = (unsigned int)(v35 + 1);
  a2->Data4[7] = v38;
  return result;
}
