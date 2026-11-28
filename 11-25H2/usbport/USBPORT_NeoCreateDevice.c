/*
 * XREFs of USBPORT_NeoCreateDevice @ 0x18003CFBC
 * Callers:
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x18002EF20 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002F010 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x180008FCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000929C (USBPORT_DereferenceTt.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x18000AB84 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_SetDeviceHandleState @ 0x18000AD7C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180021200 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AllocDeviceHandle @ 0x1800219BC (USBPORT_AllocDeviceHandle.c)
 *     SetCdPathError @ 0x18003C4B0 (SetCdPathError.c)
 *     USBPORT_GetTt @ 0x18003CBD8 (USBPORT_GetTt.c)
 *     memmove @ 0x180044440 (memmove.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_NeoCreateDevice(
        __int64 *a1,
        _QWORD *a2,
        char *a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  __int64 v9; // rbx
  __int64 v10; // r13
  int v14; // edx
  unsigned int v15; // r8d
  int v16; // r14d
  _DWORD *v17; // rax
  __int64 v18; // r9
  ULONG_PTR v19; // rsi
  const void **v20; // rdi
  __int64 v21; // rax
  void **v22; // r14
  __int64 Pool2; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rcx
  _QWORD *Tt; // rax
  int v30; // eax
  signed int v31; // r8d
  int v32; // edx
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  int v35; // ecx
  __int64 v36; // rdx
  ULONG_PTR v37; // rdi
  KIRQL v38; // bl
  __int64 *v39; // r9
  ULONG_PTR v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // r8
  signed __int32 v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  _WORD *P; // [rsp+40h] [rbp-58h]
  _DWORD v49[2]; // [rsp+48h] [rbp-50h] BYREF
  ULONG_PTR v50; // [rsp+50h] [rbp-48h]
  bool v52; // [rsp+A8h] [rbp+10h]

  v9 = a6;
  v10 = a4;
  if ( a6 )
  {
    memset((void *)(a6 + 20), 0, 0x40uLL);
    *(_DWORD *)(v9 + 4) = 0;
  }
  v50 = a2[8];
  USBPORT_AssertSig(v50, *(_DWORD *)v50, 0x4F444648u);
  if ( a1 )
  {
    *a1 = 0LL;
    v17 = USBPORT_AllocDeviceHandle((__int64)a2);
    v19 = (ULONG_PTR)v17;
    if ( !v17 )
    {
      v14 = 2;
      v15 = -1073741670;
      goto LABEL_5;
    }
    *((_QWORD *)v17 + 60) = v17;
    if ( a5 )
    {
      *(_OWORD *)(v17 + 123) = *(_OWORD *)a5;
      *(_QWORD *)(v17 + 127) = *(_QWORD *)(a5 + 16);
      v17[129] = *(_DWORD *)(a5 + 24);
    }
    v20 = a9;
    *((_QWORD *)v17 + 30) = a8;
    if ( v20 )
    {
      if ( v20[1] )
      {
        v21 = *(unsigned __int16 *)v20;
        if ( (_WORD)v21 )
        {
          v22 = (void **)(v19 + 472);
          if ( v19 != -472LL )
          {
            *v22 = 0LL;
            Pool2 = ExAllocatePool2(64LL, v21 + 2, 1885500277LL);
            if ( Pool2 )
              *v22 = (void *)Pool2;
          }
          if ( *v22 )
          {
            memmove(*v22, v20[1], *(unsigned __int16 *)v20);
            *(_WORD *)(v19 + 464) = *(_WORD *)v20;
            *(_WORD *)(v19 + 466) = *(_WORD *)v20 + 2;
          }
        }
      }
    }
    v24 = a2[8];
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 1145393731;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = v19;
    }
    if ( a3 )
    {
      v26 = a2[8];
      v27 = a7;
      if ( *(_QWORD *)(v26 + 40) )
      {
        v28 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v28 = 1044673123;
        *(_QWORD *)(v28 + 8) = a3;
        *(_QWORD *)(v28 + 16) = v27;
        *(_QWORD *)(v28 + 24) = v10;
      }
      if ( (USBPORT_NeoReferenceDeviceHandle((__int64)a2, (ULONG_PTR)a3, v19, v18, 0x62684853u, 0) & 0xC0000000) == 0xC0000000 )
      {
        v16 = SetCdPathError(v9, 1, 0xC000009D);
        USBPORT_DeleteDeviceHandle((__int64)a2, v19, 1u);
        goto LABEL_57;
      }
      Tt = USBPORT_GetTt((__int64)a2, (__int64)a3, v27, v19);
      *(_QWORD *)(v19 + 56) = Tt;
      if ( !Tt )
      {
        v16 = SetCdPathError(v9, 1, 0xC000000D);
        USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v19, 0x62684853u, 0);
LABEL_56:
        USBPORT_DeleteDeviceHandle((__int64)a2, v19, 1u);
        goto LABEL_57;
      }
      *(_WORD *)(v19 + 6) = v27;
    }
    *(_QWORD *)(v19 + 64) = a3;
    *(_QWORD *)(v19 + 72) = 0LL;
    *(_WORD *)(v19 + 4) = 0;
    if ( (v10 & 0x200) != 0 )
    {
      *(_DWORD *)(v19 + 128) = 0;
      v30 = 0;
    }
    else if ( (v10 & 0x400) != 0 )
    {
      *(_DWORD *)(v19 + 128) = 2;
      v30 = 2;
    }
    else
    {
      *(_DWORD *)(v19 + 128) = 1;
      v30 = 1;
    }
    *(_DWORD *)(v19 + 520) = v30;
    *(_DWORD *)v19 = 1215718724;
    *(_QWORD *)(v19 + 92) = 1LL;
    *(_DWORD *)(v19 + 84) = 1287;
    *(_WORD *)(v19 + 88) = v30 != 0 ? 64 : 8;
    *(_BYTE *)(v19 + 90) = 0;
    *(_DWORD *)(v19 + 80) = 1215326544;
    *(_QWORD *)(v19 + 184) = v19 + 176;
    *(_QWORD *)(v19 + 176) = v19 + 176;
    *(_QWORD *)(v19 + 208) = v19 + 200;
    *(_QWORD *)(v19 + 200) = v19 + 200;
    v31 = USBPORT_OpenEndpoint(v19, (__int64)a2, v19 + 80, 0LL, 1);
    LODWORD(a6) = 0;
    v52 = v31 >= 0;
    if ( (v31 & 0xC0000000) == 0xC0000000 )
    {
      v32 = 3;
LABEL_35:
      v16 = SetCdPathError(v9, v32, v31);
LABEL_52:
      if ( a3 )
        USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v19, 0x62684853u, 0);
      v40 = *(_QWORD *)(v19 + 56);
      if ( v40 )
        USBPORT_DereferenceTt((__int64)a2, v40, v19, 0x54547664u);
      goto LABEL_56;
    }
    v33 = ExAllocatePool2(64LL, 64LL, 1885500277LL);
    P = (_WORD *)v33;
    if ( !v33 )
    {
      v32 = 4;
      v31 = -1073741670;
      goto LABEL_35;
    }
    v49[0] = 16778880;
    v49[1] = 0x400000;
    v16 = USBPORT_SendCommand(v19, (__int64)a2, (unsigned __int8 *)v49, v33, 0x40u, &a6, 0LL);
    *(_OWORD *)(v19 + 132) = *(_OWORD *)P;
    *(_WORD *)(v19 + 148) = P[8];
    ExFreePoolWithTag(P, 0x70627375u);
    v35 = a6;
    if ( (_DWORD)a6 == 8 )
    {
      v34 = 0LL;
      if ( v16 >= 0 )
      {
LABEL_43:
        if ( *(_BYTE *)(v19 + 132) >= 0x12u && *(_BYTE *)(v19 + 133) == 1 )
        {
          LOBYTE(v34) = *(_BYTE *)(v19 + 139) - 8;
          if ( (unsigned __int8)v34 <= 0x38u )
          {
            v36 = 0x100000001000101LL;
            if ( _bittest64(&v36, v34) )
            {
              v37 = v50;
              v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v50 + 4672));
              USBPORT_SetDeviceHandleState((__int64)a2, v19, 2, 2);
              KeReleaseSpinLock((PKSPIN_LOCK)(v37 + 4672), v38);
              v39 = a1;
              *a1 = v19;
              goto LABEL_58;
            }
          }
        }
        goto LABEL_48;
      }
      v16 = 0;
    }
    else if ( v16 < 0 )
    {
      goto LABEL_48;
    }
    if ( (unsigned int)a6 >= 8 )
      goto LABEL_43;
LABEL_48:
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 5;
      *(_DWORD *)(v9 + 16) = v16;
      *(_DWORD *)(v9 + 8) = v35;
      *(_OWORD *)(v9 + 20) = *(_OWORD *)(v19 + 132);
      *(_WORD *)(v9 + 36) = *(_WORD *)(v19 + 148);
    }
    v16 = -1073741668;
    if ( v52 )
      USBPORT_ClosePipe(v19, a2, v19 + 80);
    goto LABEL_52;
  }
  v14 = 7;
  v15 = -1073741811;
LABEL_5:
  v16 = SetCdPathError(v9, v14, v15);
LABEL_57:
  v39 = a1;
LABEL_58:
  v41 = *v39;
  if ( *v39 )
  {
    v42 = a2[8];
    if ( *(_QWORD *)(v42 + 40) )
    {
      v43 = _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 24), 0xFFFFFFFF);
      v41 = *v39;
      v44 = *(_QWORD *)(v42 + 40) + 32LL * ((unsigned int)(v43 - 1) & *(_DWORD *)(v42 + 32));
      *(_DWORD *)v44 = 828732003;
      *(_QWORD *)(v44 + 8) = v41;
      *(_QWORD *)(v44 + 16) = 0LL;
      *(_QWORD *)(v44 + 24) = v16;
    }
    USBPORT_EtwWriteHcDeviceData1((__int64)a2, v41, &USBPORT_ETW_EVENT_DEVICE_CREATE, (__int64)v39, v41 + 132);
  }
  v45 = a2[8];
  if ( *(_QWORD *)(v45 + 40) )
  {
    v46 = *(_QWORD *)(v45 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
    *(_DWORD *)v46 = 1147499107;
    *(_QWORD *)(v46 + 8) = 0LL;
    *(_QWORD *)(v46 + 16) = 0LL;
    *(_QWORD *)(v46 + 24) = v16;
  }
  return (unsigned int)v16;
}
