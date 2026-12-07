/*
 * XREFs of ?GetSaDevices@CDeviceGraphObjectsStore@@IEAAJPEAV?$vector@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?GetAllSaDevices@CDeviceGraphObjectsStore@@UEAAJPEAV?$vector@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?GetOffloadSaDevices@CDeviceGraphObjectsStore@@UEAAJPEAV?$vector@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?GetSharedSaDevices@CDeviceGraphObjectsStore@@UEAAJPEAV?$vector@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 * Callees:
 *     __security_check_cookie
 *     _lambda_0e41d75607236968788bdd59460e85d3_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectsStore::GetSaDevices(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rdi
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 i; // rdi
  _QWORD *v8; // rsi
  _QWORD *v9; // r15
  const char *v11; // r9
  _QWORD *v12[2]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+30h] [rbp-38h]
  char v14; // [rsp+34h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a3;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v12[1] = &v6->DebugInfo;
  v13 = 0;
  v14 = 0;
  if ( (int)v3 >= 5 )
  {
    v13 = 16843009;
    v14 = 1;
  }
  else
  {
    *((_BYTE *)&v13 + v3) = 1;
  }
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    if ( *((_BYTE *)&v13 + i) )
    {
      v12[0] = a2;
      v8 = *(_QWORD **)(a1 + 24 * i + 96);
      v9 = *(_QWORD **)(a1 + 24 * i + 104);
      while ( v8 != v9 )
      {
        try
        {
          lambda_0e41d75607236968788bdd59460e85d3_::operator()(v12, v8++);
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x234,
                                 (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphstore.cpp",
                                 v11);
        }
      }
    }
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
