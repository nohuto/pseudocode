/*
 * XREFs of IppForwardMulticastPackets
 * Callers:
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 * Callees:
 *     _guard_dispatch_icall
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacketForForwarding
 *     IppCreateCopyPacketForForwarding
 *     IppCreateMfeForPacket
 *     IppDereferenceMfe
 *     IppEnqueuePacketToMfeUnderLock
 *     IppFindMfeUnderLock
 *     IppForwardPackets
 *     IppIsMfeSetMemoryQuotaExceeded
 *     IppLogPacketDiscard
 *     IppNotifyMfeChange
 *     IppReferenceNeighborEx
 *     IppRestartMfeTimer
 *     RtlAcquireReadLockAtDpcLevel
 */

char __fastcall IppForwardMulticastPackets(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  unsigned int *v4; // r13
  int *v6; // r12
  int v7; // esi
  __int64 v9; // rax
  unsigned __int8 v10; // al
  __int64 **MfeUnderLock; // rbx
  __int64 v12; // rdi
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdi
  int v16; // edi
  char *CopyPacketForForwarding; // rax
  __int64 *v19; // r15
  __int64 v20; // r12
  char *ClonePacketForForwarding; // r13
  __int64 v22; // r8
  int *v23; // rcx
  int v24; // [rsp+20h] [rbp-69h]
  int v25; // [rsp+20h] [rbp-69h]
  __int64 v26; // [rsp+38h] [rbp-51h]
  _DWORD *v27; // [rsp+40h] [rbp-49h]
  _DWORD *v28; // [rsp+40h] [rbp-49h]
  int v29; // [rsp+50h] [rbp-39h]
  int v30; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+64h] [rbp-25h] BYREF
  int *v32; // [rsp+68h] [rbp-21h]
  unsigned int *v33; // [rsp+70h] [rbp-19h]
  unsigned int *v34; // [rsp+78h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int8 v37; // [rsp+F8h] [rbp+6Fh]
  char v39; // [rsp+108h] [rbp+7Fh]

  v3 = *(_QWORD *)a1;
  v4 = *(unsigned int **)(a2 + 248);
  v39 = 0;
  v30 = 294;
  v6 = *(int **)(v3 + 40);
  v7 = -536850433;
  v33 = *(unsigned int **)(a2 + 264);
  v9 = *(_QWORD *)(a2 + 280);
  v32 = v6;
  v31 = -536850433;
  v34 = v4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v6 == &Ipv4Global )
  {
    v10 = *(_BYTE *)(v9 + 8);
  }
  else
  {
    v10 = *(_BYTE *)(v9 + 7);
  }
  v37 = v10;
  if ( v10 <= 1u )
  {
    v16 = 128;
    v7 = -536854208;
    goto LABEL_23;
  }
  if ( (*((int (__fastcall **)(unsigned int *))v6 + 21))(v4) < 3 )
  {
    v16 = 288;
    v7 = -536854207;
LABEL_23:
    IppLogPacketDiscard(*((_WORD *)v6 + 14), *(_DWORD *)(a2 + 44), v33, v4, v16, 1, 1, *(_QWORD *)(a2 + 8), a1, 3, v7);
    return v39;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v3 + 808) + 16LL));
  MfeUnderLock = IppFindMfeUnderLock(*(_QWORD *)a1, (const char *)v4, v33);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 808) + 24LL));
  v12 = *(_QWORD *)(v3 + 808);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 16), &LockHandle);
  while ( *(_DWORD *)(v12 + 24) )
  {
    ;
  }
  if ( !MfeUnderLock )
  {
LABEL_35:
    MfeUnderLock = IppFindMfeUnderLock(v3, (const char *)v4, v33);
    if ( !MfeUnderLock )
    {
      if ( IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 808)) )
      {
        v16 = 289;
        v7 = -536854205;
      }
      else
      {
        if ( (int)IppCreateMfeForPacket(v3, v4, v33, a2) >= 0 )
        {
          v16 = v30;
          v7 = v31;
        }
        else
        {
          v16 = 264;
          v7 = -536854206;
        }
        IppNotifyMfeChange(v3, 0, a2, (__int64)a1, v24, 0, 0LL);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_20;
    }
    goto LABEL_11;
  }
  if ( *MfeUnderLock == (__int64 *)MfeUnderLock )
  {
    IppDereferenceMfe((__int64)MfeUnderLock);
    goto LABEL_35;
  }
  if ( !*((_DWORD *)MfeUnderLock + 15) )
  {
    IppRestartMfeTimer((__int64)MfeUnderLock);
  }
