/*
 * XREFs of TcpNotifyTcbDelay
 * Callers:
 *     TcpFlushDelay
 * Callees:
 *     _guard_dispatch_icall
 *     InetSetPathBHConfirmationAf
 *     InetSetPathConnectionFailedAf
 *     IpNlpConfirmForwardReachability
 *     IpNlpDereferenceNextHop
 *     IpNlpReferenceNextHop
 *     IpNlpSuspectPathReachability
 *     IppSuspectNeighborReachability
 *     TcpCheckBHMode
 *     TcpExitBHModeDuetoAckRcved
 *     TcpNotifyBacklogChangeSend
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  int v2; // ecx
  int v3; // edi
  int v4; // esi
  bool v5; // r14
  unsigned int v6; // ecx
  _DWORD *v7; // rdx
  volatile signed __int64 *v8; // rbp
  unsigned __int8 v9; // r15
  int v10; // r12d
  signed __int64 (__fastcall *v11)(unsigned int *); // rax
  unsigned int *v12; // rcx
  KSPIN_LOCK v13; // rcx
  __int64 *v14; // rcx
  void (__fastcall *v15)(__int64 *, __int64); // rax
  void (__fastcall *v16)(volatile signed __int64 *); // rax
  KSPIN_LOCK v17; // rax
  unsigned __int8 v18; // di
  __int64 (__fastcall *v19)(); // rax
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64, __int64); // rax

  v2 = SpinLock[30];
  v3 = v2 & 0x10000;
  v4 = v2 & 0x20000;
  v5 = (SpinLock[202] & 0x10000) != 0 && (v2 & 0x2000000) != 0;
  v6 = v2 & 0xFFFCFFFF;
  SpinLock[30] = v6;
  if ( (v6 & 0x8000) != 0 )
  {
    TcpNotifyBacklogChangeSend((KSPIN_LOCK *)SpinLock);
    if ( !v3 && !v4 )
    {
      return;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[30] & 2) == 0 )
    {
LABEL_32:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v3 && !v4 && !v5 )
  {
    goto LABEL_32;
  }
  v7 = (_DWORD *)*((_QWORD *)SpinLock + 4);
  if ( v7[7] != SpinLock[46] || v7[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v7 + 8LL) + 20LL) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  v8 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
  v9 = *((_BYTE *)SpinLock + 752);
  v10 = SpinLock[28];
  if ( !v8 || *((_WORD *)SpinLock + 406) )
  {
    v8 = 0LL;
  }
  else
  {
    v11 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 120LL);
    v12 = (unsigned int *)*((_QWORD *)SpinLock + 115);
    if ( v11 == IpNlpReferenceNextHop )
    {
      IpNlpReferenceNextHop(v12);
    }
    else
    {
      v11(v12);
    }
  }
  if ( v5 )
  {
    SpinLock[30] &= ~0x2000000u;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v8 )
  {
    if ( v5 )
    {
      InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 4), (__int64)v8);
      if ( (SpinLock[31] & 0x200) != 0 && *((_BYTE *)SpinLock + 181) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved((__int64)SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( v3 )
    {
      v13 = *((_QWORD *)SpinLock + 113);
      if ( (*(_DWORD *)(v13 + 52) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v13 + 52), 0xFFFDFFFF);
        *(_DWORD *)(v13 + 464) = 0;
      }
      v14 = (__int64 *)*((_QWORD *)SpinLock + 4);
      v15 = *(void (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 112LL);
      if ( v15 == IpNlpConfirmForwardReachability )
      {
        IpNlpConfirmForwardReachability(v14, (__int64)v8);
      }
      else
      {
        v15(v14, (__int64)v8);
      }
    }
    if ( v4 )
    {
      v17 = *((_QWORD *)SpinLock + 3);
      if ( v10 < 4 )
      {
        v18 = *((_BYTE *)SpinLock + 789);
      }
      else
      {
        v18 = *(_BYTE *)(v17 + 163) >> 1;
      }
      if ( v9 == 1 )
      {
        v19 = *(__int64 (__fastcall **)())(*(_QWORD *)(v17 + 48) + 96LL);
        if ( v19 == IpNlpSuspectNeighborReachability )
        {
          IppSuspectNeighborReachability((__int64)v8);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int64 *))v19)(v8);
        }
      }
      else if ( v9 >= v18 && !TcpCheckBHMode((__int64)SpinLock, (__int64)v8) && v9 == v18 )
      {
        v20 = *((_QWORD *)SpinLock + 4);
        v21 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 104LL);
        if ( v21 == IpNlpSuspectPathReachability )
        {
          IpNlpSuspectPathReachability(v20, (__int64)v8);
        }
        else
        {
          v21(v20, (__int64)v8);
        }
      }
      if ( v10 < 4 )
      {
        InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 4), (__int64)v8);
      }
    }
    v16 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 128LL);
    if ( v16 == IpNlpDereferenceNextHop )
    {
      IpNlpDereferenceNextHop(v8);
    }
    else
    {
      v16(v8);
    }
  }
}
