/*
 * XREFs of _CmOpenCommonClassRegKey
 * Callers:
 *     _CmCreateInterfaceClassWorker
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmGetInstallerClassCompoundFilters
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassRegPropWorker
 *     _CmGetInterfaceClassMappedPropertyFromRegValue
 *     _CmOpenInstallerClassRegKey
 *     _CmOpenInterfaceClassRegKey
 *     PiCMOpenClassKey
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     __security_check_cookie
 *     _CmOpenCommonClassRegKeyWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PiPnpRtlCmActionCallback
 */

__int64 __fastcall CmOpenCommonClassRegKey(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        int a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        _DWORD *a8)
{
  unsigned int v12; // esi
  __int64 (__fastcall *v13)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rdi
  int v14; // eax
  int v15; // eax
  int v16; // ebx
  int v18; // eax
  _DWORD v19[4]; // [rsp+50h] [rbp-71h] BYREF
  int v20; // [rsp+60h] [rbp-61h]
  int v21; // [rsp+64h] [rbp-5Dh]
  ACCESS_MASK v22; // [rsp+68h] [rbp-59h]
  char v23; // [rsp+6Ch] [rbp-55h]
  HANDLE *v24; // [rsp+70h] [rbp-51h]
  ULONG v25[14]; // [rsp+78h] [rbp-49h] BYREF

  memset_0(v19, 0, 0x58uLL);
  if ( (unsigned __int8)a3 == 32 )
  {
    v12 = 2;
  }
  else
  {
    if ( (unsigned __int8)a3 != 64 )
    {
      return (unsigned int)-1073741811;
    }
    v12 = 4;
  }
  v13 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))(a1 + 504);
  v22 = a5;
  v23 = a6;
  v21 = a4;
  v24 = a7;
  v20 = a3;
  if ( v13 )
  {
    if ( v13 == PiPnpRtlCmActionCallback )
    {
      v14 = PiPnpRtlCmActionCallback(a1, a2, v12, 11LL, 1, v19);
    }
    else
    {
      v14 = guard_dispatch_icall_no_overrides(a1);
    }
    if ( v14 == -1073741822 )
    {
      v13 = 0LL;
    }
    else
    {
      if ( v14 == -1073741536 )
      {
LABEL_16:
        v16 = v19[0];
        goto LABEL_9;
      }
      if ( v14 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v15 = CmOpenCommonClassRegKeyWorker(a1, a2, v20, v21, v22, v23, v24, v25);
  v16 = v15;
  if ( v13 )
  {
    v19[0] = v15;
    v18 = guard_dispatch_icall_no_overrides(a1);
    if ( v18 != -1073741822 )
    {
      if ( v18 != -1073741536 )
      {
        if ( !v18 )
        {
          goto LABEL_9;
        }
        return (unsigned int)-1073741595;
      }
      goto LABEL_16;
    }
  }
LABEL_9:
  if ( v16 >= 0 && a8 )
  {
    *a8 = v25[0];
  }
  return (unsigned int)v16;
}
