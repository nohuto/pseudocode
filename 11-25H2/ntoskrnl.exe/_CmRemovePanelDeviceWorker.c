/*
 * XREFs of _CmRemovePanelDeviceWorker
 * Callers:
 *     _CmRemovePanelDevice
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpObjectRaisePropertyChangeEvent
 *     ZwClose
 */

__int64 __fastcall CmRemovePanelDeviceWorker(__int64 a1, const WCHAR *a2, const WCHAR *a3, _BYTE *a4)
{
  int CachedContextBaseKey; // ebx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  HANDLE v12; // rdx
  HANDLE Handle; // [rsp+40h] [rbp-20h] BYREF
  HANDLE v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  int v17; // [rsp+98h] [rbp+38h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  Handle = 0LL;
  v17 = 0;
  *a4 = 0;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 11, &v16);
  if ( CachedContextBaseKey < 0 )
  {
    goto LABEL_12;
  }
  CachedContextBaseKey = PnpCtxRegOpenKey(a1, v16, a2, 0, 1u, &v15);
  if ( CachedContextBaseKey < 0 )
  {
    goto LABEL_12;
  }
  CachedContextBaseKey = PnpCtxRegOpenKey(a1, (__int64)v15, L"Devices", 0, 3u, &Handle);
  if ( CachedContextBaseKey < 0 )
  {
    goto LABEL_12;
  }
  v10 = PnpCtxRegDeleteValue(v9, Handle, a3);
  CachedContextBaseKey = v10;
  if ( v10 != -1073741772 && v10 != -1073741444 && v10 < 0 )
  {
    goto LABEL_14;
  }
  v12 = Handle;
  *a4 = 1;
  CachedContextBaseKey = PnpCtxRegQueryInfoKey(v11, v12, 0LL, 0LL, &v17, 0LL, 0LL);
  if ( CachedContextBaseKey < 0 )
  {
LABEL_12:
    if ( CachedContextBaseKey == -1073741772 || CachedContextBaseKey == -1073741444 )
    {
      CachedContextBaseKey = 0;
    }
  }
  else
  {
    if ( !v17 )
    {
      PnpCtxRegDeleteTree(a1, Handle, 0LL);
    }
    PnpObjectRaisePropertyChangeEvent(
      a1,
      (unsigned __int16 *)a3,
      1LL,
      0LL,
      0LL,
      (const DEVPROPKEY *)&DEVPKEY_Device_PanelId);
  }
LABEL_14:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v15 )
  {
    ZwClose(v15);
  }
  return (unsigned int)CachedContextBaseKey;
}
