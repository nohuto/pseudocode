/*
 * XREFs of TcpIoControlTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectQueryOriginalDestination
 *     InetSetSockAddr
 *     McTemplateK0pqp_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpComputeBacklogTcbSend
 *     TcpFlushTcbDelivery
 *     TcpQuerySecurityTcb
 *     TcpStopTimerTcbInternal
 *     TcpTotalAvailableTcbInput
 *     TcpTotalInOrderTcbInput
 *     TcpValidateSetSilentModeRequest
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        void *a2,
        void *a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        __int64 *a7,
        unsigned __int64 a8,
        unsigned __int64 *a9)
{
  KIRQL v10; // al
  int v11; // r8d
  KIRQL v12; // dl
  unsigned int v13; // eax
  int v14; // edi
  KIRQL v16; // si
  KSPIN_LOCK *v17; // rdx
  KIRQL v18; // r15
  __int16 v19; // bp
  char v20; // dl
  unsigned __int64 v21; // r14
  __int64 v22; // r9
  KIRQL v23; // dl
  KIRQL v24; // dl
  KSPIN_LOCK *v25; // rcx
  __int16 v26; // bp
  char v27; // dl
  size_t v28; // r14
  __int64 v29; // rdx
  KIRQL v30; // r11
  int v31; // r9d
  char v32; // r10
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  unsigned int v35; // edx
  unsigned int v36; // ecx
  int v37; // edx
  int v38; // ecx
  KIRQL v39; // si
  __int64 v40; // rdx
  __int16 v41; // cx
  char v42; // cl
  KIRQL v43; // al
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r8
  KIRQL v49; // r9
  GUID v50; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 == 52 )
  {
    if ( a6 >= 4 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v11 = *((_DWORD *)SpinLock + 202);
      if ( (v11 & 0x200) == 0 )
      {
        *((_BYTE *)SpinLock + 172) = 0;
      }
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
            TcpFlushTcbDelivery((LARGE_INTEGER *)SpinLock, SpinLock + 69, 0xC0000120);
            v17 = (KSPIN_LOCK *)SpinLock[82];
            if ( v17 )
            {
              TcpFlushTcbDelivery((LARGE_INTEGER *)SpinLock, v17, 0xC0000120);
            }
          }
          v12 = v16;
          goto LABEL_6;
        case 16:
          v18 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (SpinLock[15] & 8) != 0 )
          {
            v19 = 23;
          }
          else
          {
            v19 = *(_WORD *)(SpinLock[3] + 24);
          }
          v21 = SOCKADDR_SIZE(v19);
          if ( a8 < v21 )
          {
            v14 = -1073741789;
            goto LABEL_22;
          }
          v22 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
          InetSetSockAddr(
            v19,
            (v20 & 8) != 0,
            (__int64)a7,
            *(__int128 **)v22,
            *(_DWORD *)(v22 + 8),
            *((_WORD *)SpinLock + 58));
          *a9 = v21;
LABEL_21:
          v14 = 0;
LABEL_22:
          v23 = v18;
LABEL_23:
          KeReleaseSpinLock(SpinLock, v23);
          return (unsigned int)v14;
        case 8:
          return (unsigned int)-1073741253;
        case 20:
          v18 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (SpinLock[15] & 8) != 0 )
          {
            v26 = 23;
          }
          else
          {
            v26 = *(_WORD *)(SpinLock[3] + 24);
          }
          v28 = SOCKADDR_SIZE(v26);
          if ( a8 < v28 )
          {
            v14 = -1073741306;
            goto LABEL_22;
          }
          InetSetSockAddr(
            v26,
            (v27 & 8) != 0,
            (__int64)a7,
            *(__int128 **)(SpinLock[4] + 16),
            *(_DWORD *)(SpinLock[4] + 8),
            *((_WORD *)SpinLock + 59));
          if ( (SpinLock[101] & 0x100000) != 0 )
          {
            AleInspectQueryOriginalDestination(SpinLock[113], v29, a7, v28);
          }
          *a9 = SOCKADDR_SIZE(v26);
          goto LABEL_21;
        case 32:
          if ( a8 >= 8 )
          {
            *a9 = 0LL;
            return (unsigned int)TcpQuerySecurityTcb((volatile signed __int64 *)SpinLock, a2, a3, a7);
          }
          return (unsigned int)-1073741306;
      }
      return (unsigned int)-1073741637;
    }
    if ( a8 < 8 )
    {
      return (unsigned int)-1073741306;
    }
    *a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    *a7 = TcpComputeBacklogTcbSend((__int64)SpinLock);
    v25 = SpinLock;
    goto LABEL_30;
  }
  if ( a4 != 60 )
  {
    if ( a4 != 48 )
    {
      if ( a4 == 56 )
      {
        v39 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v14 = TcpValidateSetSilentModeRequest(SpinLock, v40);
        if ( v14 >= 0 )
        {
          v41 = *((_WORD *)SpinLock + 402) | 8;
          *((_WORD *)SpinLock + 402) = v41;
          if ( dword_140229424 && (!TcpipTraceFiltersExist || (v41 & 0x80u) != 0) && (unk_1402338A3 & 0x10) != 0 )
          {
            *(_QWORD *)&v50.Data1 = SpinLock;
            *(_QWORD *)v50.Data4 = 0LL;
            McTemplateK0pqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_SILENTMODE,
              &v50,
              SpinLock,
              0,
              0LL);
          }
          v42 = *((_BYTE *)SpinLock + 794);
          if ( (v42 & 4) != 0 || (SpinLock[101] & 0x40) != 0 )
          {
            *((_DWORD *)SpinLock + 30) &= ~0x4000u;
            *((_DWORD *)SpinLock + 202) &= ~0x40u;
            *((_BYTE *)SpinLock + 794) = v42 & 0xFB;
            TcpStopTimerTcbInternal((__int64)SpinLock, 4, 4);
          }
        }
        v23 = v39;
        goto LABEL_23;
      }
      if ( a4 == 400 )
      {
        if ( a8 >= 0x38 )
        {
          *(_OWORD *)a7 = 0LL;
          *((_OWORD *)a7 + 1) = 0LL;
          *((_OWORD *)a7 + 2) = 0LL;
          a7[6] = 0LL;
          v30 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          *(_DWORD *)a7 = *((_DWORD *)SpinLock + 28);
          a7[3] = -1LL;
          v31 = *((_DWORD *)SpinLock + 28);
          v32 = *((_BYTE *)SpinLock + 752);
          if ( v31 >= 4 )
          {
            v34 = *((unsigned __int16 *)SpinLock + 389);
            v35 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v34 <= v35 )
            {
              v34 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            }
            v33 = v34 << v32;
            if ( v35 + 56 > v33 )
            {
              v33 = v35 + 56;
            }
          }
          else
          {
            v33 = *((unsigned __int16 *)SpinLock + 390) << v32;
          }
          v36 = *((_DWORD *)SpinLock + 193);
          if ( v36 - 1 > 0xFFFFFFFD || (v37 = *((_DWORD *)SpinLock + 187), v36 >= v37 + v33) )
          {
            if ( v31 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
            {
              v38 = *((_DWORD *)SpinLock + 187);
              if ( v38 + v33 > 0x5208 )
              {
                v33 = 21000 - v38;
              }
            }
          }
          else
          {
            v33 = v36 - v37;
          }
          if ( v33 > 0xEA60 )
          {
            v33 = 60000;
          }
          a7[4] = -(__int64)(10000 * v33);
          KeReleaseSpinLock(SpinLock, v30);
          v13 = 0;
          *a9 = 56LL;
          return v13;
        }
        return (unsigned int)-1073741306;
      }
      return (unsigned int)-1073741637;
    }
    if ( a8 < 8 )
    {
      return (unsigned int)-1073741306;
    }
    *a7 = 0LL;
    v43 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock, v44, v45, v43);
    v47 = TcpTotalAvailableTcbInput(v46);
    v24 = v49;
    *a7 = v47 + v48;
LABEL_30:
    KeReleaseSpinLock(v25, v24);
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
