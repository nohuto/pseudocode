/*
 * XREFs of _CmGetMatchingDeviceInterfaceList
 * Callers:
 *     _PnpDispatchDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmGetMatchingDeviceInterfaceList(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned int a5,
        _DWORD *a6,
        int a7)
{
  __int64 v11; // r15
  int v12; // ecx
  int v13; // eax
  unsigned int MatchingFilteredDeviceInterfaceList; // ebx
  int v15; // eax
  unsigned int v16; // ecx
  __int64 v18; // [rsp+20h] [rbp-91h]
  _DWORD v19[4]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v20; // [rsp+60h] [rbp-51h]
  __int64 v21; // [rsp+68h] [rbp-49h]
  _WORD *v22; // [rsp+70h] [rbp-41h]
  unsigned int v23; // [rsp+78h] [rbp-39h]
  _DWORD *v24; // [rsp+80h] [rbp-31h]
  int v25; // [rsp+88h] [rbp-29h]

  memset_0(v19, 0, 0x58uLL);
  v11 = a1[63];
  v12 = a7;
  v21 = a3;
  v20 = a2;
  v22 = a4;
  v23 = a5;
  v24 = a6;
  v25 = a7;
  if ( v11 )
  {
    v13 = guard_dispatch_icall_no_overrides((__int64)a1, 0LL, 3LL, 4LL, 1, v19);
    if ( v13 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v13 == -1073741536 )
      {
        return v19[0];
      }
      if ( v13 )
      {
        return (unsigned int)-1073741595;
      }
    }
    v12 = v25;
  }
  if ( (_WORD)v12 )
  {
    MatchingFilteredDeviceInterfaceList = -1073741811;
  }
  else
  {
    MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                            a1,
                                            0LL,
                                            0LL,
                                            0,
                                            v20,
                                            v21,
                                            v22,
                                            v23,
                                            v24,
                                            v12);
  }
  if ( !v11 )
  {
    return MatchingFilteredDeviceInterfaceList;
  }
  v19[0] = MatchingFilteredDeviceInterfaceList;
  LODWORD(v18) = 2;
  v15 = guard_dispatch_icall_no_overrides((__int64)a1, 0LL, 3LL, 4LL, v18, v19);
  if ( v15 == -1073741822 )
  {
    return MatchingFilteredDeviceInterfaceList;
  }
  if ( v15 == -1073741536 )
  {
    return v19[0];
  }
  v16 = MatchingFilteredDeviceInterfaceList;
  if ( v15 )
  {
    return (unsigned int)-1073741595;
  }
  return v16;
}
