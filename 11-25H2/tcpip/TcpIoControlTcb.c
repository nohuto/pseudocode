/*
 * XREFs of TcpIoControlTcb @ 0x140035400
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x140034280 (TcpTlConnectionIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpTotalInOrderTcbInput @ 0x140035A00 (TcpTotalInOrderTcbInput.c)
 *     TcpTotalAvailableTcbInput @ 0x140035CE0 (TcpTotalAvailableTcbInput.c)
 *     TcpFlushTcbDelivery @ 0x140035F80 (TcpFlushTcbDelivery.c)
 *     TcpComputeBacklogTcbSend @ 0x140036ED8 (TcpComputeBacklogTcbSend.c)
 *     InetSetSockAddr @ 0x140054C40 (InetSetSockAddr.c)
 *     TcpStopTimerTcbInternal @ 0x1400A6890 (TcpStopTimerTcbInternal.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x14013FF70 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpQuerySecurityTcb @ 0x14014F250 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x140150220 (TcpValidateSetSilentModeRequest.c)
 *     AleInspectQueryOriginalDestination @ 0x14016004C (AleInspectQueryOriginalDestination.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 *a9)
{
  KIRQL v10; // al
  int v11; // r8d
  KIRQL v12; // dl
  unsigned int v13; // eax
  int v14; // edi
  KIRQL v16; // si
  KIRQL v17; // r15
  ADDRESS_FAMILY v18; // bp
  unsigned int v19; // edx
  unsigned __int64 v20; // r14
  unsigned int v21; // edx
  __int64 v22; // r9
  KIRQL v23; // dl
  KIRQL v24; // al
  __int64 v25; // r8
  KIRQL v26; // dl
  KSPIN_LOCK *v27; // rcx
  ADDRESS_FAMILY v28; // bp
  unsigned int v29; // edx
  unsigned __int64 v30; // r14
  unsigned int v31; // edx
  __int64 v32; // rdx
  KIRQL v33; // r11
  int v34; // r9d
  char v35; // r10
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // edx
  unsigned int v39; // ecx
  int v40; // edx
  int v41; // ecx
  KIRQL v42; // si
  __int16 v43; // cx
  char v44; // cl
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  KIRQL v50; // r9
  __int64 v51; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 == 52 )
  {
    if ( a6 >= 4 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v11 = *((_DWORD *)SpinLock + 202);
      if ( (v11 & 0x200) == 0 )
        *((_BYTE *)SpinLock + 172) = 0;
      v12 = v10;
      *((_DWORD *)SpinLock + 202) = v11 & 0xFFFFFDFF | (*a5 != 0 ? 0x200 : 0);
      goto LABEL_6;
    }
    return (unsigned int)-1073741306;
  }
  if ( a4 <= 44 )
  {
    if ( a4 != 44 )
    {
      switch ( a4 )
      {
        case 4:
          v16 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
          {
            TcpFlushTcbDelivery(SpinLock);
            if ( SpinLock[82] )
              TcpFlushTcbDelivery(SpinLock);
          }
          v12 = v16;
          goto LABEL_6;
        case 16:
          v17 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (SpinLock[15] & 8) != 0 )
            v18 = 23;
          else
            v18 = *(_WORD *)(SpinLock[3] + 24);
          v20 = SOCKADDR_SIZE(v18);
          if ( a8 < v20 )
          {
            v14 = -1073741789;
            goto LABEL_22;
          }
          v21 = v19 >> 3;
          LOBYTE(v21) = v21 & 1;
          v22 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
          InetSetSockAddr(v18, v21, a7, *(_QWORD *)v22, *(_DWORD *)(v22 + 8), *((_WORD *)SpinLock + 58));
          *a9 = v20;
LABEL_21:
          v14 = 0;
LABEL_22:
          v23 = v17;
LABEL_23:
          KeReleaseSpinLock(SpinLock, v23);
          return (unsigned int)v14;
        case 8:
          return (unsigned int)-1073741253;
        case 20:
          v17 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (SpinLock[15] & 8) != 0 )
            v28 = 23;
          else
            v28 = *(_WORD *)(SpinLock[3] + 24);
          v30 = SOCKADDR_SIZE(v28);
          if ( a8 < v30 )
          {
            v14 = -1073741306;
            goto LABEL_22;
          }
          v31 = v29 >> 3;
          LOBYTE(v31) = v31 & 1;
          InetSetSockAddr(
            v28,
            v31,
            a7,
            *(_QWORD *)(SpinLock[4] + 16),
            *(_DWORD *)(SpinLock[4] + 8),
            *((_WORD *)SpinLock + 59));
          if ( (SpinLock[101] & 0x100000) != 0 )
            AleInspectQueryOriginalDestination(SpinLock[113], v32, a7, v30);
          *a9 = SOCKADDR_SIZE(v28);
          goto LABEL_21;
        case 32:
          if ( a8 >= 8 )
          {
            *a9 = 0LL;
            return (unsigned int)TcpQuerySecurityTcb(SpinLock, a2, a3, a7);
          }
          return (unsigned int)-1073741306;
      }
      return (unsigned int)-1073741637;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    v24 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    *(_QWORD *)a7 = TcpComputeBacklogTcbSend(SpinLock, v24, v25);
    v27 = SpinLock;
    goto LABEL_30;
  }
  if ( a4 != 60 )
  {
    if ( a4 != 48 )
    {
      if ( a4 == 56 )
      {
        v42 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v14 = TcpValidateSetSilentModeRequest(SpinLock);
        if ( v14 >= 0 )
        {
          v43 = *((_WORD *)SpinLock + 402) | 8;
          *((_WORD *)SpinLock + 402) = v43;
          if ( dword_140229424 && (!TcpipTraceFiltersExist || (v43 & 0x80u) != 0) && (byte_1402338A3 & 0x10) != 0 )
            McTemplateK0pqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SILENTMODE,
              (unsigned int)&v51,
              (_DWORD)SpinLock,
              0,
              0LL,
              SpinLock,
              0LL);
          v44 = *((_BYTE *)SpinLock + 794);
          if ( (v44 & 4) != 0 || (SpinLock[101] & 0x40) != 0 )
          {
            *((_DWORD *)SpinLock + 30) &= ~0x4000u;
            *((_DWORD *)SpinLock + 202) &= ~0x40u;
            *((_BYTE *)SpinLock + 794) = v44 & 0xFB;
            TcpStopTimerTcbInternal(SpinLock, 4LL, 4LL);
          }
        }
        v23 = v42;
        goto LABEL_23;
      }
      if ( a4 == 400 )
      {
        if ( a8 >= 0x38 )
        {
          *(_OWORD *)a7 = 0LL;
          *(_OWORD *)(a7 + 16) = 0LL;
          *(_OWORD *)(a7 + 32) = 0LL;
          *(_QWORD *)(a7 + 48) = 0LL;
          v33 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          *(_DWORD *)a7 = *((_DWORD *)SpinLock + 28);
          *(_QWORD *)(a7 + 24) = -1LL;
          v34 = *((_DWORD *)SpinLock + 28);
          v35 = *((_BYTE *)SpinLock + 752);
          if ( v34 >= 4 )
          {
            v37 = *((unsigned __int16 *)SpinLock + 389);
            v38 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v37 <= v38 )
              v37 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            v36 = v37 << v35;
            if ( v38 + 56 > v36 )
              v36 = v38 + 56;
          }
          else
          {
            v36 = *((unsigned __int16 *)SpinLock + 390) << v35;
          }
          v39 = *((_DWORD *)SpinLock + 193);
          if ( v39 - 1 > 0xFFFFFFFD || (v40 = *((_DWORD *)SpinLock + 187), v39 >= v40 + v36) )
          {
            if ( v34 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v41 = *((_DWORD *)SpinLock + 187);
              if ( v41 + v36 > 0x5208 )
                v36 = 21000 - v41;
            }
          }
          else
          {
            v36 = v39 - v40;
          }
          if ( v36 > 0xEA60 )
            v36 = 60000;
          *(_QWORD *)(a7 + 32) = -(__int64)(10000 * v36);
          KeReleaseSpinLock(SpinLock, v33);
          v13 = 0;
          *a9 = 56LL;
          return v13;
        }
        return (unsigned int)-1073741306;
      }
      return (unsigned int)-1073741637;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    v45 = TcpTotalInOrderTcbInput(SpinLock);
    v48 = TcpTotalAvailableTcbInput(v47, v46, v45);
    v26 = v50;
    *(_QWORD *)a7 = v48 + v49;
LABEL_30:
    KeReleaseSpinLock(v27, v26);
    v13 = 0;
    *a9 = 8LL;
    return v13;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_WORD *)SpinLock + 64) |= 0x800u;
LABEL_6:
  KeReleaseSpinLock(SpinLock, v12);
  v13 = 0;
  *a9 = 0LL;
  return v13;
}
