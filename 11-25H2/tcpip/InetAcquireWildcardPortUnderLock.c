/*
 * XREFs of InetAcquireWildcardPortUnderLock @ 0x140082050
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1400BCEB4 (InetAcquirePort.c)
 * Callees:
 *     InetInspectAcquirePort @ 0x140079D20 (InetInspectAcquirePort.c)
 *     DereferenceAssignmentArray @ 0x1400837F0 (DereferenceAssignmentArray.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InitializeAssignmentArray @ 0x1400BE620 (InitializeAssignmentArray.c)
 *     InsertEndpointInAssignment @ 0x1400BE9C0 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1400BEBE0 (IsEmptyAssignment.c)
 *     PtClientReservePortRange @ 0x1400BEC10 (PtClientReservePortRange.c)
 *     RemoveEndpointFromAssignment @ 0x1400F4AD0 (RemoveEndpointFromAssignment.c)
 *     InetLogThrottledPortPoolEvent @ 0x140124734 (InetLogThrottledPortPoolEvent.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x140133044 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x14013F524 (InitializeAssignmentPerProcEndpointTable.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x140140F94 (CleanupAssignmentPerProcEndpointTable.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x140147E28 (McTemplateK0qh_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall InetAcquireWildcardPortUnderLock(
        __int64 a1,
        int a2,
        __int64 a3,
        struct _KPROCESS *a4,
        _WORD *a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10)
{
  char v11; // r13
  _RTL_BITMAP *v12; // r14
  char v14; // r12
  char v15; // bl
  unsigned int v16; // esi
  int v17; // eax
  char v18; // r13
  _RTL_BITMAP *v19; // rcx
  unsigned int ClearBits; // eax
  unsigned __int64 v21; // rdi
  ULONG v22; // ecx
  __int64 v23; // r14
  __int64 v24; // rdx
  int v25; // r9d
  __int64 v26; // r8
  unsigned int *v27; // rbx
  int *v28; // rcx
  int v29; // eax
  int v30; // r9d
  int v31; // r13d
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // r8d
  int v35; // edx
  int v36; // ecx
  int v37; // r8d
  unsigned __int16 v39; // cx
  ULONG v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  struct _KPROCESS *v46; // r13
  char ProcessSequenceNumber; // r12
  unsigned int ProcessId; // r9d
  int v50; // [rsp+20h] [rbp-C9h]
  char v51; // [rsp+50h] [rbp-99h]
  unsigned __int8 v52; // [rsp+51h] [rbp-98h]
  unsigned __int16 v53; // [rsp+54h] [rbp-95h]
  char v54; // [rsp+58h] [rbp-91h]
  char v55; // [rsp+59h] [rbp-90h]
  ULONG HintIndex; // [rsp+5Ch] [rbp-8Dh] BYREF
  char v57; // [rsp+60h] [rbp-89h]
  unsigned __int16 v58; // [rsp+64h] [rbp-85h] BYREF
  __int16 v59; // [rsp+68h] [rbp-81h]
  int v60; // [rsp+6Ch] [rbp-7Dh] BYREF
  int v61; // [rsp+70h] [rbp-79h]
  PRTL_BITMAP BitMapHeader; // [rsp+78h] [rbp-71h]
  __int16 v63[2]; // [rsp+80h] [rbp-69h] BYREF
  int v64; // [rsp+84h] [rbp-65h]
  __int64 v65; // [rsp+88h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-59h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-41h]
  __int64 v68; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v69; // [rsp+B8h] [rbp-31h]
  PEPROCESS Process; // [rsp+C0h] [rbp-29h]
  _WORD *v71; // [rsp+C8h] [rbp-21h]
  _WORD v72[2]; // [rsp+D0h] [rbp-19h] BYREF
  int v73; // [rsp+D4h] [rbp-15h]
  int v74; // [rsp+D8h] [rbp-11h]

  v65 = a8;
  v11 = a2;
  v71 = a5;
  v12 = (_RTL_BITMAP *)(a1 + 208);
  v64 = a2;
  Process = a4;
  v14 = 0;
  v69 = a3;
  v67 = a7;
  v15 = 0;
  v16 = -1073741303;
  HintIndex = 0;
  v53 = 0;
  v54 = 0;
  BitMapHeader = (PRTL_BITMAP)(a1 + 208);
  v60 = 0;
  v52 = 0;
  v51 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a7 && a10 && *(_QWORD *)(a7 + 40) )
  {
    v12 = *(_RTL_BITMAP **)(a7 + 40);
    BitMapHeader = v12;
    v54 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, 1LL) )
  {
    NetioNcmQueryRtcPortRange(&v60, *(unsigned int *)(a1 + 104));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v11 & 0x40) != 0) && (v11 & 4) == 0 )
    {
      v14 = 1;
      v52 = 1;
    }
    else
    {
      v15 = 1;
      v51 = 1;
    }
  }
  v55 = 0;
  v57 = 0;
  v17 = v11 & 4;
  v61 = v17;
  v18 = 0;
LABEL_4:
  v19 = (_RTL_BITMAP *)(a1 + 208);
  while ( 2 )
  {
    if ( v17 )
    {
      v58 = 0;
      SystemPrng(&v58, 2LL);
      HintIndex = v58 % (unsigned int)*(unsigned __int16 *)(a1 + 146)
                + (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
      goto LABEL_7;
    }
    if ( !v14 )
    {
      HintIndex = *(_DWORD *)(a1 + 204);
      goto LABEL_8;
    }
    NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(a1 + 104));
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_7:
          v19 = (_RTL_BITMAP *)(a1 + 208);
LABEL_8:
          if ( v53 >= 3u )
            goto LABEL_44;
          ClearBits = RtlFindClearBits(v19, 1u, HintIndex);
          v21 = ClearBits;
          if ( ClearBits == -1 )
            goto LABEL_44;
          if ( ClearBits < HintIndex )
            ++v53;
          if ( v15 )
          {
            v39 = __ROR2__(v60, 8);
            if ( ClearBits >= v39 )
            {
              v22 = (unsigned __int16)(v39 + HIWORD(v60));
              if ( ClearBits < v22 )
              {
LABEL_55:
                HintIndex = v22;
                goto LABEL_87;
              }
            }
          }
          if ( !v54 )
            break;
          v43 = RtlFindClearBits(v12, 1u, ClearBits);
          if ( v43 == -1 )
          {
            v18 = 0;
LABEL_44:
            if ( v16 != -1073741303 )
              return v16;
            goto LABEL_123;
          }
          if ( v43 == (_DWORD)v21 )
            break;
          if ( v43 < (unsigned int)v21 )
            ++v53;
          HintIndex = v43;
LABEL_116:
          v18 = 0;
        }
        v22 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
        if ( (unsigned int)v21 < v22 )
          goto LABEL_55;
        if ( (unsigned int)v21 >= v22 + *(unsigned __int16 *)(a1 + 146) )
        {
          HintIndex = v22;
          ++v53;
          goto LABEL_116;
        }
        v23 = *(_QWORD *)(a1 + 8 * (v21 >> 8) + 224);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
        v26 = 0LL;
        while ( *(_DWORD *)(v23 + 8) )
          ;
        v27 = (unsigned int *)(*(_QWORD *)(v23 + 24) + 32LL * (unsigned __int8)v21);
        if ( !*(_WORD *)(v23 + 16)
          || (unsigned __int8)IsEmptyAssignment(*(_QWORD *)(v23 + 24) + 32LL * (unsigned __int8)v21, v24, 0LL) )
        {
          break;
        }
        v18 = 0;
        if ( v54 && !RtlTestBit(BitMapHeader, v21) && (*v27 & 1) != 0 )
        {
          v18 = 1;
          v26 = 0LL;
          break;
        }
        HintIndex = *(_DWORD *)(a1 + 204);
        if ( (*v27 & 1) != 0 )
          HintIndex = v21 + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v14 = v52;
        v12 = BitMapHeader;
LABEL_75:
        v15 = v51;
      }
      if ( v55 != (_BYTE)v26 || *(_QWORD *)(v23 + 24) == v26 || *v27 < 0x20 )
        break;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v40 = v21 + 1;
      v57 = 1;
LABEL_86:
      v14 = v52;
      v15 = v51;
      v12 = BitMapHeader;
      HintIndex = v40;
LABEL_87:
      v18 = 0;
    }
    if ( v69 )
    {
      v28 = &v60;
      v59 = v26;
      if ( v52 == (_BYTE)v26 )
        v28 = (int *)(a1 + 144);
      v29 = InetInspectAcquirePort((__int64)v28, (int)v28, v69, a6, v67, __ROR2__(v21, 8));
      if ( v29 == 1 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741790;
      }
      if ( v29 == 3 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v40 = (unsigned __int16)__ROR2__(v59, 8);
        goto LABEL_86;
      }
    }
    if ( v18 )
    {
      LOBYTE(v31) = v64;
      LOBYTE(v25) = a9;
      InsertEndpointInAssignment(a1, (_DWORD)v27, v65, v25, a6, v67, v64);
    }
    else
    {
      if ( !(unsigned __int8)InitializeAssignmentArray(v23) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      v31 = v64;
      v27 = (unsigned int *)(*(_QWORD *)(v23 + 24) + 32LL * (unsigned __int8)v21);
      v32 = *v27;
      if ( v54 )
      {
        v33 = v32 & 0xFFFFFFE0 | 1;
LABEL_31:
        *v27 = v33;
      }
      else
      {
        if ( (v64 & 8) == 0 )
        {
          v33 = v32 & 0xFFFFFFE0;
          goto LABEL_31;
        }
        v44 = *(_QWORD *)(v23 + 24) + 32LL * (unsigned __int8)v21;
        *v27 = v32 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v44);
      }
      LOBYTE(v30) = a9;
      InsertEndpointInAssignment(a1, (_DWORD)v27, v65, v30, a6, v67, v31);
      ++*(_WORD *)(v23 + 16);
    }
    RtlSetBit(BitMapHeader, v21);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v14 = v52;
    v34 = ((int)v21 + 1) % 0xFFFFu;
    if ( v52 )
    {
      v45 = (unsigned __int16)__ROR2__(v60, 8);
      if ( v34 >= (unsigned int)v45 )
        v45 = v34;
      NetioNcmStoreRtcPortHint(v45, *(unsigned int *)(a1 + 104));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 204), v34);
    }
    if ( !PortTrackerEnabled )
      goto LABEL_40;
    v68 = 0LL;
    v73 = *(_DWORD *)(a1 + 104);
    v63[0] = 0;
    v72[0] = v21 + (unsigned int)v21 / 0xFFFF;
    v72[1] = v72[0];
    v74 = (v31 & 0x10) != 0 ? 32 : 16;
    v18 = 0;
    v16 = PtClientReservePortRange(v72, &v68, v63);
    if ( v16 )
    {
      LOBYTE(v36) = byte_1402338A1;
      if ( byte_1402338A1 < 0 )
      {
        v46 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (unsigned int)PsGetProcessId(v46);
        }
        else
        {
          ProcessId = -1;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v36,
          v35,
          v37,
          ProcessId,
          v16,
          v74,
          *(_DWORD *)(a1 + 104),
          v72[0],
          1,
          ProcessSequenceNumber);
        v14 = v52;
        v18 = 0;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
      while ( *(_DWORD *)(v23 + 8) )
        ;
      RemoveEndpointFromAssignment(v27, v65);
      if ( (unsigned __int8)IsEmptyAssignment(v27, v41, v42) )
      {
        if ( (*v27 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable();
        *v27 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v23 + 16))-- == 1 )
          DereferenceAssignmentArray(v23);
        v12 = BitMapHeader;
        RtlClearBit(BitMapHeader, v21);
      }
      else
      {
        v12 = BitMapHeader;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v16 == -1073740024 )
      {
        if ( v14 )
          NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(a1 + 104));
        else
          HintIndex = *(_DWORD *)(a1 + 204);
        goto LABEL_75;
      }
      if ( v16 == -1073741801 || v16 == 258 )
        return (unsigned int)-1073741670;
      v16 = -1073741303;
LABEL_123:
      v15 = v51;
      if ( v14 )
      {
        v19 = (_RTL_BITMAP *)(a1 + 208);
        v17 = v61;
        v14 = 0;
        v52 = 0;
        v53 = 0;
        if ( (byte_1402338A3 & 0x10) == 0 )
          continue;
        LOWORD(v50) = 0;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0LL,
          v50);
      }
      else
      {
        if ( v51 )
        {
          v17 = v61;
          v15 = 0;
          v51 = 0;
          v53 = 0;
          goto LABEL_4;
        }
        if ( v55 || v57 != 1 )
        {
          InetLogThrottledPortPoolEvent(*(unsigned int *)(a1 + 200), a1 + 192);
          return v16;
        }
        v55 = 1;
        v53 = 0;
      }
      v17 = v61;
      goto LABEL_4;
    }
    break;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
  while ( *(_DWORD *)(v23 + 8) )
    ;
  *(_QWORD *)(v65 + 8) = v68;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_40:
  *v71 = __ROR2__(v21, 8);
  if ( (byte_1402338A6 & 2) != 0 && v55 == 1 && v27 && *v27 >= 0x20 )
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      v21,
      0,
      0);
  if ( v52 && (byte_1402338A3 & 0x10) != 0 )
  {
    LOWORD(v50) = v21;
    McTemplateK0qh_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v52,
      v50);
  }
  return 0;
}
