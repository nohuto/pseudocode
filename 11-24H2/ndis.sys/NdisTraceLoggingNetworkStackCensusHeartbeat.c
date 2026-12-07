/*
 * XREFs of ?NdisTraceLoggingNetworkStackCensusHeartbeat@@YAXXZ
 * Callers:
 *     ndisCensusHeartbeatIoWorker
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333333@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _tlgKeywordOn
 */

void NdisTraceLoggingNetworkStackCensusHeartbeat(void)
{
  int v0; // r14d
  int v1; // edi
  int v2; // ebx
  int v3; // r15d
  int v4; // r13d
  int v5; // r12d
  int v6; // esi
  KIRQL v7; // al
  struct _NDIS_PROTOCOL_BLOCK *v8; // r8
  KIRQL v9; // r9
  int v10; // eax
  bool v11; // cf
  KIRQL v12; // al
  struct _NDIS_MINIPORT_BLOCK *v13; // rbx
  int v14; // r14d
  int v15; // edi
  unsigned int Flags; // ecx
  bool v17; // zf
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  _NDIS_FILTER_BLOCK *LowestFilter; // rax
  int v24; // ecx
  _NDIS_OPEN_BLOCK *OpenQueue; // rdx
  int v26; // r14d
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rax
  unsigned __int8 MajorNdisVersion; // cl
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // [rsp+80h] [rbp-9h] BYREF
  int v34; // [rsp+84h] [rbp-5h] BYREF
  int v35; // [rsp+88h] [rbp-1h] BYREF
  int v36; // [rsp+8Ch] [rbp+3h] BYREF
  int v37; // [rsp+90h] [rbp+7h] BYREF
  int v38; // [rsp+94h] [rbp+Bh] BYREF
  int v39; // [rsp+98h] [rbp+Fh] BYREF
  int v40[17]; // [rsp+9Ch] [rbp+13h] BYREF
  int v41; // [rsp+F0h] [rbp+67h] BYREF
  int v42; // [rsp+F8h] [rbp+6Fh] BYREF
  int v43; // [rsp+100h] [rbp+77h] BYREF
  int v44; // [rsp+108h] [rbp+7Fh] BYREF

  v0 = 0;
  v36 = 0;
  v1 = 0;
  v35 = 0;
  v2 = 0;
  v37 = 0;
  v3 = 0;
  v34 = 0;
  v4 = 0;
  v42 = 0;
  v5 = 0;
  v33 = 0;
  v6 = 0;
  v44 = 0;
  v43 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&ndisProtocolListLock);
  v8 = ndisProtocolList;
  v9 = v7;
  if ( ndisProtocolList )
  {
    do
    {
      ++v2;
      v10 = v0 + 1;
      v11 = v8->MajorNdisVersion < 6u;
      v8 = v8->NextProtocol;
      if ( !v11 )
      {
        v10 = v0;
        ++v1;
      }
      v0 = v10;
    }
    while ( v8 );
    v37 = v2;
    v36 = v10;
    v35 = v1;
  }
  KeReleaseSpinLock(&ndisProtocolListLock, v9);
  v12 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
  v13 = ndisMiniportList;
  LOBYTE(v41) = v12;
  if ( ndisMiniportList )
  {
    v14 = 0;
    v15 = 0;
    do
    {
      Flags = v13->Flags;
      ++v34;
      v17 = (Flags & 0x80u) == 0;
      v18 = v4 + 1;
      if ( v17 )
      {
        v18 = v4;
      }
      v4 = v18;
      v19 = v5 + 1;
      if ( (v13->PnPFlags & 2) == 0 )
      {
        v19 = v5;
      }
      v20 = v14 + 1;
      v5 = v19;
      v21 = v3 + 1;
      if ( (v13->DriverHandle->Flags & 1) == 0 )
      {
        v21 = v3;
      }
      v3 = v21;
      if ( !v13->AoAc )
      {
        v20 = v14;
      }
      v17 = v13->SelectiveSuspend == 0LL;
      v14 = v20;
      v42 = v20;
      v22 = v15 + 1;
      if ( v17 )
      {
        v22 = v15;
      }
      v15 = v22;
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v13);
      LowestFilter = v13->LowestFilter;
      if ( LowestFilter )
      {
        v24 = v44;
        do
        {
          LowestFilter = LowestFilter->HigherFilter;
          ++v24;
        }
        while ( LowestFilter );
        v44 = v24;
      }
      OpenQueue = v13->OpenQueue;
      if ( OpenQueue )
      {
        v26 = v43;
        do
        {
          ProtocolHandle = OpenQueue->ProtocolHandle;
          ++v26;
          OpenQueue = OpenQueue->MiniportNextOpen;
          MajorNdisVersion = ProtocolHandle->MajorNdisVersion;
          v29 = v6 + 1;
          if ( MajorNdisVersion >= 6u )
          {
            v29 = v6;
          }
          v6 = v29;
        }
        while ( OpenQueue );
        v43 = v26;
        v14 = v42;
      }
      v13->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&v13->Lock);
      v13 = v13->NextGlobalMiniport;
    }
    while ( v13 );
    v12 = v41;
    v42 = v14;
    v0 = v36;
    v33 = v15;
    v1 = v35;
  }
  KeReleaseSpinLock(&ndisMiniportListLock, v12);
  if ( (unsigned int)dword_14011F7E8 > 5 && tlgKeywordOn((__int64)&dword_14011F7E8, 0x400000000000LL) )
  {
    v41 = v43;
    v43 = v44;
    v36 = v33;
    v35 = v34;
    v44 = v6;
    v34 = v5;
    v33 = v4;
    v38 = v3;
    v39 = v1;
    v40[0] = v0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v30,
      byte_1401070D7,
      v31,
      v32,
      (__int64)v40,
      (__int64)&v39,
      (__int64)&v37,
      (__int64)&v38,
      (__int64)&v33,
      (__int64)&v34,
      (__int64)&v35,
      (__int64)&v42,
      (__int64)&v36,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v41);
  }
}
