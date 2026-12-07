/*
 * XREFs of ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?EndBindOperation@BindEngine@Ndis@@SAXXZ
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisVBusDetachComplete@@YAXPEAX@Z
 *     ?ndisVBusNmrClientAttachProvider@@YAJPEAX0PEBU_NPI_REGISTRATION_INSTANCE@@@Z
 * Callees:
 *     ??1KRefHolder@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAA@XZ
 *     _guard_dispatch_icall
 */

void __fastcall ndisBindEnumerateProtocolDrivers(void (__fastcall *a1)(__int64, __int64 *), __int64 a2)
{
  unsigned __int64 *v2; // rsi
  PULONG_PTR v5; // rax
  unsigned __int64 i; // rdi
  __int64 v7; // rbx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = qword_140133298;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  v5 = qword_140133298;
  for ( i = 0LL; i < *((unsigned int *)v5 + 11); ++i )
  {
    if ( i >= *((unsigned int *)v5 + 11) )
    {
LABEL_16:
      __fastfail(5u);
    }
    v7 = *(_QWORD *)(v5[6] + 8 * i);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
      ExReleasePushLockEx((__int64)v2, 0LL);
      KeLeaveCriticalRegion();
      v8 = v7;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
    }
    else
    {
      ExReleasePushLockEx((__int64)v2, 0LL);
      KeLeaveCriticalRegion();
      v8 = 0LL;
    }
    a1(a2, &v8);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2, 0);
    v5 = qword_140133298;
    if ( *((unsigned int *)qword_140133298 + 11) < i )
    {
      goto LABEL_15;
    }
    if ( i >= *((unsigned int *)qword_140133298 + 11) )
    {
      goto LABEL_16;
    }
    if ( (*(_QWORD *)(qword_140133298[6] + 8 * i) != 0LL) != (v7 != 0) )
    {
LABEL_15:
      i = 0LL;
    }
    if ( v7 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 64), 0xFFFFFFFF) == 1 )
      {
        KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder::~KRefHolder((_QWORD *)v7);
        ExFreePoolWithTag((PVOID)v7, 'DtPB');
      }
      v5 = qword_140133298;
    }
  }
  ExReleasePushLockEx((__int64)v2, 0LL);
  KeLeaveCriticalRegion();
}
