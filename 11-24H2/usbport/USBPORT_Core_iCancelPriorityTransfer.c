/*
 * XREFs of USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1800012B8 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1800041D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x180009790 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800151F0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_TimeoutAllTransfers @ 0x180015634 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_Core_iEndpointPaused @ 0x180025D58 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1800311B8 (USBPORT_Split_iCancelParentTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180005DC0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_TxSetState @ 0x180009F90 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_FlushIsoTransfer @ 0x180015BBC (USBPORT_FlushIsoTransfer.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1800311B8 (USBPORT_Split_iCancelParentTransfer.c)
 */

__int64 __fastcall USBPORT_Core_iCancelPriorityTransfer(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v6; // edx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // rdi
  int v14; // eax
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  int v24; // [rsp+28h] [rbp-10h]
  unsigned int v25; // [rsp+48h] [rbp+10h] BYREF

  v4 = USBPORT_EndpointFromHandle(*(_QWORD *)(a2 + 440));
  result = USBPORT_AssertSig(v4);
  switch ( *(_DWORD *)(a2 + 112) )
  {
    case 1:
      v24 = 5;
      return USBPORT_Core_iCompleteTransfer(a1, 0, a2, -1073676288, 18, v24);
    case 2:
      return USBPORT_TxSetState(a1, 0, a2, 18, 3);
    case 4:
      v21 = (_QWORD *)(a2 + 280);
      v22 = *(_QWORD *)(a2 + 280);
      if ( *(_QWORD *)(v22 + 8) != a2 + 280 || (v23 = *(_QWORD **)(a2 + 288), (_QWORD *)*v23 != v21) )
        __fastfail(3u);
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      *v21 = 0LL;
      *(_QWORD *)(a2 + 288) = 0LL;
      v24 = 6;
      return USBPORT_Core_iCompleteTransfer(a1, 0, a2, -1073676288, 18, v24);
  }
  v6 = *(_DWORD *)(a2 + 112) - 7;
  if ( *(_DWORD *)(a2 + 112) != 7 )
  {
    v6 = *(_DWORD *)(a2 + 112) - 8;
    if ( *(_DWORD *)(a2 + 112) != 8 )
    {
      if ( *(_DWORD *)(a2 + 112) == 14 )
        return USBPORT_Split_iCancelParentTransfer(a1, a2);
      return result;
    }
  }
  v7 = *(_DWORD *)(v4 + 96);
  if ( v7 <= 8 )
  {
    if ( v7 == 8 )
      goto LABEL_10;
    v8 = v7 - 2;
    if ( !v8 )
      goto LABEL_10;
    v9 = v8 - 2;
    if ( !v9 )
    {
      USBPORT_TxSetState(a1, v6, a2, 18, 8);
      return USBPORT_iSetGlobalEndpointState(a1, v4, 8LL);
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
LABEL_10:
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 812929908;
        *(_QWORD *)(v12 + 8) = a2;
        *(_QWORD *)(v12 + 16) = 18LL;
        *(_QWORD *)(v12 + 24) = 8LL;
      }
      v13 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v13);
      v14 = *(_DWORD *)(a2 + 112);
      if ( v14 == 4 || v14 == 1 )
        --*(_DWORD *)(v13 + 4368);
      v15 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
      *(_DWORD *)(a2 + 616) = v15;
      v15 *= 2LL;
      *(_DWORD *)(a2 + 8 * v15 + 620) = 18;
      result = *(unsigned int *)(a2 + 112);
      *(_DWORD *)(a2 + 8 * v15 + 624) = result;
      *(_DWORD *)(a2 + 8 * v15 + 628) = 8;
      *(_DWORD *)(a2 + 112) = 8;
      return result;
    }
    goto LABEL_22;
  }
  v16 = v7 - 11;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      v10 = v17 - 1;
      if ( v10 )
      {
LABEL_22:
        if ( (unsigned int)(v10 - 1) > 1 )
          return result;
      }
    }
  }
  v25 = 0;
  _InterlockedOr((volatile signed __int32 *)(a2 + 108), 1u);
  USBPORT_iSetGlobalEndpointStateTx(a1, v4, 0xFu, a2, 0LL, (__int64)&v25);
  if ( (*(_DWORD *)(a2 + 108) & 0x20) != 0 )
    USBPORT_FlushIsoTransfer(a1, v18, a2 + 352, *(_QWORD *)(a2 + 512));
  else
    *(_DWORD *)(a2 + 196) = v25;
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 812540259;
    *(_QWORD *)(v20 + 8) = v4;
    *(_QWORD *)(v20 + 16) = a2;
    *(_QWORD *)(v20 + 24) = v25;
  }
  return USBPORT_Core_iCompleteTransfer(a1, 0, a2, -1073676288, 17, 6);
}
