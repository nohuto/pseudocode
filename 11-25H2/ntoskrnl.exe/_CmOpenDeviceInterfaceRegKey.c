/*
 * XREFs of _CmOpenDeviceInterfaceRegKey
 * Callers:
 *     _CmCreateDeviceInterfaceWorker
 *     _CmDeleteDeviceInterfaceMappedPropertyFromRegValue
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _PnpDispatchDeviceInterface
 *     IoGetDeviceInterfaceAlias
 *     IoOpenDeviceInterfaceRegistryKey
 *     IopGetDeviceInterfaces
 *     PiCMOpenDeviceInterfaceKey
 *     PiDevCfgConfigureDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PiPnpRtlCmActionCallback
 */

__int64 __fastcall CmOpenDeviceInterfaceRegKey(
        _QWORD *a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        _DWORD *a8)
{
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rsi
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  int v16; // eax
  _DWORD v17[4]; // [rsp+40h] [rbp-69h] BYREF
  int v18; // [rsp+50h] [rbp-59h]
  int v19; // [rsp+54h] [rbp-55h]
  ACCESS_MASK v20; // [rsp+58h] [rbp-51h]
  char v21; // [rsp+5Ch] [rbp-4Dh]
  HANDLE *v22; // [rsp+60h] [rbp-49h]
  ULONG v23[14]; // [rsp+68h] [rbp-41h] BYREF

  memset_0(v17, 0, 0x58uLL);
  v11 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))a1[63];
  v19 = 0;
  v20 = a5;
  v18 = a3;
  v21 = a6;
  v22 = a7;
  if ( v11 )
  {
    if ( v11 == PiPnpRtlCmActionCallback )
    {
      v12 = PiPnpRtlCmActionCallback(a1, a2, 3LL, 11LL, 1, v17);
    }
    else
    {
      v12 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 3LL, 11LL);
    }
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        goto LABEL_12;
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = CmOpenDeviceInterfaceRegKeyWorker(a1, a2, v18, v19, v20, v21, v22, v23);
  v14 = v13;
  if ( !v11 )
  {
    goto LABEL_7;
  }
  v17[0] = v13;
  v16 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 3LL);
  if ( v16 == -1073741822 )
  {
    goto LABEL_7;
  }
  if ( v16 == -1073741536 )
  {
LABEL_12:
    v14 = v17[0];
    goto LABEL_7;
  }
  if ( v16 )
  {
    return (unsigned int)-1073741595;
  }
LABEL_7:
  if ( v14 >= 0 && a8 )
  {
    *a8 = v23[0];
  }
  return (unsigned int)v14;
}
