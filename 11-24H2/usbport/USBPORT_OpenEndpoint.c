/*
 * XREFs of USBPORT_OpenEndpoint @ 0x18000E62C
 * Callers:
 *     USBPORT_InternalOpenInterface @ 0x18000F38C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x180039C20 (USBPORT_InitRootHubDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_AddPipeHandle @ 0x180008BBC (USBPORT_AddPipeHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000929C (USBPORT_DereferenceTt.c)
 *     MPx_FreeBandwidth @ 0x18000BA10 (MPx_FreeBandwidth.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18000BEE4 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x18000BFA0 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     MPf_DbgFreeEndpoint @ 0x18000C098 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x18000E1D8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x180010770 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPx_AllocateBandwidth @ 0x180025F78 (MPx_AllocateBandwidth.c)
 *     MPx_OpenEndpoint @ 0x1800268F8 (MPx_OpenEndpoint.c)
 *     USBPORT_DoesEndpointRequireClearTtBufferRequestOnTransferCancel @ 0x1800270D0 (USBPORT_DoesEndpointRequireClearTtBufferRequestOnTransferCancel.c)
 *     MPx_InitializeHsbEndpoint @ 0x18002784C (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_OpenEndpointRefList @ 0x180027924 (USBPORT_OpenEndpointRefList.c)
 *     USBPORT_CloseEndpointRefList @ 0x180027B1C (USBPORT_CloseEndpointRefList.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x180027CDC (USBPORT_HalAllocateCommonBuffer.c)
 *     MPf_QueryEndpointRequirements @ 0x18002850C (MPf_QueryEndpointRequirements.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x18003977C (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_ReferenceTt @ 0x18003D784 (USBPORT_ReferenceTt.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x180041BB8 (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

__int64 __fastcall USBPORT_OpenEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3, int *a4, char a5)
{
  ULONG_PTR v9; // r15
  __int64 v10; // rcx
  _DWORD *v11; // r8
  ULONG_PTR v12; // rdi
  __int64 v13; // rdx
  __int64 Pool2; // rax
  ULONG_PTR v15; // rbx
  unsigned int v16; // ebp
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG_PTR v20; // rcx
  __int16 v21; // cx
  unsigned __int16 v22; // ax
  __int16 v23; // r8
  char v24; // al
  int v25; // edx
  int v26; // r9d
  char v27; // cl
  unsigned __int8 v28; // dl
  unsigned __int8 v29; // cl
  char v30; // al
  __int64 v31; // rdx
  bool v33; // zf
  unsigned int v34; // eax
  __int64 CommonBuffer; // rcx
  int v36; // edi
  unsigned int v37; // edx
  int v38; // ebp
  ULONG_PTR v39; // rcx
  PKSPIN_LOCK *v40; // rdi
  __int64 v41; // rax
  _QWORD *v42; // rax
  _QWORD *v43; // rax
  __int64 v44; // rdx
  __int16 v45; // dx
  __int16 v46; // ax
  char v47; // dl
  char v48; // cl
  char v49; // dl
  char v50; // cl
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  void *v54; // rcx
  void *v55; // rcx
  ULONG_PTR v56; // rcx
  char Bandwidth; // [rsp+70h] [rbp+8h]
  __int64 v58; // [rsp+78h] [rbp+10h] BYREF

  Bandwidth = 0;
  USBPORT_AssertSig(a1);
  v9 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v9);
  v10 = *(_QWORD *)(a2 + 64);
  v11 = (_DWORD *)(v9 + 4584);
  v12 = v9 + 1096;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v13 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v13 = 725971055;
    *(_QWORD *)(v13 + 8) = a3;
    *(_QWORD *)(v13 + 16) = (unsigned int)*v11;
    *(_QWORD *)(v13 + 24) = *(unsigned int *)(*(_QWORD *)v12 + 76LL);
  }
  if ( !*(_WORD *)(a3 + 8) )
  {
    v17 = 0;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
    *(_QWORD *)(a3 + 24) = 235802126LL;
    USBPORT_AddPipeHandle(a1, a3);
    return (unsigned int)v17;
  }
  if ( *v11 )
  {
    Pool2 = ExAllocatePool2(64LL, (unsigned int)*v11, 1885500277LL);
    v15 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 16) = 1346724712;
      *(_DWORD *)(Pool2 + 32) = 0;
      *(_DWORD *)(Pool2 + 96) = 0;
      v16 = 2;
      *(_DWORD *)(Pool2 + 704) = *(_DWORD *)(*(_QWORD *)v12 + 76LL);
      *(_DWORD *)(Pool2 + 88) = *(_DWORD *)(v9 + 4372);
      *(_QWORD *)(Pool2 + 664) = Pool2;
      *(_DWORD *)(Pool2 + 656) = 1718767685;
      *(_DWORD *)(Pool2 + 680) = 1348958022;
      if ( (*(_BYTE *)(a1 + 152) & 2) != 0 )
        *(_DWORD *)(Pool2 + 32) = 2;
      v17 = USBPORT_OpenEndpointRefList(a2, Pool2);
      if ( (v17 & 0xC0000000) == 0xC0000000 )
      {
        ExFreePoolWithTag((PVOID)v15, 0x70627375u);
        v15 = 0LL;
        goto LABEL_45;
      }
      *(_QWORD *)(v15 + 40) = a2;
      v18 = *(_QWORD *)(a1 + 56);
      if ( v18 )
      {
        v17 = USBPORT_ReferenceTt(a2, v18, v15, 1414819941LL);
        if ( (v17 & 0xC0000000) == 0xC0000000 )
          goto LABEL_45;
        v39 = *(_QWORD *)(a1 + 56);
        *(_QWORD *)(v15 + 64) = v39;
        USBPORT_AssertSig(v39);
      }
      v17 = MPx_InitializeHsbEndpoint(v9, v15, *(_QWORD *)(v15 + 64));
      if ( (v17 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_BYTE *)(v9 + 5776) )
        {
          v40 = (PKSPIN_LOCK *)(v15 + 24);
          if ( v15 != -24LL )
          {
            *v40 = 0LL;
            v41 = ExAllocatePool2(64LL, 40LL, 1885500277LL);
            if ( v41 )
              *v40 = (PKSPIN_LOCK)v41;
          }
          if ( !*v40 )
          {
            v17 = -1073741670;
            if ( a4 )
              *a4 = -1073737728;
            goto LABEL_120;
          }
          KeInitializeSpinLock(*v40);
          v42 = *v40 + 3;
          v42[1] = v42;
          *v42 = v42;
          v43 = *v40 + 1;
          v43[1] = v43;
          *v43 = v43;
        }
        v19 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v19 + 40) )
        {
          v44 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v44 = 728068207;
          *(_QWORD *)(v44 + 8) = a3;
          *(_QWORD *)(v44 + 16) = *(unsigned int *)(v9 + 4584);
          *(_QWORD *)(v44 + 24) = *(unsigned int *)(*(_QWORD *)(v9 + 1096) + 76LL);
        }
        *(_QWORD *)(v15 + 296) = v15 + 288;
        *(_QWORD *)(v15 + 288) = v15 + 288;
        *(_QWORD *)(v15 + 312) = v15 + 304;
        *(_QWORD *)(v15 + 304) = v15 + 304;
        *(_QWORD *)(v15 + 384) = v15 + 376;
        *(_QWORD *)(v15 + 376) = v15 + 376;
        *(_QWORD *)(v15 + 400) = v15 + 392;
        *(_QWORD *)(v15 + 392) = v15 + 392;
        KeInitializeEvent((PRKEVENT)(v15 + 104), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)(v15 + 128), NotificationEvent, 1u);
        *(_WORD *)(v15 + 424) = *(_WORD *)(a1 + 4);
        v20 = *(_QWORD *)(v15 + 64);
        if ( v20 )
        {
          USBPORT_AssertSig(v20);
          v21 = *(_WORD *)(*(_QWORD *)(v15 + 64) + 8LL);
        }
        else
        {
          v21 = -1;
        }
        *(_WORD *)(v15 + 480) = v21;
        *(_WORD *)(v15 + 482) = *(_WORD *)(a1 + 6);
        v22 = *(_WORD *)(a3 + 8);
        if ( *(_WORD *)(a1 + 134) < 0x250u )
        {
          v45 = v22 & 0x7FF;
          *(_WORD *)(v15 + 488) = v22 & 0x7FF;
          v46 = (v22 >> 11) & 3;
          *(_BYTE *)(v15 + 486) = v46 + 1;
          v22 = v45 * (v46 + 1);
        }
        *(_WORD *)(v15 + 428) = v22;
        v23 = *(unsigned __int8 *)(a3 + 6);
        *(_WORD *)(v15 + 426) = v23;
        v24 = *(_BYTE *)(a3 + 7) & 3;
        switch ( v24 )
        {
          case 1:
            *(_DWORD *)(v15 + 444) = 0;
            v25 = 0;
            break;
          case 2:
            *(_DWORD *)(v15 + 444) = 2;
            v25 = 2;
            break;
          case 3:
            *(_DWORD *)(v15 + 444) = 3;
            v25 = 3;
            break;
          default:
            *(_DWORD *)(v15 + 444) = 1;
            v25 = 1;
            break;
        }
        v26 = *(_DWORD *)(a1 + 128);
        *(_DWORD *)(v15 + 432) = v26;
        switch ( v25 )
        {
          case 0:
            *(_DWORD *)(v15 + 476) = 0x1000000;
            goto LABEL_24;
          case 1:
            *(_DWORD *)(v15 + 476) = 4096;
            if ( v23 )
              *(_DWORD *)(v15 + 476) = 0x10000;
            goto LABEL_24;
          case 2:
            *(_DWORD *)(v15 + 476) = 0x10000;
            if ( (*(_BYTE *)(a3 + 7) & 8) == 0 )
            {
LABEL_24:
              *(_BYTE *)(v15 + 430) = 0;
              if ( v25 == 3 )
              {
                v27 = *(_BYTE *)(a3 + 10);
                if ( v26 == 2 )
                {
                  v47 = v27 - 1;
                  if ( !v27 )
                    v47 = 0;
                  v48 = v47;
                  if ( (unsigned __int8)v47 > 5u )
                    v48 = 5;
                  v28 = 1 << v48;
                }
                else
                {
                  v28 = *(_BYTE *)(a3 + 10);
                }
                v29 = 32;
                *(_BYTE *)(v15 + 430) = 32;
                v30 = 32;
                if ( v28 && v28 < 0x20u )
                {
                  if ( v26 || v28 >= 8u )
                  {
                    if ( (v28 & 0x20) == 0 )
                    {
                      do
                      {
                        v30 = v29 >> 1;
                        v29 = v30;
                      }
                      while ( ((unsigned __int8)v30 & v28) == 0 );
                      *(_BYTE *)(v15 + 430) = v30;
                    }
                  }
                  else
                  {
                    *(_BYTE *)(v15 + 430) = 8;
                    v30 = 8;
                  }
                }
                *(_BYTE *)(v15 + 431) = v30;
              }
              if ( !*(_DWORD *)(v15 + 444) )
              {
                if ( v26 == 2 )
                {
                  v49 = *(_BYTE *)(a3 + 10) - 1;
                  if ( !*(_BYTE *)(a3 + 10) )
                    v49 = 0;
                  v50 = v49;
                  if ( (unsigned __int8)v49 > 5u )
                    v50 = 5;
                  *(_BYTE *)(v15 + 430) = 1 << v50;
                }
                else
                {
                  *(_BYTE *)(v15 + 430) = 1;
                }
              }
              *(_DWORD *)(v15 + 448) = (unsigned __int8)~*(_BYTE *)(a3 + 6) >> 7;
              if ( (unsigned __int8)USBPORT_DoesEndpointRequireClearTtBufferRequestOnTransferCancel(a2, a1, v15) )
                *(_DWORD *)(v15 + 32) |= 0x1000u;
              Bandwidth = MPx_AllocateBandwidth(v9, v15);
              if ( !Bandwidth )
              {
                v31 = *(_QWORD *)(a2 + 64);
                if ( *(_QWORD *)(v31 + 40) )
                {
                  v51 = *(_QWORD *)(v31 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
                  *(_DWORD *)v51 = 1463971694;
                  *(_QWORD *)(v51 + 8) = v15;
                  *(_QWORD *)(v51 + 16) = 0LL;
                  *(_QWORD *)(v51 + 24) = 0LL;
                }
                v17 = -1073741823;
                if ( a4 )
                  *a4 = -2147481856;
LABEL_120:
                if ( *(_QWORD *)(v15 + 416) )
                {
                  USBPORT_HalFreeCommonBufferToFreeList(a2);
                  *(_QWORD *)(v15 + 416) = 0LL;
                }
                if ( Bandwidth )
                  MPx_FreeBandwidth(v9, v15);
                v54 = *(void **)(v15 + 496);
                if ( v54 )
                {
                  ExFreePoolWithTag(v54, 0x70627375u);
                  *(_QWORD *)(v15 + 496) = 0LL;
                }
                v55 = *(void **)(v15 + 24);
                if ( v55 )
                {
                  ExFreePoolWithTag(v55, 0x70627375u);
                  *(_QWORD *)(v15 + 24) = 0LL;
                }
                v56 = *(_QWORD *)(v15 + 64);
                if ( v56 )
                {
                  USBPORT_AssertSig(v56);
                  USBPORT_DereferenceTt(a2, *(_QWORD *)(v15 + 64), v15, 0x54547065u);
                  *(_QWORD *)(v15 + 64) = 0LL;
                }
                MPf_DbgFreeEndpoint(v9, v15);
                USBPORT_CloseEndpointRefList(a2, v15);
                ExFreePoolWithTag((PVOID)v15, 0x70627375u);
                return (unsigned int)v17;
              }
              if ( a5 || !*(_DWORD *)(v15 + 444) )
                *(_DWORD *)(v15 + 472) |= 4u;
              goto LABEL_46;
            }
            break;
          default:
            *(_DWORD *)(v15 + 476) = 1024;
            if ( (*(_BYTE *)(a3 + 7) & 4) != 0 )
              *(_DWORD *)(v15 + 472) |= 0x10000u;
            if ( *(char *)(a3 + 7) >= 0 )
              goto LABEL_24;
            break;
        }
        *(_DWORD *)(v15 + 472) |= 0x20000u;
        goto LABEL_24;
      }
LABEL_45:
      if ( v17 < 0 )
      {
LABEL_119:
        if ( !v15 )
          return (unsigned int)v17;
        goto LABEL_120;
      }
LABEL_46:
      if ( (*(_DWORD *)(v15 + 32) & 2) != 0 )
      {
        v38 = 0;
        if ( *(_DWORD *)(v15 + 444) == 3 && (USBPORT_Ev_Rh_IntrEp_Open(a2, v15) & 0xC0000000) == 0xC0000000 )
          v38 = -2147482880;
LABEL_61:
        v17 = USBPORT_SetUSBDError(0LL, v38);
        if ( a4 )
          *a4 = v38;
        if ( v17 >= 0 )
        {
          USBPORT_AssertSig(v15);
          v17 = USBPORT_ReferenceEndpoint(a2, (_DWORD *)v15, (_QWORD *)(a3 + 24), a3, 1768968261);
          if ( v17 >= 0 )
          {
            USBPORT_AddPipeHandle(a1, a3);
            USBPORT_SetGlobalEndpointState(a2, v15, 1);
            _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
            USBPORT_SetGlobalEndpointState(a2, v15, 4);
            *(_DWORD *)(v15 + 628) = *(_DWORD *)(a3 + 4);
            *(_WORD *)(v15 + 632) = *(_WORD *)(a3 + 8);
            *(_BYTE *)(v15 + 634) = *(_BYTE *)(a3 + 10);
            USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, v15, &USBPORT_ETW_EVENT_ENDPOINT_OPEN);
            return (unsigned int)v17;
          }
        }
        goto LABEL_119;
      }
      v33 = (*(_DWORD *)(v9 + 1320) & 0x400) == 0;
      v34 = 0;
      v58 = 0LL;
      if ( v33 )
      {
        MPf_QueryEndpointRequirements(v9, v15, &v58);
        v34 = v58;
      }
      if ( *(_DWORD *)(v15 + 444) == 1 || (unsigned int)(*(_DWORD *)(v15 + 444) - 2) < 2 )
      {
        v52 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v52 + 40) )
        {
          v53 = *(_QWORD *)(v52 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
          *(_DWORD *)v53 = 1417175373;
          *(_QWORD *)(v53 + 8) = v15;
          *(_QWORD *)(v53 + 16) = HIDWORD(v58);
          *(_QWORD *)(v53 + 24) = 0LL;
        }
        *(_DWORD *)(v15 + 476) = HIDWORD(v58);
        v34 = v58;
      }
      if ( v34 )
      {
        CommonBuffer = USBPORT_HalAllocateCommonBuffer(a2, v34);
        if ( CommonBuffer )
          goto LABEL_53;
        v34 = v58;
      }
      else
      {
        CommonBuffer = 0LL;
      }
      if ( v34 )
      {
        *(_QWORD *)(v15 + 416) = 0LL;
LABEL_60:
        v38 = USBPORT_MiniportStatus_TO_USBDStatus(v16);
        goto LABEL_61;
      }
LABEL_53:
      v36 = *(_DWORD *)(v9 + 1320);
      *(_QWORD *)(v15 + 416) = CommonBuffer;
      if ( CommonBuffer )
      {
        *(_QWORD *)(v15 + 456) = *(_QWORD *)(CommonBuffer + 48);
        *(_DWORD *)(v15 + 464) = *(_DWORD *)(CommonBuffer + 56);
        *(_DWORD *)(v15 + 468) = *(_DWORD *)(CommonBuffer + 24);
      }
      *(_DWORD *)(v15 + 80) = 5;
      *(_DWORD *)(v15 + 76) = 5;
      v16 = MPx_OpenEndpoint(v9, v15);
      v37 = *(_DWORD *)(v15 + 32) | 0x21;
      *(_DWORD *)(v15 + 32) = v37;
      if ( (*(_DWORD *)(v9 + 1320) & 0x800) != 0 )
        v37 = v37 & 0xFFFFFF9F | 0x40;
      if ( (v36 & 0x100) != 0 )
        v37 = v37 & 0xFFFFFFEE | 0x10;
      *(_DWORD *)(v15 + 32) = v37 | 4;
      goto LABEL_60;
    }
  }
  v17 = -1073741670;
  if ( a4 )
    *a4 = -1073737728;
  return (unsigned int)v17;
}
