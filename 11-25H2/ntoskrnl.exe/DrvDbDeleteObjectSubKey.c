/*
 * XREFs of DrvDbDeleteObjectSubKey
 * Callers:
 *     DrvDbDeleteObjectRegKey
 * Callees:
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpDeletePropertyWorker
 *     _PnpGetGenericStorePropertyKeys
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyExW
 *     wcschr
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall DrvDbDeleteObjectSubKey(__int64 *a1, void *a2, const WCHAR *a3, unsigned int a4)
{
  unsigned int v4; // r15d
  __int64 v6; // rcx
  PVOID Pool2; // rdi
  unsigned int v10; // esi
  int v11; // eax
  int v12; // ebx
  int GenericStorePropertyKeys; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rbx
  size_t v19; // rbx
  wchar_t *v20; // rax
  WCHAR *v21; // rsi
  HANDLE i; // rax
  int v23; // eax
  __int64 v24; // rcx
  wchar_t *v25; // rax
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // r14d
  __int64 v30; // rcx
  __int64 v31; // rcx
  int dwFlags; // [rsp+28h] [rbp-38h]
  unsigned int v34; // [rsp+40h] [rbp-20h] BYREF
  int v35; // [rsp+48h] [rbp-18h] BYREF
  int v36; // [rsp+4Ch] [rbp-14h] BYREF
  HANDLE Handle[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v38; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0;
  v6 = *a1;
  Handle[0] = 0LL;
  v34 = 0;
  Pool2 = 0LL;
  v35 = 0;
  v10 = 0;
  v38 = 0;
  v36 = 0;
  if ( a4 <= 1 )
  {
    v11 = PnpCtxRegDeleteTree(v6, a2, a3);
    goto LABEL_3;
  }
  v11 = PnpCtxRegOpenKey(v6, (__int64)a2, a3, 0, 0x3001Fu, Handle);
  if ( v11 < 0 )
  {
LABEL_3:
    v12 = 0;
    if ( v11 != -1073741444 )
    {
      v12 = v11;
    }
    goto LABEL_65;
  }
  while ( 1 )
  {
    GenericStorePropertyKeys = PnpGetGenericStorePropertyKeys(
                                 *a1,
                                 (__int64)Handle[0],
                                 0LL,
                                 0,
                                 (__int64)Pool2,
                                 v10,
                                 &v34);
    v12 = GenericStorePropertyKeys;
    if ( GenericStorePropertyKeys != -1073741789 )
    {
      break;
    }
    if ( v34 <= v10 )
    {
      v12 = -1073741595;
      goto LABEL_63;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v10 = v34;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 20LL * v34, 'BDDP');
    if ( !Pool2 )
    {
      v12 = -1073741801;
      goto LABEL_65;
    }
  }
  v14 = GenericStorePropertyKeys;
  if ( GenericStorePropertyKeys == -1073741275 || GenericStorePropertyKeys >= 0 )
  {
    if ( GenericStorePropertyKeys != -1073741275 )
    {
      v4 = v10;
    }
    v15 = 0;
    v16 = 0LL;
    if ( v12 != -1073741275 )
    {
      v15 = v14;
    }
    v12 = v15;
    if ( v4 )
    {
      do
      {
        v17 = PnpDeletePropertyWorker(*a1, (__int64)Handle[0], 0LL, (__int64)Pool2 + 20 * v16, 0, dwFlags, 0);
        v12 = v17;
        if ( v17 == -1073741275 || v17 == -1073741790 )
        {
          v12 = 0;
        }
        else if ( v17 < 0 )
        {
          goto LABEL_63;
        }
        v16 = (unsigned int)(v16 + 1);
      }
      while ( (unsigned int)v16 < v4 );
    }
    if ( v12 >= 0 )
    {
      if ( wcschr(a3, 0x5Cu) )
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( a3[v18] );
        v19 = v18 + 1;
        v20 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v19, 'BDDP');
        v21 = v20;
        if ( v20 )
        {
          RtlStringCchCopyExW(v20, v19, a3, 0LL, 0LL, 0x900u);
          for ( i = Handle[0]; ; i = 0LL )
          {
            if ( !i )
            {
              v23 = PnpCtxRegOpenKey(*a1, (__int64)a2, v21, 0, 0x3001Fu, Handle);
              if ( v23 < 0 )
              {
                v12 = 0;
                if ( v23 != -1073741444 )
                {
                  v12 = v23;
                }
                goto LABEL_62;
              }
              v12 = PnpCtxRegQueryInfoKey(v24, Handle[0], &v35, 0LL, &v38, 0LL, 0LL);
              if ( v12 < 0 || v35 || v38 )
              {
                goto LABEL_62;
              }
              i = Handle[0];
            }
            v12 = PnpCtxRegDeleteKey(*a1, i, 0LL);
            if ( v12 == -1073741444 )
            {
              v12 = 0;
            }
            else if ( v12 < 0 )
            {
              v26 = v12 == -1073741535;
              goto LABEL_60;
            }
            v25 = wcsrchr(v21, 0x5Cu);
            if ( !v25 )
            {
              goto LABEL_62;
            }
            *v25 = 0;
            ZwClose(Handle[0]);
            Handle[0] = 0LL;
          }
        }
LABEL_32:
        v12 = -1073741801;
        goto LABEL_63;
      }
      v27 = PnpCtxRegDeleteKey(*a1, Handle[0], 0LL);
      v12 = v27;
      if ( v27 == -1073741444 )
      {
        v12 = 0;
      }
      else if ( v27 == -1073741535 )
      {
        v12 = PnpCtxRegQueryInfoKey(v28, Handle[0], 0LL, 0LL, &v38, &v36, 0LL);
        if ( v12 >= 0 )
        {
          v29 = v36 + 1;
          if ( v38 )
          {
            v21 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v29, 'BDDP');
            if ( v21 )
            {
              while ( 1 )
              {
                v38 = v29;
                v12 = PnpCtxRegEnumValue(v30, Handle[0], 0, v21, &v38, 0LL, 0LL, 0LL);
                if ( v12 < 0 )
                {
                  break;
                }
                v12 = PnpCtxRegDeleteValue(v31, Handle[0], v21);
                if ( ((v12 + 0x80000000) & 0x80000000) == 0 && v12 != -1073741772 )
                {
                  goto LABEL_62;
                }
              }
              v26 = v12 == -2147483622;
LABEL_60:
              if ( v26 )
              {
                v12 = 0;
              }
LABEL_62:
              ExFreePoolWithTag(v21, 0);
              goto LABEL_63;
            }
            goto LABEL_32;
          }
        }
      }
    }
  }
LABEL_63:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_65:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)v12;
}
