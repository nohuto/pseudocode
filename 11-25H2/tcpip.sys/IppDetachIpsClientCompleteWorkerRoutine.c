/*
 * XREFs of IppDetachIpsClientCompleteWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IppIpsNotifyNlClientsOnAllInterfaces
 *     IppUpdateIpsServiceChainsForClient
 *     TcpipUpdateUroDisabledMask
 *     WPP_SF_S
 */

void __fastcall IppDetachIpsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  _QWORD *v5; // rcx
  PVOID *v6; // rax
  unsigned int v7; // ecx
  _IO_WORKITEM *v9; // rcx
  void *v10; // rcx
  _NDIS_GENERIC_OBJECT *v11; // rcx
  void *v12; // rcx

  v2 = *((_QWORD *)Context + 2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      (const wchar_t *)Context + 14);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 19632), 0);
  --*(_DWORD *)(v2 + 19656);
  v5 = *(_QWORD **)Context;
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || (v6 = (PVOID *)*((_QWORD *)Context + 1), *v6 != Context) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  IppUpdateIpsServiceChainsForClient((__int64)Context, 0, v4);
  if ( *(_QWORD *)(v2 + 19640) == v2 + 19640 )
  {
    if ( (int *)v2 == &Ipv4Global )
    {
      v7 = 4;
LABEL_12:
      TcpipUpdateUroDisabledMask(v7, 0);
      goto LABEL_13;
    }
    if ( (__int64 *)v2 == &Ipv6Global )
    {
      v7 = 5;
      goto LABEL_12;
    }
  }
LABEL_13:
  if ( !*((_BYTE *)Context + 63) && (*(_DWORD *)(v2 + 19660))-- == 1 )
  {
    IppIpsNotifyNlClientsOnAllInterfaces((__int64)Context);
    if ( (int *)v2 == &Ipv4Global )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 4u);
    }
    else if ( (__int64 *)v2 == &Ipv6Global )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 5u);
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 19632), 0);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9));
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9));
  v9 = (_IO_WORKITEM *)*((_QWORD *)Context + 15);
  *((_QWORD *)Context + 9) = 0LL;
  IoFreeWorkItem(v9);
  v10 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 15) = 0LL;
  NdisFreeNetBufferListPool(v10);
  v11 = (_NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 13) = 0LL;
  NdisFreeGenericObject(v11);
  v12 = (void *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 12) = 0LL;
  NmrProviderDetachClientComplete(v12);
}
