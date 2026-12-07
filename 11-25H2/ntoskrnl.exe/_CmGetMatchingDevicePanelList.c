/*
 * XREFs of _CmGetMatchingDevicePanelList
 * Callers:
 *     _PnpDispatchDevicePanel
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingDevicePanelListWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmGetMatchingDevicePanelList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned int a5,
        _DWORD *a6,
        unsigned int a7)
{
  __int64 v11; // r15
  int v12; // eax
  unsigned int MatchingDevicePanelListWorker; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-81h]
  _DWORD v20[4]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h]
  __int64 v22; // [rsp+58h] [rbp-49h]
  _WORD *v23; // [rsp+60h] [rbp-41h]
  unsigned int v24; // [rsp+68h] [rbp-39h]
  _DWORD *v25; // [rsp+70h] [rbp-31h]
  unsigned int v26; // [rsp+78h] [rbp-29h]

  memset_0(v20, 0, 0x58uLL);
  v11 = *(_QWORD *)(a1 + 504);
  v22 = a3;
  v24 = a5;
  v21 = a2;
  v23 = a4;
  v25 = a6;
  v26 = a7;
  if ( v11 )
  {
    v12 = guard_dispatch_icall_no_overrides(a1, 0LL, 6LL, 4LL, 1, v20);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        return v20[0];
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  MatchingDevicePanelListWorker = CmGetMatchingDevicePanelListWorker(a1, v21, v22, v23, v24, v25, v26);
  v14 = MatchingDevicePanelListWorker;
  if ( !v11 )
  {
    return v14;
  }
  v20[0] = MatchingDevicePanelListWorker;
  LODWORD(v19) = 2;
  v15 = guard_dispatch_icall_no_overrides(a1, 0LL, 6LL, 4LL, v19, v20);
  v16 = v15;
  if ( v15 == -1073741822 )
  {
    return v14;
  }
  if ( v15 == -1073741536 )
  {
    return v20[0];
  }
  v17 = v14;
  if ( v16 )
  {
    return (unsigned int)-1073741595;
  }
  return v17;
}
