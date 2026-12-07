/*
 * XREFs of PipHardwareConfigOpenKey
 * Callers:
 *     PipCheckComputerSupported
 *     PipCheckSystemFirmwareUpdated
 *     PipHardwareConfigGetIndex
 *     PipHardwareConfigGetLastUseTime
 *     PipInitComputerIds
 *     PnpHardwareConfigCreateBootDriverFlags
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegOpenKey
 *     ZwClose
 */

__int64 __fastcall PipHardwareConfigOpenKey(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  int CachedContextBaseKey; // ebx
  HANDLE v6; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h] BYREF

  Handle = 0LL;
  v9 = 0LL;
  if ( a3 )
  {
    CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 15, &v9);
    if ( CachedContextBaseKey < 0
      || (CachedContextBaseKey = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, v9, L"Current", 0, a2, &Handle),
          CachedContextBaseKey < 0) )
    {
      v6 = Handle;
    }
    else
    {
      v6 = 0LL;
      *a3 = Handle;
      Handle = 0LL;
    }
    if ( v6 )
    {
      ZwClose(v6);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)CachedContextBaseKey;
}
