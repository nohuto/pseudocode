/*
 * XREFs of USBPORT_Core_iSubmitTransferToMiniport @ 0x1800057A0
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180004CF0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180005DC0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x180006D90 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_TxSetState @ 0x180009F90 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x180010770 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_WmiLogEvent @ 0x18002E504 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_Core_iSubmitTransferToMiniport(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r8
  __int64 v9; // rcx
  ULONG_PTR v10; // rbp
  ULONG_PTR v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  int v19; // eax
  _QWORD *v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v25; // rcx
  _DWORD *v26; // rax
  int v27; // ecx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  _QWORD *v35; // rax
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 Args; // r8
  int v47; // r9d
  int v48[4]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v49; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v49 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 811758963;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  v10 = *(_QWORD *)(a3 + 440);
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v10 + 24);
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 828536179;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = *(int *)(v11 + 96);
    *(_QWORD *)(v13 + 24) = a3;
  }
  v14 = *(_DWORD *)(v11 + 96);
  if ( v14 == 4 )
  {
    USBPORT_iSetGlobalEndpointStateTx(a1, v11, 16LL, a3, &v49, 0LL);
    v15 = v49;
  }
  else
  {
    v36 = v14 - 2;
    if ( v36 && (v37 = v36 - 1) != 0 && (v38 = v37 - 4) != 0 && v38 != 4 )
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v39 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v39 = 845313395;
        *(_QWORD *)(v39 + 8) = a2;
        *(_QWORD *)(v39 + 16) = 0LL;
        *(_QWORD *)(v39 + 24) = a3;
      }
      v15 = 1LL;
      v49 = 1;
    }
    else
    {
      v15 = 5LL;
      v49 = 5;
    }
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( (_DWORD)v15 )
  {
    if ( (_DWORD)v15 == 1 )
    {
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v17 = 812929908;
        *(_QWORD *)(v17 + 8) = a3;
        *(_QWORD *)(v17 + 16) = 9LL;
        *(_QWORD *)(v17 + 24) = 4LL;
      }
      v18 = *(_DWORD **)(a1 + 64);
      if ( *v18 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      v19 = *(_DWORD *)(a3 + 112);
      if ( v19 != 4 && v19 != 1 )
        ++v18[1092];
      v20 = (_QWORD *)(v11 + 304);
      v21 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
      *(_DWORD *)(a3 + 616) = v21;
      v21 *= 2LL;
      *(_DWORD *)(a3 + 8 * v21 + 620) = 9;
      *(_DWORD *)(a3 + 8 * v21 + 624) = *(_DWORD *)(a3 + 112);
      *(_DWORD *)(a3 + 8 * v21 + 628) = 4;
      *(_DWORD *)(a3 + 112) = 4;
      if ( (_QWORD *)*v20 != v20 )
        goto LABEL_16;
      v34 = (_QWORD *)v20[1];
      v35 = (_QWORD *)(a3 + 280);
      if ( (_QWORD *)*v34 == v20 )
      {
        *v35 = v20;
        *(_QWORD *)(a3 + 288) = v34;
        *v34 = v35;
        v20[1] = v35;
        goto LABEL_16;
      }
LABEL_38:
      __fastfail(3u);
    }
    if ( *(_QWORD *)(v16 + 40) )
    {
      v40 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v40 = 1700951411;
      *(_QWORD *)(v40 + 8) = (int)v49;
      *(_QWORD *)(v40 + 16) = 0LL;
      *(_QWORD *)(v40 + 24) = a3;
      v15 = v49;
    }
    if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
    {
      v41 = (_QWORD *)(a3 + 280);
      v42 = *(_QWORD *)(a3 + 280);
      if ( *(_QWORD *)(v42 + 8) != a3 + 280 )
        goto LABEL_38;
      v12 = *(_QWORD *)(a3 + 288);
      if ( *(_QWORD **)v12 != v41 )
        goto LABEL_38;
      *(_QWORD *)v12 = v42;
      *(_QWORD *)(v42 + 8) = v12;
      v15 = v49;
      *v41 = 0LL;
      *(_QWORD *)(a3 + 288) = 0LL;
    }
    if ( a4 )
    {
      v43 = USBPORT_MiniportStatus_TO_USBDStatus(v15);
      v44 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v44 + 40) )
      {
        v45 = *(_QWORD *)(v44 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
        *(_DWORD *)v45 = 1164080499;
        *(_QWORD *)(v45 + 8) = (int)v49;
        *(_QWORD *)(v45 + 16) = v43;
        *(_QWORD *)(v45 + 24) = a3;
      }
      USBPORT_Core_iCompleteTransfer(a1, a2, a3, v43, 8, 11);
    }
    else
    {
      USBPORT_TxSetState(a1, v12, a3, 26, 11);
    }
  }
  else
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v25 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v25 = 812929908;
      *(_QWORD *)(v25 + 8) = a3;
      *(_QWORD *)(v25 + 16) = 7LL;
      *(_QWORD *)(v25 + 24) = 7LL;
    }
    v26 = *(_DWORD **)(a1 + 64);
    if ( *v26 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v26, 0x4F444648uLL, 0LL);
    v27 = *(_DWORD *)(a3 + 112);
    if ( v27 == 4 || v27 == 1 )
      --v26[1092];
    v28 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v28;
    v28 *= 2LL;
    *(_DWORD *)(a3 + 8 * v28 + 620) = 7;
    *(_DWORD *)(a3 + 8 * v28 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v28 + 628) = 7;
    *(_DWORD *)(a3 + 112) = 7;
    if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
    {
      v29 = (_QWORD *)(a3 + 280);
      v30 = *(_QWORD *)(a3 + 280);
      if ( *(_QWORD *)(v30 + 8) != a3 + 280 )
        goto LABEL_38;
      v31 = *(_QWORD **)(a3 + 288);
      if ( (_QWORD *)*v31 != v29 )
        goto LABEL_38;
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      *v29 = 0LL;
      *(_QWORD *)(a3 + 288) = 0LL;
    }
    if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
    {
      Args = *(_QWORD *)(a3 + 232);
      v47 = *(_DWORD *)(a3 + 108);
      *(GUID *)v48 = GUID_USB_TRANSFER_TRACING;
      USBPORT_WmiLogEvent(130, (int)v48, Args, v47, "Scheduling URB %p: devaddr=%d, func=%d, endpoint=%d", Args);
    }
    v32 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v33 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v33 = 1952609651;
      *(_QWORD *)(v33 + 8) = a3;
      *(_QWORD *)(v33 + 16) = *(unsigned int *)(a3 + 132);
      *(_QWORD *)(v33 + 24) = 0LL;
    }
    USBPORT_Core_InitTimeout(a1, a3 + 136, a3, *(unsigned int *)(a3 + 132));
  }
LABEL_16:
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 2019718515;
    *(_QWORD *)(v23 + 8) = a2;
    *(_QWORD *)(v23 + 16) = (int)v49;
    *(_QWORD *)(v23 + 24) = a3;
  }
  return v49;
}
