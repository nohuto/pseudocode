/*
 * XREFs of ?ndisMOidRequestToRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qqDd
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisMOidRequestToRequest(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *BytesWritten,
        __int64 InformationBufferLength)
{
  NDIS_OID Oid; // r12d
  struct _NDIS_OID_REQUEST *v4; // rbp
  unsigned int v6; // edi
  __int64 Clock; // r15
  _DWORD *Pool2; // rax
  _DWORD *v9; // rsi
  char *v10; // rdi
  PVOID InformationBuffer; // r9
  UINT BytesNeeded; // ecx
  unsigned int Flags; // eax
  char v14; // r14
  unsigned __int64 *p_Lock; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rax
  _NDIS_REQUEST *PendingRequest; // rsi
  __int64 v23; // [rsp+38h] [rbp-40h]

  Oid = BytesWritten->DATA.QUERY_INFORMATION.Oid;
  v4 = BytesWritten;
  v6 = -1073741823;
  Clock = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Eu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      BytesWritten,
      BytesWritten->DATA.QUERY_INFORMATION.Oid);
  }
  if ( v4->RequestType == NdisRequestMethod )
  {
    v6 = -1073741637;
    goto LABEL_30;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'erDN');
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2[8] = v4->RequestType;
    v10 = (char *)(Pool2 + 16);
    InformationBuffer = v4->DATA.QUERY_INFORMATION.InformationBuffer;
    InformationBufferLength = v4->DATA.QUERY_INFORMATION.InformationBufferLength;
    BytesWritten = (struct _NDIS_OID_REQUEST *)v4->DATA.QUERY_INFORMATION.BytesWritten;
    BytesNeeded = v4->DATA.QUERY_INFORMATION.BytesNeeded;
    Pool2[10] = v4->DATA.QUERY_INFORMATION.Oid;
    *((_QWORD *)Pool2 + 6) = InformationBuffer;
    Pool2[14] = InformationBufferLength;
    Pool2[15] = (_DWORD)BytesWritten;
    Pool2[16] = BytesNeeded;
    Pool2[6] |= 0x400u;
    a1->PendingRequest = (_NDIS_REQUEST *)Pool2;
    Flags = a1->Flags;
    *((_QWORD *)v9 + 1) = v4;
    if ( (Flags & 0x20000) != 0 )
    {
      v6 = a1->DriverHandle->MiniportCharacteristics.Ndis50Chars.CoRequestHandler(
             a1->MiniportAdapterContext,
             0LL,
             (_NDIS_REQUEST *)v9);
LABEL_27:
      if ( v6 != 259 )
      {
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
        PendingRequest = a1->PendingRequest;
        a1->PendingRequest = 0LL;
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        if ( PendingRequest )
        {
          v4->DATA.QUERY_INFORMATION.BytesWritten = PendingRequest->DATA.QUERY_INFORMATION.BytesWritten;
          v4->DATA.QUERY_INFORMATION.BytesNeeded = PendingRequest->DATA.QUERY_INFORMATION.BytesNeeded;
          ExFreePoolWithTag(PendingRequest, 0);
        }
      }
      goto LABEL_30;
    }
    v14 = 1;
    if ( (a1->Flags & 0x40000) == 0 )
    {
      while ( 1 )
      {
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
        p_Lock = &a1->Lock;
        if ( !a1->LockAcquired )
        {
          break;
        }
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(p_Lock);
        KeStallExecutionProcessor(1u);
      }
      a1->LockAcquired = 1;
      CurrentThread = KeGetCurrentThread();
      a1->MiniportThread = 0LL;
      a1->LockThread = CurrentThread;
      KeReleaseSpinLockFromDpcLevel(p_Lock);
      v10 = (char *)(v9 + 16);
    }
    if ( HIBYTE(dword_140133278) )
    {
      ndisTraceDpcStart(a1, 8);
      Clock = WmiGetClock(0LL, 0LL);
    }
    else
    {
      v14 = 0;
    }
    v17 = v9[8];
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
      {
        v19 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _QWORD, _DWORD *, char *))a1->DriverHandle->MiniportDriverCharacteristics.CheckForHangHandlerEx)(
                a1->MiniportAdapterContext,
                (unsigned int)v9[10],
                *((_QWORD *)v9 + 6),
                (unsigned int)v9[14],
                v9 + 15,
                v10);
LABEL_22:
        v6 = v19;
        goto LABEL_23;
      }
      if ( v18 != 1 )
      {
        v6 = -1073741637;
LABEL_23:
        if ( v14 )
        {
          v20 = WmiGetClock(0LL, 0LL);
          ndisTraceDpcEnd(a1, 8, v20 - Clock);
        }
        if ( (a1->Flags & 0x40000) == 0 )
        {
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
          a1->LockThread = 0LL;
          a1->MiniportThread = 0LL;
          a1->LockAcquired = 0;
          KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        }
        goto LABEL_27;
      }
    }
    v19 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _QWORD, _DWORD *, char *))a1->DriverHandle->MiniportDriverCharacteristics.OidRequestHandler)(
            a1->MiniportAdapterContext,
            (unsigned int)v9[10],
            *((_QWORD *)v9 + 6),
            (unsigned int)v9[14],
            v9 + 15,
            v10);
    goto LABEL_22;
  }
LABEL_30:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = Oid;
    WPP_RECORDER_SF_qqDd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)BytesWritten,
      InformationBufferLength,
      0x1Fu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      v4,
      v23,
      v6);
  }
  return v6;
}
