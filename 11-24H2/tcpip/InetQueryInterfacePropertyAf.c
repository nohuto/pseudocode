/*
 * XREFs of InetQueryInterfacePropertyAf @ 0x14006880C
 * Callers:
 *     OlmQuerySetRscCapabilities @ 0x1400390D4 (OlmQuerySetRscCapabilities.c)
 *     OlmTcpRscGetAllStats @ 0x1400F4C74 (OlmTcpRscGetAllStats.c)
 *     OlmRssQueryInterface @ 0x140122500 (OlmRssQueryInterface.c)
 *     UdpOffloadAddInterface @ 0x1401292F0 (UdpOffloadAddInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x140068558 (IppFindInterfaceByRequest.c)
 *     IppQueryInterfaceProperty @ 0x140068670 (IppQueryInterfaceProperty.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetQueryInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, int *a6, int *a7)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  volatile signed __int64 *InterfaceByRequest; // rax
  volatile signed __int64 *v10; // rdi
  unsigned int InterfaceProperty; // ebx
  int v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+34h] [rbp-3Ch]
  int *v15; // [rsp+38h] [rbp-38h]
  int v16[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  int v20; // [rsp+68h] [rbp-8h]
  int v21; // [rsp+6Ch] [rbp-4h]

  v14 = a5;
  v15 = a6;
  v16[0] = *a7;
  v7 = *(_QWORD *)(a1 + 48);
  v16[1] = 0;
  v17 = 0LL;
  v18 = 0LL;
  v20 = 0;
  v19 = a2;
  v21 = a3;
  v13 = a4;
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(v7 + 184);
  if ( v8 == IpNlpQueryInterfaceProperty )
  {
    InterfaceByRequest = IppFindInterfaceByRequest((__int64)&v17);
    v10 = InterfaceByRequest;
    if ( InterfaceByRequest )
    {
      InterfaceProperty = IppQueryInterfaceProperty((__int64)InterfaceByRequest, v21, v13, v14, v15, v16);
      IppDereferenceInterface((PVOID)v10);
    }
    else
    {
      InterfaceProperty = -1073741275;
    }
  }
  else
  {
    InterfaceProperty = v8((__int64)&v17, (__int64)&v13);
  }
  *a7 = v16[0];
  return InterfaceProperty;
}
