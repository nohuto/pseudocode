/*
 * XREFs of _CmGetInstallerClassRegProp
 * Callers:
 *     _CmGetDeviceRegPropWorker
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmServiceFilterCallback
 *     PiCMHandleIoctl
 *     PipGetRegistryDwordWithFallback
 *     PipGetRegistrySecurityWithFallback
 *     PiPnpRtlCmActionCallback
 *     PnpCallDriverQueryServiceHelper
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     __security_check_cookie
 *     _CmGetInstallerClassRegPropWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PiPnpRtlCmActionCallback
 */

__int64 __fastcall CmGetInstallerClassRegProp(__int64 a1, __int64 a2, void *a3, int a4, _DWORD *a5, _WORD *a6, int *a7)
{
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // r12
  int v11; // eax
  unsigned int InstallerClassRegPropWorker; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  _DWORD v19[4]; // [rsp+50h] [rbp-71h] BYREF
  HANDLE v20; // [rsp+60h] [rbp-61h]
  int v21; // [rsp+68h] [rbp-59h]
  _DWORD *v22; // [rsp+70h] [rbp-51h]
  _WORD *v23; // [rsp+78h] [rbp-49h]
  int *v24; // [rsp+80h] [rbp-41h]
  int v25; // [rsp+88h] [rbp-39h]

  memset_0(v19, 0, 0x58uLL);
  v10 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))(a1 + 504);
  v25 = 0;
  v24 = a7;
  v20 = a3;
  v21 = a4;
  v22 = a5;
  v23 = a6;
  if ( v10 )
  {
    if ( v10 == PiPnpRtlCmActionCallback )
    {
      v11 = PiPnpRtlCmActionCallback(a1, a2, 2LL, 9LL, 1, v19);
    }
    else
    {
      v11 = guard_dispatch_icall_no_overrides(a1, a2, 2LL, 9LL);
    }
    if ( v11 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v11 == -1073741536 )
      {
        return v19[0];
      }
      if ( v11 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  InstallerClassRegPropWorker = CmGetInstallerClassRegPropWorker(a1, a2, v20, v21, v22, v23, v24, v25);
  v13 = InstallerClassRegPropWorker;
  if ( !v10 )
  {
    return v13;
  }
  v19[0] = InstallerClassRegPropWorker;
  v14 = v10 == PiPnpRtlCmActionCallback
      ? PiPnpRtlCmActionCallback(a1, a2, 2LL, 9LL, 2, v19)
      : guard_dispatch_icall_no_overrides(a1, a2, 2LL, 9LL);
  v15 = v14;
  if ( v14 == -1073741822 )
  {
    return v13;
  }
  if ( v14 == -1073741536 )
  {
    return v19[0];
  }
  v16 = v13;
  if ( v15 )
  {
    return (unsigned int)-1073741595;
  }
  return v16;
}
