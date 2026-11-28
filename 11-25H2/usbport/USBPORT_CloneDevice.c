/*
 * XREFs of USBPORT_CloneDevice @ 0x18000A084
 * Callers:
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x18002F8B0 (USBPORTBUSIF_RestoreUsbDevice.c)
 * Callees:
 *     USBPORT_AddPipeHandle @ 0x180008BBC (USBPORT_AddPipeHandle.c)
 *     USBPORT_ShiftBusContextDeviceHandleReference @ 0x180008C44 (USBPORT_ShiftBusContextDeviceHandleReference.c)
 *     USBPORT_RemoveDeviceHandle @ 0x180008DA4 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_DeleteDeviceHandle @ 0x180008FCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000929C (USBPORT_DereferenceTt.c)
 *     MPf_PokeEndpoint @ 0x180009540 (MPf_PokeEndpoint.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18000BEE4 (USBPORT_SetGlobalEndpointState.c)
 *     MPf_SetEndpointStatus @ 0x18000DAD0 (MPf_SetEndpointStatus.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     MPf_SetEndpointDataToggle @ 0x18000E530 (MPf_SetEndpointDataToggle.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x180020940 (USBPORT_NeoValidDeviceHandle.c)
 *     MPx_OpenEndpoint @ 0x1800268F8 (MPx_OpenEndpoint.c)
 *     MPf_UsbxPokeEndpoint @ 0x180027990 (MPf_UsbxPokeEndpoint.c)
 *     MPx_QueryEndpointRequirements @ 0x180027CB8 (MPx_QueryEndpointRequirements.c)
 *     USBPORT_FreeUsbAddress @ 0x18003CB04 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_iShiftReferenceTt @ 0x18003DCA0 (USBPORT_iShiftReferenceTt.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_CloneDevice(_QWORD *a1, ULONG_PTR a2, ULONG_PTR a3)
{
  __int64 v3; // r13
  int v7; // edi
  __int64 v8; // rcx
  ULONG_PTR v9; // r13
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  const void *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // r12
  _QWORD *v18; // rdi
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  _QWORD *v23; // r15
  _QWORD *v24; // rdi
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r15
  _QWORD *v29; // rdi
  __int64 v30; // rdx
  _QWORD *v31; // r12
  __int64 v32; // rcx
  __int64 v33; // rcx
  _QWORD *v34; // rax
  _QWORD **v35; // rax
  ULONG_PTR v36; // rcx
  __int64 v37; // r15
  __int64 v38; // rdi
  __int64 *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  bool v45; // zf
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  ULONG_PTR v49; // rdx
  int v50; // [rsp+20h] [rbp-30h]
  __int64 v51; // [rsp+40h] [rbp-10h]
  __int64 v52; // [rsp+48h] [rbp-8h] BYREF
  int v53; // [rsp+90h] [rbp+40h] BYREF
  __int64 v54; // [rsp+A8h] [rbp+58h] BYREF

  v3 = a1[8];
  v53 = 0;
  v54 = 0LL;
  v51 = v3;
  v7 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v8 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    v9 = 0LL;
    *(_DWORD *)v8 = 1047424067;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !(unsigned __int8)USBPORT_NeoValidDeviceHandle((_DWORD)a1, a2, a3, 0)
    || !(unsigned __int8)USBPORT_NeoValidDeviceHandle((_DWORD)a1, a3, v10, 0) )
  {
    return 3221225629LL;
  }
  v11 = a1[8];
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 728656963;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 152) & 0x80u) == 0 )
    v13 = (const void *)(a2 + 132);
  else
    v13 = (const void *)(a2 + 529);
  if ( RtlCompareMemory((const void *)(a3 + 132), v13, 0x12uLL) != 18 )
    return 3221225473LL;
  LOBYTE(v50) = 0;
  *(_OWORD *)(a3 + 248) = *(_OWORD *)(a2 + 248);
  *(_OWORD *)(a3 + 264) = *(_OWORD *)(a2 + 264);
  USBPORT_RemoveDeviceHandle(a1, (struct _KEVENT *)a2, 6u, 0);
  v14 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 72) = v14;
  if ( *(_QWORD *)(a2 + 72) )
  {
    v15 = *(_QWORD *)(v14 + 8);
    LOWORD(v54) = 2304;
    HIDWORD(v54) = 0;
    WORD1(v54) = *(unsigned __int8 *)(v15 + 5);
    USBPORT_SendCommand(a3, (_DWORD)a1, (unsigned int)&v54, 0, 0, 0LL, (__int64)&v53);
    if ( v53 < 0 )
      v7 = USBPORT_SetUSBDError(0LL, (unsigned int)v53, v16);
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( v7 >= 0 )
      {
        v17 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
        v18 = (_QWORD *)*v17;
        if ( (_QWORD *)*v17 != v17 )
        {
          while ( v18 && v18 != v17 )
          {
            USBPORT_AssertSig((ULONG_PTR)(v18 - 1));
            if ( *((_BYTE *)v18 + 16) )
            {
              WORD1(v54) = *((unsigned __int8 *)v18 + 23);
              HIDWORD(v54) = *((unsigned __int8 *)v18 + 22);
              LOWORD(v54) = 2817;
              v20 = USBPORT_SendCommand(a3, (_DWORD)a1, (unsigned int)&v54, 0, 0, 0LL, (__int64)&v53);
              v21 = a1[8];
              if ( *(_QWORD *)(v21 + 40) )
              {
                v22 = *(_QWORD *)(v21 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
                *(_DWORD *)v22 = 843467123;
                *(_QWORD *)(v22 + 8) = v20;
                *(_QWORD *)(v22 + 16) = *((unsigned __int8 *)v18 + 23);
                *(_QWORD *)(v22 + 24) = *((unsigned __int8 *)v18 + 22);
              }
            }
            v18 = (_QWORD *)*v18;
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 152) & 0x10) != 0 )
  {
    v23 = (_QWORD *)(a2 + 200);
    while ( (_QWORD *)*v23 != v23 )
    {
      v24 = *(_QWORD **)(a2 + 208);
      if ( (_QWORD *)*v24 != v23
        || (v25 = (_QWORD *)v24[1], (_QWORD *)*v25 != v24)
        || (*(_QWORD *)(a2 + 208) = v25,
            *v25 = v23,
            USBPORT_AssertSig((ULONG_PTR)(v24 - 2)),
            *((_WORD *)v24 - 4) = *(_WORD *)(a3 + 4),
            v26 = (_QWORD *)(a3 + 200),
            v27 = *(_QWORD *)(a3 + 200),
            *(_QWORD *)(v27 + 8) != a3 + 200) )
      {
LABEL_71:
        __fastfail(3u);
      }
      *v24 = v27;
      v24[1] = v26;
      *(_QWORD *)(v27 + 8) = v24;
      *v26 = v24;
      USBPORT_iShiftReferenceTt(a1, v24 - 2, a2, a3, v50);
    }
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(a2 + 192);
  }
LABEL_62:
  v28 = a2 + 80;
  v35 = (_QWORD **)(a2 + 176);
  while ( 1 )
  {
    v29 = *v35;
    if ( *v35 == v35 )
      break;
    if ( *(_QWORD *)(a3 + 56) )
    {
      v9 = *(_QWORD *)(a3 + 56);
      USBPORT_AssertSig(v9);
    }
    v30 = a1[8];
    v31 = v29 - 4;
    if ( *(_QWORD *)(v30 + 40) )
    {
      v32 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_QWORD *)(v32 + 16) = 0LL;
      *(_QWORD *)(v32 + 24) = 0LL;
      *(_DWORD *)v32 = 1162759235;
      *(_QWORD *)(v32 + 8) = v31;
    }
    USBPORT_AssertSig((ULONG_PTR)(v29 - 4));
    v33 = *v29;
    if ( *(_QWORD **)(*v29 + 8LL) != v29 )
      goto LABEL_71;
    v34 = (_QWORD *)v29[1];
    if ( (_QWORD *)*v34 != v29 )
      goto LABEL_71;
    *v34 = v33;
    *(_QWORD *)(v33 + 8) = v34;
    v35 = (_QWORD **)(a2 + 176);
    *v29 = 0LL;
    v31[5] = 0LL;
    if ( v31 == (_QWORD *)v28
      || (USBPORT_AddPipeHandle(a3, (__int64)(v29 - 4)), v35 = (_QWORD **)(a2 + 176), (*((_DWORD *)v31 + 3) & 2) != 0)
      || (v36 = v31[3], v35 = (_QWORD **)(a2 + 176), v36 == 235802126) )
    {
LABEL_35:
      v9 = 0LL;
    }
    else
    {
      v37 = USBPORT_EndpointFromHandle(v36);
      USBPORT_AssertSig(v37);
      v38 = 2LL;
      *(_WORD *)(v37 + 424) = *(_WORD *)(a3 + 4);
      v39 = (__int64 *)(v51 + 992);
      do
      {
        v40 = *v39;
        if ( *v39 )
        {
          if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(v40 + 8) )
            *(_DWORD *)(v40 + 8) = *(unsigned __int16 *)(a3 + 4);
          if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(*v39 + 12) )
            *(_DWORD *)(*v39 + 12) = *(unsigned __int16 *)(a3 + 4);
        }
        ++v39;
        --v38;
      }
      while ( v38 );
      v41 = a1[8];
      if ( *(_QWORD *)(v41 + 40) )
      {
        v42 = *(_QWORD *)(v41 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
        *(_DWORD *)v42 = 827214915;
        *(_QWORD *)(v42 + 8) = v37;
        *(_QWORD *)(v42 + 16) = 0LL;
        *(_QWORD *)(v42 + 24) = 0LL;
      }
      if ( (unsigned int)USBPORT_SetGlobalEndpointState(a1, v37, 17LL) != 11 )
      {
        v46 = a1[8];
        if ( *(_QWORD *)(v46 + 40) )
        {
          v47 = *(_QWORD *)(v46 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
          *(_DWORD *)v47 = 844262499;
          *(_QWORD *)(v47 + 8) = v31;
          *(_QWORD *)(v47 + 16) = v37;
          *(_QWORD *)(v47 + 24) = 0LL;
        }
        if ( v9 )
          *(_WORD *)(v37 + 480) = *(_WORD *)(v9 + 8);
        if ( (*(_DWORD *)(v51 + 1320) & 0x400) != 0 )
          MPf_UsbxPokeEndpoint(v51, v37, *(_QWORD *)(v37 + 64));
        else
          MPf_PokeEndpoint((_QWORD *)v51, v37);
        MPf_SetEndpointDataToggle(v51, v37);
        MPf_SetEndpointStatus(v51, v37);
        v35 = (_QWORD **)(a2 + 176);
        v28 = a2 + 80;
        goto LABEL_35;
      }
      v52 = 0LL;
      if ( v9 )
        *(_WORD *)(v37 + 480) = *(_WORD *)(v9 + 8);
      memset((void *)(v37 + 712), 0, *(unsigned int *)(v37 + 704));
      v9 = 0LL;
      memset(*(void **)(v37 + 456), 0, *(unsigned int *)(v37 + 468));
      v43 = a1[8];
      if ( *(_QWORD *)(v43 + 40) )
      {
        v44 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v44 = 1330801763;
        *(_QWORD *)(v44 + 8) = v31;
        *(_QWORD *)(v44 + 16) = v37;
        *(_QWORD *)(v44 + 24) = 0LL;
      }
      MPx_QueryEndpointRequirements(v51, v37, &v52);
      v45 = (unsigned int)MPx_OpenEndpoint(v51, v37) == 0;
      v35 = (_QWORD **)(a2 + 176);
      if ( v45 )
      {
        USBPORT_SetGlobalEndpointState(a1, v37, 7LL);
        USBPORT_SetGlobalEndpointState(a1, v37, 4LL);
        goto LABEL_62;
      }
      v28 = a2 + 80;
    }
  }
  USBPORT_AddPipeHandle(a2, v28);
  USBPORT_ClosePipe(a2, a1, v28);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  USBPORT_ShiftBusContextDeviceHandleReference((__int64)a1, a2, a3);
  v48 = *(_QWORD *)(a2 + 64);
  if ( v48 )
  {
    LOBYTE(v50) = 0;
    USBPORT_DereferenceDeviceHandle(a1, v48, a2, 1651001427LL, v50);
  }
  v49 = *(_QWORD *)(a2 + 56);
  if ( v49 )
    USBPORT_DereferenceTt((__int64)a1, v49, a2, 0x54547664u);
  USBPORT_DeleteDeviceHandle((__int64)a1, a2, 7u);
  return 0LL;
}
