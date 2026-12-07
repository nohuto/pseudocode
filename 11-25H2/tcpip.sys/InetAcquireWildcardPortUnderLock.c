/*
 * XREFs of InetAcquireWildcardPortUnderLock
 * Callers:
 *     InetAcquirePort
 *     TcpBindEndpointRequestInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DereferenceAssignmentArray
 *     InetInspectAcquirePort
 *     InetLogThrottledPortPoolEvent
 *     InitializeAssignmentArray
 *     InitializeAssignmentPerProcEndpointTable
 *     InsertEndpointInAssignment
 *     IsEmptyAssignment
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0qh_EtwWriteTransfer
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     RemoveEndpointFromAssignment
 */

__int64 __fastcall InetAcquireWildcardPortUnderLock(
        __int64 a1,
        int a2,
        __int64 a3,
        _KPROCESS *a4,
        _WORD *a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int8 a9,
        char a10)
{
  char v11; // r13
  RTL_BITMAP *v12; // r14
  char v14; // r12
  char v15; // bl
  unsigned int v16; // esi
  int v17; // eax
  char v18; // r13
  RTL_BITMAP *v19; // rcx
  unsigned int ClearBits; // eax
  unsigned __int64 v21; // rdi
  ULONG v22; // ecx
  __int64 v23; // r14
  __int64 v24; // r8
  unsigned int *v25; // rbx
  unsigned __int16 *v26; // rcx
  int v27; // eax
  char v28; // r13
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // r8d
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int16 v36; // cx
  ULONG v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // eax
  _DWORD *v40; // rcx
  __int64 v41; // rcx
  _KPROCESS *v42; // r13
  char ProcessSequenceNumber; // r12
  int ProcessId; // r9d
  __int64 v46; // [rsp+20h] [rbp-C9h]
  __int64 v47; // [rsp+28h] [rbp-C1h]
  char v48; // [rsp+50h] [rbp-99h]
  unsigned __int8 v49; // [rsp+51h] [rbp-98h]
  unsigned __int16 v50; // [rsp+54h] [rbp-95h] BYREF
  char v51; // [rsp+58h] [rbp-91h]
  char v52; // [rsp+59h] [rbp-90h]
  ULONG HintIndex; // [rsp+5Ch] [rbp-8Dh] BYREF
  char v54; // [rsp+60h] [rbp-89h]
  unsigned __int16 v55; // [rsp+64h] [rbp-85h] BYREF
  unsigned __int16 v56[2]; // [rsp+68h] [rbp-81h] BYREF
  int v57; // [rsp+6Ch] [rbp-7Dh] BYREF
  int v58; // [rsp+70h] [rbp-79h]
  PRTL_BITMAP BitMapHeader; // [rsp+78h] [rbp-71h]
  unsigned __int16 v60[2]; // [rsp+80h] [rbp-69h] BYREF
  int v61; // [rsp+84h] [rbp-65h]
  __int64 v62; // [rsp+88h] [rbp-61h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-59h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-41h]
  __int64 v65; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-31h]
  PEPROCESS Process; // [rsp+C0h] [rbp-29h]
  _WORD *v68; // [rsp+C8h] [rbp-21h]
  unsigned __int16 v69[2]; // [rsp+D0h] [rbp-19h] BYREF
  int v70; // [rsp+D4h] [rbp-15h]
  int v71; // [rsp+D8h] [rbp-11h]

  v62 = a8;
  v11 = a2;
  v68 = a5;
  v12 = (RTL_BITMAP *)(a1 + 208);
  v61 = a2;
  Process = a4;
  v14 = 0;
  v66 = a3;
  v64 = a7;
  v15 = 0;
  v16 = -1073741303;
  HintIndex = 0;
  v50 = 0;
  v51 = 0;
  BitMapHeader = (PRTL_BITMAP)(a1 + 208);
  v57 = 0;
  v49 = 0;
  v48 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a7 && a10 && *(_QWORD *)(a7 + 40) )
  {
    v12 = *(RTL_BITMAP **)(a7 + 40);
    BitMapHeader = v12;
    v51 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, 1LL) )
  {
    NetioNcmQueryRtcPortRange((__int64)&v57, *(unsigned int *)(a1 + 104));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp((__int64)a4) || (v11 & 0x40) != 0) && (v11 & 4) == 0 )
    {
      v14 = 1;
      v49 = 1;
    }
    else
    {
      v15 = 1;
      v48 = 1;
    }
  }
  v52 = 0;
  v54 = 0;
  v17 = v11 & 4;
  v58 = v17;
  v18 = 0;
