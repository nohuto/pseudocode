/*
 * XREFs of IppDiscoverPhysicalInterfaceRequestComplete @ 0x14003DA24
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x14003D3D0 (IppNotifyNeighborChangeAtPassive.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x14003BDAC (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemoveAllDiscoveryContexts @ 0x14003DAE4 (IppRemoveAllDiscoveryContexts.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1400E0010 (IppDereferencePhysicalInterfaceRequest.c)
 */

PVOID *__fastcall IppDiscoverPhysicalInterfaceRequestComplete(int a1, _QWORD **a2)
{
  __int64 v3; // r15
  bool v4; // r14
  KIRQL v5; // bl
  __int64 v6; // rdx
  __int64 *v7; // rbx
  PVOID *result; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  int RealNextHopInterfaceInternal; // eax
  KIRQL v12; // al
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(*a2[1] + 40LL);
  v4 = (unsigned int)(a1 - 5) <= 1;
  P[1] = P;
  P[0] = P;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 22824));
  IppRemoveAllDiscoveryContexts(v3 + 22712, v6, a2, P);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 22824), v5);
  while ( 1 )
  {
    v7 = (__int64 *)P[0];
    result = P;
    if ( P[0] == P )
      break;
    if ( *((PVOID **)P[0] + 1) != P || (v9 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v9 + 8) = P;
    v10 = v7[4];
    if ( v4 )
    {
      RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(a2, 0);
      *(_DWORD *)(v10 + 360) = RealNextHopInterfaceInternal;
      if ( RealNextHopInterfaceInternal == -1073741802 )
      {
        *(_DWORD *)(v10 + 360) = -1073741252;
      }
      else if ( !RealNextHopInterfaceInternal )
      {
        *(_QWORD *)(v10 + 368) = 0LL;
      }
    }
    else
    {
      *(_DWORD *)(v10 + 360) = -1073741252;
    }
    IppPhysicalInterfaceRequestNotification(v10, v3);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10);
    *(_DWORD *)(v10 + 64) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v10, v12);
    IppDereferencePhysicalInterfaceRequest(v10);
    IpNlpDereferenceNextHop((volatile signed __int64 *)a2);
    IppDereferencePath(v7[3]);
    ExFreePoolWithTag(v7, 0x676E7049u);
  }
  return result;
}
