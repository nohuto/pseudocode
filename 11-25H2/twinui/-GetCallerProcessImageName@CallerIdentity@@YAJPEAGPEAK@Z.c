/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x180389248
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B5D98 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180020B04 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallerProcessImageName(LPWSTR lpExeName, PDWORD lpdwSize, unsigned int *a3)
{
  int CallingProcessHandle; // ebx
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  hProcess = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 2, &hProcess);
  if ( CallingProcessHandle < 0 )
    goto LABEL_5;
  if ( !QueryFullProcessImageNameW(hProcess, 0, lpExeName, lpdwSize) )
  {
    CallingProcessHandle = ResultFromKnownLastError();
    if ( CallingProcessHandle >= 0 )
      goto LABEL_6;
LABEL_5:
    *lpExeName = 0;
    *lpdwSize = 0;
    goto LABEL_6;
  }
  CallingProcessHandle = 0;
LABEL_6:
  CAutoHandle<void *>::~CAutoHandle<void *>(&hProcess);
  return (unsigned int)CallingProcessHandle;
}