LABEL_4:
  v19 = (RTL_BITMAP *)(a1 + 208);
  while ( 2 )
  {
    if ( v17 )
    {
      v55 = 0;
      SystemPrng((__int64)&v55, 2LL);
      HintIndex = v55 % (unsigned int)*(unsigned __int16 *)(a1 + 146)
                + (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
      goto LABEL_7;
    }
    if ( !v14 )
    {
      HintIndex = *(_DWORD *)(a1 + 204);
      goto LABEL_8;
    }
    NetioNcmQueryRtcPortHint((__int64)&HintIndex, *(unsigned int *)(a1 + 104));
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_7:
          v19 = (RTL_BITMAP *)(a1 + 208);
LABEL_8:
          if ( v50 >= 3u )
          {
            goto LABEL_44;
          }
          ClearBits = RtlFindClearBits(v19, 1u, HintIndex);
          v21 = ClearBits;
          if ( ClearBits == -1 )
          {
            goto LABEL_44;
          }
          if ( ClearBits < HintIndex )
          {
            ++v50;
          }
          if ( v15 )
          {
            v36 = __ROR2__(v57, 8);
            if ( ClearBits >= v36 )
            {
              v22 = (unsigned __int16)(v36 + HIWORD(v57));
              if ( ClearBits < v22 )
              {
LABEL_55:
                HintIndex = v22;
                goto LABEL_87;
              }
            }
          }
          if ( !v51 )
          {
            break;
          }
          v39 = RtlFindClearBits(v12, 1u, ClearBits);
          if ( v39 == -1 )
          {
            v18 = 0;
LABEL_44:
            if ( v16 != -1073741303 )
            {
              return v16;
            }
            goto LABEL_123;
          }
          if ( v39 == (_DWORD)v21 )
          {
            break;
          }
          if ( v39 < (unsigned int)v21 )
          {
            ++v50;
          }
          HintIndex = v39;
LABEL_116:
          v18 = 0;
        }
        v22 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
        if ( (unsigned int)v21 < v22 )
        {
          goto LABEL_55;
        }
        if ( (unsigned int)v21 >= v22 + *(unsigned __int16 *)(a1 + 146) )
        {
          HintIndex = v22;
          ++v50;
          goto LABEL_116;
        }
        v23 = *(_QWORD *)(a1 + 8 * (v21 >> 8) + 224);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
        v24 = 0LL;
        while ( *(_DWORD *)(v23 + 8) )
        {
          ;
        }
        v25 = (unsigned int *)(*(_QWORD *)(v23 + 24) + 32LL * (unsigned __int8)v21);
        if ( !*(_WORD *)(v23 + 16) || IsEmptyAssignment(*(_QWORD *)(v23 + 24) + 32LL * (unsigned __int8)v21) )
        {
          break;
        }
        v18 = 0;
        if ( v51 && !RtlTestBit(BitMapHeader, v21) && (*v25 & 1) != 0 )
        {
          v18 = 1;
          v24 = 0LL;
          break;
        }
        HintIndex = *(_DWORD *)(a1 + 204);
        if ( (*v25 & 1) != 0 )
        {
          HintIndex = v21 + 1;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v14 = v49;
        v12 = BitMapHeader;
LABEL_75:
        v15 = v48;
      }
      if ( v52 != (_BYTE)v24 || *(_QWORD *)(v23 + 24) == v24 || *v25 < 0x20 )
      {
        break;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v37 = v21 + 1;
      v54 = 1;
LABEL_86:
      v14 = v49;
      v15 = v48;
      v12 = BitMapHeader;
      HintIndex = v37;
LABEL_87:
      v18 = 0;
    }
    if ( v66 )
    {
      v26 = (unsigned __int16 *)&v57;
      v56[0] = v24;
      if ( v49 == (_BYTE)v24 )
      {
        v26 = (unsigned __int16 *)(a1 + 144);
      }
      v27 = InetInspectAcquirePort((__int64)v26, v26, v66, a6, v64, __ROR2__(v21, 8), &v50, v56);
      if ( v27 == 1 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741790;
      }
      if ( v27 == 3 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v37 = (unsigned __int16)__ROR2__(v56[0], 8);
        goto LABEL_86;
      }
    }
    if ( v18 )
    {
      v28 = v61;
      InsertEndpointInAssignment(a1, (__int64)v25, v62, a9, a6, v64, v61);
    }
    else
    {
      if ( !InitializeAssignmentArray(v23) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      v28 = v61;
      v25 = (unsigned int *)(*(_QWORD *)(v23 + 24) + 32LL * (unsigned __int8)v21);
      v29 = *v25;
      if ( v51 )
      {
        v30 = v29 & 0xFFFFFFE0 | 1;
LABEL_31:
        *v25 = v30;
      }
      else
      {
        if ( (v61 & 8) == 0 )
        {
          v30 = v29 & 0xFFFFFFE0;
          goto LABEL_31;
        }
        v40 = (_DWORD *)(*(_QWORD *)(v23 + 24) + 32LL * (unsigned __int8)v21);
        *v25 = v29 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v40);
      }
      InsertEndpointInAssignment(a1, (__int64)v25, v62, a9, a6, v64, v28);
      ++*(_WORD *)(v23 + 16);
    }
    RtlSetBit(BitMapHeader, v21);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v14 = v49;
    v31 = ((int)v21 + 1) % 0xFFFFu;
    if ( v49 )
    {
      v41 = (unsigned __int16)__ROR2__(v57, 8);
      if ( v31 >= (unsigned int)v41 )
      {
        v41 = v31;
      }
      NetioNcmStoreRtcPortHint(v41, *(unsigned int *)(a1 + 104));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 204), v31);
    }
    if ( !PortTrackerEnabled )
    {
      goto LABEL_40;
    }
    v65 = 0LL;
    v70 = *(_DWORD *)(a1 + 104);
    v60[0] = 0;
    v69[0] = v21 + (unsigned int)v21 / 0xFFFF;
    v69[1] = v69[0];
    v71 = (v28 & 0x10) != 0 ? 32 : 16;
    v18 = 0;
    v16 = PtClientReservePortRange(v69, &v65, v60);
    if ( v16 )
    {
      LOBYTE(v33) = unk_1402338A1;
      if ( unk_1402338A1 < 0 )
      {
        v42 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
          ProcessId = (unsigned int)PsGetProcessId(v42);
        }
        else
        {
          ProcessId = -1;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v33,
          v32,
          v34,
          ProcessId,
          v16,
          v71,
          *(_DWORD *)(a1 + 104),
          v69[0],
          1,
          ProcessSequenceNumber);
        v14 = v49;
        v18 = 0;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
      while ( *(_DWORD *)(v23 + 8) )
      {
        ;
      }
      RemoveEndpointFromAssignment((__int64)v25, v62);
      if ( IsEmptyAssignment((__int64)v25) )
      {
        if ( (*v25 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v38);
        }
        *v25 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v23 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v23);
        }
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
        {
          NetioNcmQueryRtcPortHint((__int64)&HintIndex, *(unsigned int *)(a1 + 104));
        }
        else
        {
          HintIndex = *(_DWORD *)(a1 + 204);
        }
        goto LABEL_75;
      }
      if ( v16 == -1073741801 || v16 == 258 )
      {
        return (unsigned int)-1073741670;
      }
      v16 = -1073741303;
