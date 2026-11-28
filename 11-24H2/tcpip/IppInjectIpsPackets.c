/*
 * XREFs of IppInjectIpsPackets @ 0x1400E93A4
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1400E9010 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1400E9310 (IpIpsProviderReturnPackets.c)
 * Callees:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x14000CB40 (IppFindAnySubInterfaceOnInterface.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1400D6520 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1400E9828 (IppIndicatePacketsToIpsServiceChain.c)
 *     WPP_SF_dS @ 0x1401839B8 (WPP_SF_dS_ea_1401839B8.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  int v10; // edx
  int v11; // r8d
  _QWORD *v12; // rax
  ULONG v13; // edi
  void *AnySubInterfaceOnInterface; // rsi
  signed __int32 v15; // eax
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // dl
  __int64 v20; // r13
  _QWORD *v21; // r15
  __int64 v22; // rcx
  volatile signed __int64 *v23; // rcx
  signed __int32 v24; // [rsp+30h] [rbp-D0h]
  _QWORD *v25; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v26[61]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v26, 0, 0x3C4uLL);
  v12 = *(_QWORD **)(a3 + 8);
  v25 = 0LL;
  v13 = 0;
  AnySubInterfaceOnInterface = 0LL;
  while ( v12 )
  {
    v12 = (_QWORD *)*v12;
    ++v13;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 3), v10, v11, v13, a1 + 28);
  }
  v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), -v13);
  v16 = *(_QWORD *)(a3 + 16);
  v17 = *(_QWORD *)(a3 + 8);
  v24 = v15;
  *((_QWORD *)&v26[0] + 1) = *(_QWORD *)(a2 + 8);
  LOBYTE(v15) = *(_BYTE *)(a2 + 36) & 1;
  *(_QWORD *)&v26[6] = 0x800000000LL;
  LODWORD(v26[0]) = 1918062665;
  *((_QWORD *)&v26[1] + 1) = &v26[3];
  *(_QWORD *)&v26[2] = 0x1000000000FFFFLL;
  HIDWORD(v26[2]) = 0;
  v26[5] = 0LL;
  *(_QWORD *)&v26[3] = 0LL;
  *((_QWORD *)&v26[3] + 1) = v17;
  v26[4] = v16;
  *(_QWORD *)&v26[1] = a1;
  BYTE8(v26[2]) = (4 * v15) | 1;
  if ( a6 )
  {
    v18 = a6;
    *((_QWORD *)&v26[4] + 1) = a1;
  }
  else
  {
    *((_QWORD *)&v26[4] + 1) = *(_QWORD *)(a2 + 16);
    v18 = *(_QWORD *)(a2 + 24);
  }
  *(_QWORD *)&v26[5] = v18;
  v19 = a5 & 4 | (*(_BYTE *)(a2 + 37) & 0xF9 | a5 & 1) ^ (a5 & 2 | *(_BYTE *)(a2 + 37) & 2);
  BYTE4(v26[6]) = v19;
  if ( a4 )
    BYTE4(v26[6]) = v19 & 0xF7;
  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v20) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), (unsigned int)&v25, 0, (unsigned int)v26, 0, 0);
    v21 = v25;
    if ( v25 )
    {
      if ( (BYTE4(v26[6]) & 4) == 0
        || !a6
        || (AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(*(_QWORD *)(*(_QWORD *)&v26[5] + 8LL)),
            (v22 = (__int64)AnySubInterfaceOnInterface) == 0) )
      {
        v22 = *(_QWORD *)(a2 + 8);
      }
      IppReceivePackets(v22, v21, 0, 1u);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v13);
  if ( v24 == v13 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a2 + 8));
    v23 = *(volatile signed __int64 **)(a2 + 24);
    if ( v23 )
    {
      if ( *(_DWORD *)v23 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v23);
      }
      else if ( *(_DWORD *)v23 == 1701736521 )
      {
        IppDereferenceNeighbor(v23);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
}
