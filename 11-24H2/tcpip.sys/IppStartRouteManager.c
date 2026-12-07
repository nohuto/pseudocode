/*
 * XREFs of IppStartRouteManager
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupRouteManager
 *     IppRegQueryDwordValue
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 *     RngInitializeRngPool
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  NTSTATUS v2; // ebx
  __int64 v3; // r8
  _DWORD *LookasideList; // rax
  _DWORD *v5; // rax
  unsigned int v7; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_WORD *)(a1 + 28) == 23 )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
      L"DisableRandomFlowLabel",
      &TcpipGlobalDisableRandomFlowLabel);
    v7 = 0;
    v2 = IppRegQueryDwordValue(
           L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
           L"AutoConfiguredRoutePreferredLifetimePercent",
           &v7);
    if ( v2 < 0 )
    {
      dword_14022D8E0 = 75;
      v2 = 0;
    }
    else
    {
      dword_14022D8E0 = v7;
      if ( v7 >= 0x21 )
      {
        if ( v7 > 0x64 )
        {
          dword_14022D8E0 = 100;
        }
      }
      else
      {
        dword_14022D8E0 = 33;
      }
    }
  }
  *(_OWORD *)(a1 + 23008) = 0LL;
  *(_QWORD *)(a1 + 23024) = 0LL;
  if ( RngInitializeRngPool(a1 + 23008, 0x2000u, 0x676E7049u)
    && (LookasideList = PplCreateLookasideList(
                          0LL,
                          0LL,
                          v3,
                          NonPagedPoolNxCacheAligned,
                          0,
                          *(unsigned __int16 *)(a1 + 50),
                          0x61705049u,
                          0,
                          'apPI'),
        (*(_QWORD *)(a1 + 20160) = LookasideList) != 0LL)
    && (v5 = PplCreateLookasideList(
               0LL,
               0LL,
               v3,
               NonPagedPoolNxCacheAligned,
               0,
               *(unsigned __int16 *)(a1 + 52),
               0x70667049u,
               0,
               'pfpI'),
        (*(_QWORD *)(a1 + 20168) = v5) != 0LL) )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x800u);
  }
  else
  {
    v2 = STATUS_INSUFFICIENT_RESOURCES;
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"route pool (IPNG)");
    }
    IppCleanupRouteManager(a1);
  }
  return (unsigned int)v2;
}
