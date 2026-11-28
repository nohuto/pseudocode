/*
 * XREFs of IppStartRouteManager @ 0x14017A1E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 *     RngInitializeRngPool @ 0x14015A1B4 (RngInitializeRngPool.c)
 *     IppCleanupRouteManager @ 0x140179480 (IppCleanupRouteManager.c)
 *     IppRegQueryDwordValue @ 0x140261C9C (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  int DwordValue; // ebx
  __int64 v3; // r8
  __int64 LookasideList; // rax
  __int64 v5; // rax

  DwordValue = 0;
  if ( *(_WORD *)(a1 + 28) == 23 )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
      L"DisableRandomFlowLabel");
    DwordValue = IppRegQueryDwordValue(
                   L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                   L"AutoConfiguredRoutePreferredLifetimePercent");
    if ( DwordValue < 0 )
    {
      dword_14022D8E0 = 75;
      DwordValue = 0;
    }
    else
    {
      dword_14022D8E0 = 33;
    }
  }
  *(_OWORD *)(a1 + 23008) = 0LL;
  *(_QWORD *)(a1 + 23024) = 0LL;
  if ( RngInitializeRngPool(a1 + 23008, 0x2000u, 0x676E7049u)
    && (LookasideList = PplCreateLookasideList(
                          0,
                          0,
                          v3,
                          (POOL_TYPE)516,
                          0,
                          *(unsigned __int16 *)(a1 + 50),
                          0x61705049u,
                          0,
                          0x61705049u),
        (*(_QWORD *)(a1 + 20160) = LookasideList) != 0LL)
    && (v5 = PplCreateLookasideList(
               0,
               0,
               v3,
               (POOL_TYPE)516,
               0,
               *(unsigned __int16 *)(a1 + 52),
               0x70667049u,
               0,
               0x70667049u),
        (*(_QWORD *)(a1 + 20168) = v5) != 0LL) )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x800u);
  }
  else
  {
    DwordValue = -1073741670;
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"route pool (IPNG)");
    IppCleanupRouteManager(a1);
  }
  return (unsigned int)DwordValue;
}
