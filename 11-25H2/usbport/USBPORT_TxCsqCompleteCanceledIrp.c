/*
 * XREFs of USBPORT_TxCsqCompleteCanceledIrp @ 0x180009790
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_FlushCompletedAborts @ 0x180003630 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_EtwWriteHcData1 @ 0x180009A98 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_Core_iFindCanceledTransferIrp @ 0x180009B5C (USBPORT_Core_iFindCanceledTransferIrp.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 */

void __fastcall USBPORT_TxCsqCompleteCanceledIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  __int64 v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // di
  __int64 CanceledTransferIrp; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // r8
  __int64 v25; // rcx
  PIRP v26; // [rsp+48h] [rbp+10h] BYREF

  v26 = Irp;
  v2 = Csq - 800;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 800));
  v4 = (_QWORD *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 809719892;
    *(_QWORD *)(v6 + 8) = v26;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  USBPORT_EtwWriteHcData1(v4, &USBPORT_ETW_EVENT_IRP_CANCEL, v3, &v26, 8);
  v7 = USBPORT_TxAcquireLock(v4, 0LL);
  CanceledTransferIrp = USBPORT_Core_iFindCanceledTransferIrp(v4, v26);
  v10 = CanceledTransferIrp;
  if ( !CanceledTransferIrp )
  {
    v16 = v4[8];
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 893605972;
      *(_QWORD *)(v17 + 8) = v26;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    goto LABEL_10;
  }
  _InterlockedOr((volatile signed __int32 *)(CanceledTransferIrp + 108), 0x10000000u);
  v11 = *(_DWORD *)(CanceledTransferIrp + 216);
  v9 = v4[8];
  if ( v11 == 12 )
  {
    if ( *(_QWORD *)(v9 + 40) )
    {
      v12 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v12 = 826497108;
      *(_QWORD *)(v12 + 8) = v26;
      *(_QWORD *)(v12 + 16) = *(_QWORD *)(CanceledTransferIrp + 232);
      *(_QWORD *)(v12 + 24) = CanceledTransferIrp;
    }
    v13 = (_QWORD *)(CanceledTransferIrp + 32);
    v14 = *(_QWORD *)(v10 + 32);
    if ( *(_QWORD *)(v14 + 8) == v10 + 32 )
    {
      v15 = *(_QWORD **)(v10 + 40);
      if ( (_QWORD *)*v15 == v13 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        *v13 = 0LL;
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_DWORD *)(v10 + 216) = 4;
        USBPORT_Core_iCancelPriorityTransfer(v4, v10);
LABEL_10:
        LOBYTE(v9) = v7;
        USBPORT_TxReleaseLock(v4, 0LL, v9);
        return;
      }
    }
    goto LABEL_13;
  }
  if ( v11 == 10 )
  {
    if ( *(_QWORD *)(v9 + 40) )
    {
      v18 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v18 = 843274324;
      *(_QWORD *)(v18 + 8) = v26;
      *(_QWORD *)(v18 + 16) = *(_QWORD *)(CanceledTransferIrp + 232);
      *(_QWORD *)(v18 + 24) = CanceledTransferIrp;
    }
    v19 = (_QWORD *)(CanceledTransferIrp + 32);
    v9 = *(_QWORD *)(v10 + 32);
    if ( *(_QWORD *)(v9 + 8) == v10 + 32 )
    {
      v20 = *(_QWORD **)(v10 + 40);
      if ( (_QWORD *)*v20 == v19 )
      {
        *v20 = v9;
        *(_QWORD *)(v9 + 8) = v20;
        *v19 = 0LL;
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_DWORD *)(v10 + 216) = 2;
        goto LABEL_10;
      }
    }
LABEL_13:
    __fastfail(3u);
  }
  if ( v11 != 8 )
  {
    if ( *(_QWORD *)(v9 + 40) )
    {
      v25 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v25 = 876828756;
      *(_QWORD *)(v25 + 8) = v26;
      *(_QWORD *)(v25 + 16) = *(int *)(CanceledTransferIrp + 216);
      *(_QWORD *)(v25 + 24) = CanceledTransferIrp;
    }
    goto LABEL_10;
  }
  if ( *(_QWORD *)(v9 + 40) )
  {
    v21 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v21 = 860051540;
    *(_QWORD *)(v21 + 8) = v26;
    *(_QWORD *)(v21 + 16) = *(_QWORD *)(CanceledTransferIrp + 232);
    *(_QWORD *)(v21 + 24) = CanceledTransferIrp;
  }
  v22 = (_QWORD *)(CanceledTransferIrp + 32);
  v23 = *(_QWORD *)(v10 + 32);
  if ( *(_QWORD *)(v23 + 8) != v10 + 32 )
    goto LABEL_13;
  v24 = *(_QWORD **)(v10 + 40);
  if ( (_QWORD *)*v24 != v22 )
    goto LABEL_13;
  *v24 = v23;
  *(_QWORD *)(v23 + 8) = v24;
  *v22 = 0LL;
  *(_QWORD *)(v10 + 40) = 0LL;
  *(_DWORD *)(v10 + 216) = 0;
  USBPORT_Core_iCompleteDoneTransfer(v4, v7);
  USBPORT_Core_FlushCompletedAborts(v4, 0LL);
}
