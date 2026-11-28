/*
 * XREFs of IppForwardMulticastPackets @ 0x1400CCDF4
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1400CDC0C (IppDispatchReceivePacketHelper.c)
 *     IppDispatchMfeQueuedPackets @ 0x140184934 (IppDispatchMfeQueuedPackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppForwardPackets @ 0x140052A20 (IppForwardPackets.c)
 *     IppCreateMfeForPacket @ 0x1400CCB60 (IppCreateMfeForPacket.c)
 *     IppLogPacketDiscard @ 0x1400CD200 (IppLogPacketDiscard.c)
 *     IppFindMfeUnderLock @ 0x1400CD784 (IppFindMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1400CD854 (IppDereferenceMfe.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400CDB6C (IppCreateCopyPacketForForwarding.c)
 *     IppNotifyMfeChange @ 0x14012DFA4 (IppNotifyMfeChange.c)
 *     IppCreateClonePacketForForwarding @ 0x140184840 (IppCreateClonePacketForForwarding.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x140184A18 (IppEnqueuePacketToMfeUnderLock.c)
 *     IppIsMfeSetMemoryQuotaExceeded @ 0x140184C6C (IppIsMfeSetMemoryQuotaExceeded.c)
 *     IppRestartMfeTimer @ 0x140184CC8 (IppRestartMfeTimer.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

char __fastcall IppForwardMulticastPackets(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // r13
  __int64 v6; // r12
  int v7; // esi
  __int64 v9; // rax
  unsigned __int8 v10; // al
  __int64 MfeUnderLock; // rbx
  __int64 v12; // rdi
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdi
  int v16; // edi
  __int64 CopyPacketForForwarding; // rax
  __int64 *v19; // r15
  __int64 v20; // r12
  __int64 ClonePacketForForwarding; // r13
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-69h]
  __int64 v25; // [rsp+38h] [rbp-51h]
  __int64 v26; // [rsp+40h] [rbp-49h]
  __int64 v27; // [rsp+40h] [rbp-49h]
  int v28; // [rsp+50h] [rbp-39h]
  int v29; // [rsp+60h] [rbp-29h] BYREF
  int v30; // [rsp+64h] [rbp-25h] BYREF
  __int64 v31; // [rsp+68h] [rbp-21h]
  __int64 v32; // [rsp+70h] [rbp-19h]
  __int64 v33; // [rsp+78h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int8 v36; // [rsp+F8h] [rbp+6Fh]
  char v38; // [rsp+108h] [rbp+7Fh]

  v3 = *a1;
  v4 = *(_QWORD *)(a2 + 248);
  v38 = 0;
  v29 = 294;
  v6 = *(_QWORD *)(v3 + 40);
  v7 = -536850433;
  v32 = *(_QWORD *)(a2 + 264);
  v9 = *(_QWORD *)(a2 + 280);
  v31 = v6;
  v30 = -536850433;
  v33 = v4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (int *)v6 == &Ipv4Global )
    v10 = *(_BYTE *)(v9 + 8);
  else
    v10 = *(_BYTE *)(v9 + 7);
  v36 = v10;
  if ( v10 <= 1u )
  {
    v16 = 128;
    v7 = -536854208;
    goto LABEL_23;
  }
  if ( (*(int (__fastcall **)(__int64))(v6 + 168))(v4) < 3 )
  {
    v16 = 288;
    v7 = -536854207;
LABEL_23:
    LODWORD(v24) = v16;
    IppLogPacketDiscard(
      *(unsigned __int16 *)(v6 + 28),
      *(unsigned int *)(a2 + 44),
      v32,
      v4,
      v24,
      1,
      1,
      *(_QWORD *)(a2 + 8),
      a1,
      3,
      v7);
    return v38;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v3 + 808) + 16LL));
  MfeUnderLock = IppFindMfeUnderLock(*a1, v4, v32);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 808) + 24LL));
  v12 = *(_QWORD *)(v3 + 808);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 16), &LockHandle);
  while ( *(_DWORD *)(v12 + 24) )
    ;
  if ( !MfeUnderLock )
  {
LABEL_35:
    MfeUnderLock = IppFindMfeUnderLock(v3, v4, v32);
    if ( !MfeUnderLock )
    {
      if ( (unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 808)) )
      {
        v16 = 289;
        v7 = -536854205;
      }
      else
      {
        if ( (int)IppCreateMfeForPacket(v3, v4, v32, a2) >= 0 )
        {
          v16 = v29;
          v7 = v30;
        }
        else
        {
          v16 = 264;
          v7 = -536854206;
        }
        IppNotifyMfeChange(v3, 0, a2, (_DWORD)a1);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_20;
    }
    goto LABEL_11;
  }
  if ( *(_QWORD *)MfeUnderLock == MfeUnderLock )
  {
    IppDereferenceMfe(MfeUnderLock);
    goto LABEL_35;
  }
  if ( !*(_DWORD *)(MfeUnderLock + 60) )
    IppRestartMfeTimer(MfeUnderLock);
LABEL_11:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = *(_DWORD *)(MfeUnderLock + 60);
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( !v14 )
    {
      v15 = *(_QWORD *)(v3 + 808);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 16), &LockHandle);
      while ( *(_DWORD *)(v15 + 24) )
        ;
      if ( *(_QWORD *)MfeUnderLock == MfeUnderLock )
      {
        v16 = 284;
        v7 = -536854202;
      }
      else if ( *(_DWORD *)(MfeUnderLock + 112) >= 4u
             || (unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 808)) )
      {
        v16 = 289;
        v7 = -536854203;
      }
      else
      {
        CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a2, *(_QWORD *)(v3 + 40));
        if ( CopyPacketForForwarding )
        {
          IppEnqueuePacketToMfeUnderLock(MfeUnderLock, CopyPacketForForwarding);
          v16 = v29;
          v7 = v30;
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
      ++*(_DWORD *)(MfeUnderLock + 140);
      *(_QWORD *)(MfeUnderLock + 144) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
      IppDereferenceMfe(MfeUnderLock);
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
  ++*(_DWORD *)(MfeUnderLock + 140);
  if ( *((_DWORD *)a1 + 2) != *(_DWORD *)(MfeUnderLock + 40) )
  {
    ++*(_DWORD *)(MfeUnderLock + 152);
    IppNotifyMfeChange(v3, 2, a2, (_DWORD)a1);
    IppDereferenceMfe(MfeUnderLock);
    v16 = 284;
    v7 = -536854199;
    goto LABEL_23;
  }
  *(_QWORD *)(MfeUnderLock + 144) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
  v19 = *(__int64 **)(MfeUnderLock + 96);
  if ( v19 == (__int64 *)(MfeUnderLock + 96) )
    goto LABEL_58;
  do
  {
    v20 = *(_QWORD *)(v19[2] + 8);
    if ( v36 <= *(_BYTE *)(v20 + 449) )
    {
      v28 = -536854198;
      v26 = *(_QWORD *)(v19[2] + 8);
      v25 = *(_QWORD *)(a2 + 8);
      LODWORD(v24) = 128;
LABEL_50:
      v6 = v31;
      IppLogPacketDiscard(
        *(unsigned __int16 *)(v31 + 28),
        *(unsigned int *)(a2 + 44),
        v32,
        v4,
        v24,
        1,
        0,
        v25,
        v26,
        3,
        v28);
      goto LABEL_56;
    }
    ClonePacketForForwarding = IppCreateClonePacketForForwarding(a2, v31);
    if ( !ClonePacketForForwarding )
    {
      v4 = v33;
      v28 = -536854197;
      v26 = v20;
      v25 = *(_QWORD *)(a2 + 8);
      LODWORD(v24) = 264;
      goto LABEL_50;
    }
    IppReferenceNeighborEx(v19[2], 1);
    v22 = v19[2];
    *(_BYTE *)(ClonePacketForForwarding + 184) |= 0x80u;
    v23 = v31;
    *(_QWORD *)(ClonePacketForForwarding + 216) = v22;
    if ( IppForwardPackets(v23, (_DWORD **)a1, *(_DWORD ***)(v22 + 8), ClonePacketForForwarding, v22, 0, 0, &v29, &v30) )
    {
      ++*((_DWORD *)v19 + 6);
      v6 = v31;
      v38 = 1;
      **(_QWORD **)(a3 + 8) = ClonePacketForForwarding;
      *(_QWORD *)(a3 + 8) = ClonePacketForForwarding;
    }
    else
    {
      v27 = v20;
      v6 = v31;
      LODWORD(v24) = v29;
      IppLogPacketDiscard(
        *(unsigned __int16 *)(v31 + 28),
        *(unsigned int *)(a2 + 44),
        v32,
        v33,
        v24,
        1,
        0,
        *(_QWORD *)(ClonePacketForForwarding + 8),
        v27,
        3,
        -536854196);
      IppCompleteAndFreePacketList((_QWORD *)ClonePacketForForwarding, 0);
    }
    v4 = v33;
LABEL_56:
    v19 = (__int64 *)*v19;
  }
  while ( v19 != (__int64 *)(MfeUnderLock + 96) );
  v7 = -536850433;
LABEL_58:
  v16 = 294;
LABEL_19:
  IppDereferenceMfe(MfeUnderLock);
LABEL_20:
  if ( v16 != 294 )
    goto LABEL_23;
  return v38;
}