LABEL_123:
      v15 = v48;
      if ( v14 )
      {
        v19 = (RTL_BITMAP *)(a1 + 208);
        v17 = v58;
        v14 = 0;
        v49 = 0;
        v50 = 0;
        if ( (unk_1402338A3 & 0x10) == 0 )
        {
          continue;
        }
        LOWORD(v46) = 0;
        McTemplateK0qh_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          v46);
      }
      else
      {
        if ( v48 )
        {
          v17 = v58;
          v15 = 0;
          v48 = 0;
          v50 = 0;
          goto LABEL_4;
        }
        if ( v52 || v54 != 1 )
        {
          InetLogThrottledPortPoolEvent(*(_DWORD *)(a1 + 200), (volatile signed __int64 *)(a1 + 192));
          return v16;
        }
        v52 = 1;
        v50 = 0;
      }
      v17 = v58;
      goto LABEL_4;
    }
    break;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
  while ( *(_DWORD *)(v23 + 8) )
  {
    ;
  }
  *(_QWORD *)(v62 + 8) = v65;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_40:
  *v68 = __ROR2__(v21, 8);
  if ( (unk_1402338A6 & 2) != 0 && v52 == 1 && v25 && *v25 >= 0x20 )
  {
    LODWORD(v47) = 0;
    LOWORD(v46) = v21;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      &MICROSOFT_TCPIP_PROVIDER,
      0LL,
      v46,
      v47,
      0LL);
  }
  if ( v49 && (unk_1402338A3 & 0x10) != 0 )
  {
    LOWORD(v46) = v21;
    McTemplateK0qh_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v49,
      v46);
  }
  return 0;
}