LABEL_11:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = *((_DWORD *)MfeUnderLock + 15);
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( !v14 )
    {
      v15 = *(_QWORD *)(v3 + 808);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 16), &LockHandle);
      while ( *(_DWORD *)(v15 + 24) )
      {
        ;
      }
      if ( *MfeUnderLock == (__int64 *)MfeUnderLock )
      {
        v16 = 284;
        v7 = -536854202;
      }
      else if ( *((_DWORD *)MfeUnderLock + 28) >= 4u || IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 808)) )
      {
        v16 = 289;
        v7 = -536854203;
      }
      else
      {
        CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a2, *(int **)(v3 + 40));
        if ( CopyPacketForForwarding )
        {
          IppEnqueuePacketToMfeUnderLock((__int64)MfeUnderLock, (__int64)CopyPacketForForwarding);
          v16 = v30;
          v7 = v31;
        }
        else
        {
          v16 = 264;
          v7 = -536854204;
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_19;
    }
    if ( v14 == 1 )
    {
      ++*((_DWORD *)MfeUnderLock + 35);
      MfeUnderLock[18] = (__int64 *)((char *)MfeUnderLock[18]
                                   + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL));
      IppDereferenceMfe((__int64)MfeUnderLock);
      v16 = 285;
      v7 = -536854201;
    }
    else
    {
      v16 = 284;
      v7 = -536854200;
    }
    goto LABEL_23;
  }
  ++*((_DWORD *)MfeUnderLock + 35);
  if ( a1[2] != *((_DWORD *)MfeUnderLock + 10) )
  {
    ++*((_DWORD *)MfeUnderLock + 38);
    IppNotifyMfeChange(v3, 2, a2, (__int64)a1, v24, 0, 0LL);
    IppDereferenceMfe((__int64)MfeUnderLock);
    v16 = 284;
    v7 = -536854199;
    goto LABEL_23;
  }
  MfeUnderLock[18] = (__int64 *)((char *)MfeUnderLock[18]
                               + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL));
  v19 = MfeUnderLock[12];
  if ( v19 == (__int64 *)(MfeUnderLock + 12) )
  {
    goto LABEL_58;
  }
  do
  {
    v20 = *(_QWORD *)(v19[2] + 8);
    if ( v37 <= *(_BYTE *)(v20 + 449) )
    {
      v29 = -536854198;
      v27 = *(_DWORD **)(v19[2] + 8);
      v26 = *(_QWORD *)(a2 + 8);
      v25 = 128;
LABEL_50:
      v6 = v32;
      IppLogPacketDiscard(*((_WORD *)v32 + 14), *(_DWORD *)(a2 + 44), v33, v4, v25, 1, 0, v26, v27, 3, v29);
      goto LABEL_56;
    }
    ClonePacketForForwarding = IppCreateClonePacketForForwarding(a2, v32);
    if ( !ClonePacketForForwarding )
    {
      v4 = v34;
      v29 = -536854197;
      v27 = (_DWORD *)v20;
      v26 = *(_QWORD *)(a2 + 8);
      v25 = 264;
      goto LABEL_50;
    }
    IppReferenceNeighborEx(v19[2], 1);
    v22 = v19[2];
    ClonePacketForForwarding[184] |= 0x80u;
    v23 = v32;
    *((_QWORD *)ClonePacketForForwarding + 27) = v22;
    if ( IppForwardPackets(
           (__int64)v23,
           (__int64)a1,
           *(_QWORD *)(v22 + 8),
           (__int64)ClonePacketForForwarding,
           v22,
           0,
           0,
           &v30,
           &v31) )
    {
      ++*((_DWORD *)v19 + 6);
      v6 = v32;
      v39 = 1;
      **(_QWORD **)(a3 + 8) = ClonePacketForForwarding;
      *(_QWORD *)(a3 + 8) = ClonePacketForForwarding;
    }
    else
    {
      v28 = (_DWORD *)v20;
      v6 = v32;
      IppLogPacketDiscard(
        *((_WORD *)v32 + 14),
        *(_DWORD *)(a2 + 44),
        v33,
        v34,
        v30,
        1,
        0,
        *((_QWORD *)ClonePacketForForwarding + 1),
        v28,
        3,
        -536854196);
      IppCompleteAndFreePacketList(ClonePacketForForwarding, 0LL);
    }
    v4 = v34;
LABEL_56:
    v19 = (__int64 *)*v19;
  }
  while ( v19 != (__int64 *)(MfeUnderLock + 12) );
  v7 = -536850433;
LABEL_58:
  v16 = 294;
LABEL_19:
  IppDereferenceMfe((__int64)MfeUnderLock);
LABEL_20:
  if ( v16 != 294 )
  {
    goto LABEL_23;
  }
  return v39;
}
