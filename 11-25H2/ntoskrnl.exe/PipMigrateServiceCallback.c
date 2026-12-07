/*
 * XREFs of PipMigrateServiceCallback
 * Callers:
 *     <none>
 * Callees:
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegOpenKey
 *     PipMigrateCleanService
 *     PnpRegCopyKeySecurityTree
 */

__int64 __fastcall PipMigrateServiceCallback(__int64 a1, __int64 a2, const WCHAR *a3, __int64 *a4)
{
  __int64 v7; // rcx
  unsigned int v8; // r9d
  __int64 *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // r14
  const WCHAR **v12; // rdi
  __int64 v13; // rsi
  HANDLE v15; // [rsp+30h] [rbp-28h] BYREF
  HANDLE v16; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  if ( (int)PnpCtxRegOpenKey(a1, a2, a3, 0, 0xF003Fu, &v16) >= 0 && a4 )
  {
    v9 = a4 + 1;
    if ( !a4[1] && (int)PnpCtxRegOpenKey(a1, *a4, L"Services", 0, 0xF003Fu, (HANDLE *)a4 + 1) < 0 )
    {
      *v9 = 0LL;
    }
    if ( *v9 && (int)PnpCtxRegOpenKey(a1, *v9, a3, 0, 0xF003Fu, &v15) < 0 )
    {
      v10 = 0LL;
      v15 = 0LL;
    }
    else
    {
      v10 = (__int64)v15;
    }
    if ( v10 )
    {
      v11 = (__int64)v16;
      v12 = (const WCHAR **)&off_14000A030;
      v13 = 2LL;
      do
      {
        PnpRegCopyKeySecurityTree(v11, v10, *v12++, v8);
        --v13;
      }
      while ( v13 );
    }
    PipMigrateCleanService(a1, v16);
  }
  if ( v16 )
  {
    PnpCtxRegCloseKey(v7, v16);
  }
  if ( v15 )
  {
    PnpCtxRegCloseKey(v7, v15);
  }
  return 0LL;
}
