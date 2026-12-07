/*
 * XREFs of _CmGetMatchingFilteredDeviceInterfaceList
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInterfaceClassWorker
 *     _CmGetMatchingDeviceInterfaceList
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     PiDevCfgConfigureDeviceInterfaces
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PiPnpRtlCmActionCallback
 */

__int64 __fastcall CmGetMatchingFilteredDeviceInterfaceList(
        _QWORD *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        unsigned int a8,
        _DWORD *a9,
        int a10)
{
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(void *, unsigned __int16 *, volatile signed __int64 *, int, int, __int64); // r10
  int v15; // eax
  unsigned int v16; // ebx
  __int64 (__fastcall *v18)(void *, unsigned __int16 *, volatile signed __int64 *, int, int, __int64); // rdi
  unsigned int MatchingFilteredDeviceInterfaceListWorker; // eax
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  __int64 (__fastcall *v24)(void *, unsigned __int16 *, volatile signed __int64 *, int, int, __int64); // [rsp+58h] [rbp-79h]
  _DWORD v25[4]; // [rsp+60h] [rbp-71h] BYREF
  const WCHAR *v26; // [rsp+70h] [rbp-61h]
  const wchar_t *v27; // [rsp+78h] [rbp-59h]
  int v28; // [rsp+80h] [rbp-51h]
  __int64 v29; // [rsp+88h] [rbp-49h]
  __int64 v30; // [rsp+90h] [rbp-41h]
  _WORD *v31; // [rsp+98h] [rbp-39h]
  unsigned int v32; // [rsp+A0h] [rbp-31h]
  _DWORD *v33; // [rsp+A8h] [rbp-29h]
  int v34; // [rsp+B0h] [rbp-21h]

  memset_0(v25, 0, 0x58uLL);
  v13 = (__int64)a1;
  v33 = a9;
  v32 = a8;
  v14 = (__int64 (__fastcall *)(void *, unsigned __int16 *, volatile signed __int64 *, int, int, __int64))a1[63];
  v26 = a2;
  v27 = a3;
  v29 = a5;
  v24 = v14;
  v28 = a4;
  v30 = a6;
  v31 = a7;
  v34 = a10;
  if ( v14 )
  {
    if ( v14 == PiPnpRtlCmActionCallback )
    {
      v15 = PiPnpRtlCmActionCallback(a1, 0LL, (volatile signed __int64 *)3, 17, 1, (__int64)v25);
    }
    else
    {
      v15 = guard_dispatch_icall_no_overrides(a1);
    }
    if ( v15 == -1073741822 )
    {
      v18 = 0LL;
    }
    else
    {
      if ( v15 == -1073741536 )
      {
        return v25[0];
      }
      if ( v15 )
      {
        return (unsigned int)-1073741595;
      }
      v18 = v24;
    }
    v13 = (__int64)a1;
  }
  else
  {
    v18 = 0LL;
  }
  MatchingFilteredDeviceInterfaceListWorker = CmGetMatchingFilteredDeviceInterfaceListWorker(
                                                v13,
                                                v26,
                                                v27,
                                                v28,
                                                v29,
                                                v30,
                                                v31,
                                                v32,
                                                v33,
                                                v34);
  v16 = MatchingFilteredDeviceInterfaceListWorker;
  if ( v18 )
  {
    v25[0] = MatchingFilteredDeviceInterfaceListWorker;
    v20 = guard_dispatch_icall_no_overrides(a1);
    v21 = v20;
    if ( v20 != -1073741822 )
    {
      if ( v20 == -1073741536 )
      {
        return v25[0];
      }
      v22 = v16;
      if ( v21 )
      {
        return (unsigned int)-1073741595;
      }
      return v22;
    }
  }
  return v16;
}
