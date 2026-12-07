/*
 * XREFs of BiAddStoreFromFile
 * Callers:
 *     BiLoadSystemStore
 * Callees:
 *     __security_check_cookie
 *     BiCloseKey
 *     BiCreateKey
 *     BiDoesHiveKeyExist
 *     BiLoadHive
 *     BiLogMessage
 *     BiOpenKey
 *     BiSetRegistryValue
 *     BiUnloadHiveByName
 *     swprintf_s
 */

__int64 __fastcall BiAddStoreFromFile(__int64 a1, char a2, _QWORD *a3)
{
  unsigned int v6; // r14d
  unsigned int i; // esi
  int v8; // ebx
  int v9; // eax
  __int64 v10; // r8
  void *v11; // rsi
  int v12; // eax
  const wchar_t *v13; // rdx
  __int64 v14; // rcx
  int v16; // eax
  const wchar_t *v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-50h]
  HANDLE v21; // [rsp+30h] [rbp-40h] BYREF
  void *v22; // [rsp+38h] [rbp-38h] BYREF
  void *v23; // [rsp+40h] [rbp-30h] BYREF
  WCHAR Dst[12]; // [rsp+48h] [rbp-28h] BYREF

  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = 0;
  if ( (a2 & 0x20) == 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i > 0x5F5E0FF )
      {
        goto LABEL_26;
      }
      swprintf_s(Dst, 0xCuLL, L"BCD%08d", i);
      v8 = BiLoadHive(Dst, a1, &v21);
      if ( v8 >= 0 )
      {
        break;
      }
      if ( v8 != -1073741790 )
      {
        v19 = 2;
        if ( v8 != -1073741809 )
        {
          v19 = 4;
        }
        BiLogMessage(v19, (__int64)L"Failed to load hive into key %ws from %s. Status: %x", (__int64)Dst, a1 + 12, v8);
        goto LABEL_27;
      }
      ++v6;
      if ( BiDoesHiveKeyExist(Dst) )
      {
        v6 = 0;
      }
      if ( v6 >= 0xA )
      {
        BiLogMessage(4LL, (__int64)L"Too many unexplained failures. File: %s Last status: %x", a1 + 12, 3221225506LL);
        goto LABEL_27;
      }
    }
    BiLogMessage(2LL, (__int64)L"Loaded hive at BCD%08d", i);
    if ( (a2 & 1) == 0 )
    {
LABEL_6:
      v9 = BiOpenKey((__int64)v21, L"Description", 0x2001Fu, &v23);
      v11 = v23;
      v8 = v9;
      if ( v9 < 0 )
      {
        v14 = 4LL;
        if ( v9 == -1073741772 )
        {
          BiLogMessage(4LL, (__int64)L"A valid store must have a description key.", v10);
          v8 = -1073741476;
        }
        LODWORD(v20) = v8;
        v13 = L"Failed to open description key for store. Store: %s StoreKey: %ws Status: %x";
      }
      else
      {
        v12 = BiSetRegistryValue((__int64)v23, L"KeyName", 0LL, 1u, Dst, 0x18u);
        v8 = v12;
        if ( v12 >= 0 )
        {
          *a3 = v21;
LABEL_10:
          if ( v11 )
          {
            BiCloseKey(v11);
          }
LABEL_12:
          if ( v22 )
          {
            BiCloseKey(v22);
          }
          if ( v8 < 0 )
          {
            goto LABEL_27;
          }
          return (unsigned int)v8;
        }
        LODWORD(v20) = v12;
        v13 = L"Failed to set description key value. Store: %s StoreKey: %ws Status: %x";
        v14 = 4LL;
      }
      BiLogMessage(v14, (__int64)v13, a1 + 12, Dst, v20);
      goto LABEL_10;
    }
    v16 = BiCreateKey((__int64)v21, L"Objects", 0x20019u, 0, &v22, 0LL);
    v8 = v16;
    if ( v16 >= 0 )
    {
      BiCloseKey(v22);
      v22 = 0LL;
      v16 = BiCreateKey((__int64)v21, L"Description", 0x20019u, 0, &v22, 0LL);
      v8 = v16;
      if ( v16 >= 0 )
      {
        goto LABEL_6;
      }
      v17 = L"Failed to initialize description key for store. Store: %s StoreKey: %ws Status: %x";
    }
    else
    {
      v17 = L"Failed to initialize objects key for store. Store: %s StoreKey: %ws Status: %x";
    }
    LODWORD(v20) = v16;
    BiLogMessage(4LL, (__int64)v17, a1 + 12, Dst, v20);
    goto LABEL_12;
  }
LABEL_26:
  BiLogMessage(4LL, (__int64)L"Failed to find a key to load store %s. Last attempted key: %ws", a1 + 12, Dst);
  v8 = -1073741823;
LABEL_27:
  if ( v21 )
  {
    BiCloseKey(v21);
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( Dst[v18] );
    BiUnloadHiveByName((__int64)Dst, 2 * v18 + 2, 0);
  }
  return (unsigned int)v8;
}
