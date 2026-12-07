/*
 * XREFs of PipCommitPendingOsExtensionResource
 * Callers:
 *     <none>
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     PiDevCfgCopyDeviceKeys
 */

__int64 __fastcall PipCommitPendingOsExtensionResource(const WCHAR *a1, char *a2, HANDLE a3)
{
  __int64 v6; // rcx
  int CachedContextBaseKey; // ebx
  __int64 v8; // r8
  char *v10; // [rsp+40h] [rbp-30h] BYREF
  HANDLE v11; // [rsp+48h] [rbp-28h] BYREF
  HANDLE v12; // [rsp+50h] [rbp-20h] BYREF
  char *v13; // [rsp+58h] [rbp-18h] BYREF
  HANDLE v14; // [rsp+60h] [rbp-10h] BYREF

  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v10);
  if ( CachedContextBaseKey >= 0 )
  {
    if ( !a2 )
    {
      CachedContextBaseKey = PnpCtxRegOpenKey(
                               *(__int64 *)&PiPnpRtlCtx,
                               v10,
                               L"Control\\PendingDriverOperations\\OsExtensionDatabase",
                               0,
                               0x2001Fu,
                               (HANDLE *)&v13);
      if ( CachedContextBaseKey < 0 )
      {
        goto LABEL_14;
      }
      a2 = v13;
    }
    if ( !a3 )
    {
      CachedContextBaseKey = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, a2, a1, 0, 0x20019u, &v14);
      if ( CachedContextBaseKey < 0 )
      {
        goto LABEL_14;
      }
      a3 = v14;
    }
    CachedContextBaseKey = PnpCtxRegCreateKey(
                             *(__int64 *)&PiPnpRtlCtx,
                             (__int64)v10,
                             L"Control\\OsExtensionDatabase",
                             0,
                             0x20006u,
                             0LL,
                             &v12,
                             0LL);
    if ( CachedContextBaseKey >= 0 )
    {
      CachedContextBaseKey = PnpCtxRegCreateKey(*(__int64 *)&PiPnpRtlCtx, (__int64)v12, a1, 0, 0x20006u, 0LL, &v11, 0LL);
      if ( CachedContextBaseKey >= 0 )
      {
        CachedContextBaseKey = PiDevCfgCopyDeviceKeys(a3, v11, v8, 0LL);
        if ( CachedContextBaseKey >= 0 )
        {
          CachedContextBaseKey = PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, a2, a1);
          if ( CachedContextBaseKey >= 0 )
          {
            LODWORD(v10) = 0;
            if ( (unsigned int)PnpCtxRegEnumKey(v6, a2, 0, 0LL, (unsigned int *)&v10) == -2147483622 )
            {
              PnpCtxRegDeleteKey(*(__int64 *)&PiPnpRtlCtx, a2, 0LL);
            }
          }
        }
      }
    }
  }
LABEL_14:
  if ( v11 )
  {
    PnpCtxRegCloseKey(v6, v11);
  }
  if ( v12 )
  {
    PnpCtxRegCloseKey(v6, v12);
  }
  if ( v13 )
  {
    PnpCtxRegCloseKey(v6, v13);
  }
  if ( v14 )
  {
    PnpCtxRegCloseKey(v6, v14);
  }
  return (unsigned int)CachedContextBaseKey;
}
