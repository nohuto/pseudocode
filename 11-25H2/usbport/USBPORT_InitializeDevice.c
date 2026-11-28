/*
 * XREFs of USBPORT_InitializeDevice @ 0x18000A790
 * Callers:
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x18002F770 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x180008FCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000929C (USBPORT_DereferenceTt.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x18000AB84 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_AllocateUsbAddress @ 0x18000AC5C (USBPORT_AllocateUsbAddress.c)
 *     USBPORT_SetDeviceHandleState @ 0x18000AD7C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_PokeEndpoint @ 0x18000B21C (USBPORT_PokeEndpoint.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_Wait @ 0x180027FF8 (USBPORT_Wait.c)
 *     USBPORT_FreeUsbAddress @ 0x18003CB04 (USBPORT_FreeUsbAddress.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_InitializeDevice(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // r12
  __int64 v4; // rbx
  int v8; // r14d
  __int64 v9; // rdx
  signed __int32 v10; // eax
  __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // eax
  ULONG_PTR v14; // rdx
  _BYTE *v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rdx
  ULONG_PTR v20; // rdi
  KIRQL v21; // bl
  __int64 v22; // rdx
  ULONG_PTR v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v27; // [rsp+20h] [rbp-38h]
  _DWORD v28[2]; // [rsp+40h] [rbp-18h] BYREF
  ULONG_PTR v29; // [rsp+48h] [rbp-10h]
  unsigned __int16 v30; // [rsp+A0h] [rbp+48h] BYREF
  ULONG_PTR v31; // [rsp+A8h] [rbp+50h] BYREF
  int v32; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+60h] BYREF

  v3 = (_DWORD *)(a3 + 4);
  v30 = 0;
  v4 = 0LL;
  v33 = 0LL;
  if ( a3 )
  {
    memset((void *)(a3 + 24), 0, 0x40uLL);
    *v3 = 0;
  }
  v29 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v29);
  v31 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
  USBPORT_AssertSig(v31);
  v8 = USBPORT_AllocateUsbAddress(a2, &v30);
  if ( v8 < 0 )
  {
    LOWORD(v11) = v30;
    *(_WORD *)(a1 + 4) = 0;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      v11 = v30;
      v12 = *(_QWORD *)(v9 + 40) + 32LL * ((unsigned int)v10 & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v12 = 1632781377;
      *(_QWORD *)(v12 + 8) = a1;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = v11;
    }
    else
    {
      LOWORD(v11) = v30;
    }
    HIDWORD(v33) = 0;
    LOWORD(v33) = 1280;
    WORD1(v33) = v11;
    v13 = USBPORT_SendCommand(a1, a2, (unsigned int)&v33, 0, 0, 0LL, 0LL);
    v4 = v33;
    v3 = (_DWORD *)(a3 + 4);
    v8 = v13;
    *(_WORD *)(a1 + 4) = v11;
    *(_DWORD *)(a1 + 524) = (unsigned __int16)v11;
  }
  if ( (v8 & 0xC0000000) == 0xC0000000 && a3 )
  {
    v3 = (_DWORD *)(a3 + 4);
    *(_DWORD *)(a3 + 16) = v8;
    *(_DWORD *)(a3 + 4) = 1;
    *(_QWORD *)(a3 + 24) = v4;
  }
  if ( v8 < 0 )
    goto LABEL_32;
  v14 = v31;
  v15 = (_BYTE *)(a1 + 139);
  *(_WORD *)(v31 + 428) = *(unsigned __int8 *)(a1 + 139);
  *(_WORD *)(v14 + 424) = v11;
  v16 = USBPORT_PokeEndpoint(a2);
  v8 = v16;
  if ( (v16 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *v3 = 2;
    v15 = (_BYTE *)(a1 + 139);
    *(_DWORD *)(a3 + 16) = v16;
  }
  if ( v16 < 0 )
    goto LABEL_32;
  v32 = -1;
  LODWORD(v31) = 0;
  USBPORT_Wait(3221225472LL, 10LL);
  v28[0] = 16778880;
  v28[1] = 1179648;
  v17 = USBPORT_SendCommand(a1, a2, (unsigned int)v28, (int)a1 + 132, 18, (__int64)&v31, (__int64)&v32);
  v18 = v31;
  v8 = v17;
  if ( (v17 & 0x80000000) == 0LL && (_DWORD)v31 != 18
    || *(_BYTE *)(a1 + 132) < 0x12u
    || *(_BYTE *)(a1 + 133) != 1
    || (LOBYTE(v17) = *v15 - 8, (unsigned __int8)v17 > 0x38u)
    || (v19 = 0x100000001000101LL, !_bittest64(&v19, v17)) )
  {
    v8 = -1073741668;
  }
  if ( a3 && (v8 & 0xC0000000) == 0xC0000000 )
  {
    *(_DWORD *)(a3 + 20) = v32;
    *(_DWORD *)(a3 + 12) = (unsigned __int16)v11;
    *(_DWORD *)(a3 + 4) = 3;
    *(_DWORD *)(a3 + 8) = v18;
    *(_DWORD *)(a3 + 16) = v8;
    *(_OWORD *)(a3 + 24) = *(_OWORD *)(a1 + 132);
    *(_WORD *)(a3 + 40) = *(_WORD *)(a1 + 148);
  }
  if ( v8 < 0 )
  {
LABEL_32:
    USBPORT_ClosePipe(a1, a2, a1 + 80);
    if ( *(_WORD *)(a1 + 4) )
    {
      USBPORT_FreeUsbAddress(a2);
      *(_WORD *)(a1 + 4) = 0;
    }
    v22 = *(_QWORD *)(a1 + 64);
    if ( v22 )
    {
      LOBYTE(v27) = 0;
      USBPORT_DereferenceDeviceHandle(a2, v22, a1, 1651001427LL, v27);
    }
    v23 = *(_QWORD *)(a1 + 56);
    if ( v23 )
      USBPORT_DereferenceTt(a2, v23, a1, 0x54547664u);
    USBPORT_DeleteDeviceHandle(a2, a1, 3u);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 128) == 2 && *(_BYTE *)(a1 + 136) == 9 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 152), 0x10u);
    v20 = v29;
    *(_WORD *)(a1 + 488) = *(_WORD *)(a1 + 140);
    *(_WORD *)(a1 + 490) = *(_WORD *)(a1 + 142);
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v20 + 4672));
    USBPORT_SetDeviceHandleState(a2, a1, 4LL, 4LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v20 + 4672), v21);
    USBPORT_EtwWriteHcDeviceData1(a2, a1, &USBPORT_ETW_EVENT_DEVICE_INITIALIZE);
  }
  v24 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 1147760233;
    *(_QWORD *)(v25 + 8) = a1;
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = v8;
  }
  return (unsigned int)v8;
}
