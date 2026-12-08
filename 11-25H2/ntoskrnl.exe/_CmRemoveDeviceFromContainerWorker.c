/*
 * XREFs of _CmRemoveDeviceFromContainerWorker
 * Callers:
 *     _CmRemoveDeviceFromContainer
 * Callees:
 *     _CmDeleteDeviceContainer
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpObjectRaisePropertyChangeEvent
 *     ZwClose
 */

__int64 __fastcall CmRemoveDeviceFromContainerWorker(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        _BYTE *a5)
{
  int CachedContextBaseKey; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v14; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-28h] BYREF
  HANDLE v16; // [rsp+50h] [rbp-20h] BYREF
  HANDLE v17; // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  Handle = 0LL;
  v14 = 0;
  *a5 = 0;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 10, &v18);
  if ( CachedContextBaseKey >= 0 )
  {
    CachedContextBaseKey = PnpCtxRegOpenKey(a1, v18, a2, 0, 1u, &v17);
    if ( CachedContextBaseKey >= 0 )
    {
      CachedContextBaseKey = PnpCtxRegOpenKey(a1, (__int64)v17, L"BaseContainers", 0, 1u, &v16);
      if ( CachedContextBaseKey >= 0 )
      {
        CachedContextBaseKey = PnpCtxRegOpenKey(a1, (__int64)v16, a3, 0, 3u, &Handle);
        if ( CachedContextBaseKey >= 0 )
        {
          PnpCtxRegDeleteValue(v10, Handle, a4);
          CachedContextBaseKey = PnpCtxRegQueryInfoKey(v11, Handle, 0LL, 0LL, &v14, 0LL, 0LL);
          if ( CachedContextBaseKey >= 0 )
          {
            if ( !v14 )
            {
              PnpCtxRegDeleteTree(a1, Handle, 0LL);
            }
            CachedContextBaseKey = PnpCtxRegQueryInfoKey(v12, v16, &v14, 0LL, 0LL, 0LL, 0LL);
            if ( CachedContextBaseKey >= 0 )
            {
              if ( !v14 )
              {
                CachedContextBaseKey = CmDeleteDeviceContainer(a1, a2);
                if ( CachedContextBaseKey >= 0 )
                {
                  *a5 = 1;
                }
              }
              PnpObjectRaisePropertyChangeEvent(a1, (unsigned __int16 *)a4, 1LL, 0LL, 0LL, &DEVPKEY_Device_ContainerId);
            }
          }
        }
      }
    }
  }
  if ( CachedContextBaseKey == -1073741772 || CachedContextBaseKey == -1073741444 )
  {
    CachedContextBaseKey = 0;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v16 )
  {
    ZwClose(v16);
  }
  if ( v17 )
  {
    ZwClose(v17);
  }
  return (unsigned int)CachedContextBaseKey;
}
