/*
 * XREFs of MiDeleteVad
 * Callers:
 *     MiCleanVad
 *     MiCoalescePlaceholderAllocations
 *     MiCreateEnclave
 *     MiDeleteInsertedCloneVads
 *     MiDeletePartialVad
 *     MiFinishPlaceholderVadReplacement
 *     MiFreeToSubAllocatedRegion
 *     MiFreeVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemory
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     MiControlAreaRequiresCharge
 *     MiDecrementLargeSubsections
 *     MiDeleteEnclavePages
 *     MiDeleteVirtualAddresses
 *     MiDereferenceControlArea
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiDrainSystemAccessLog
 *     MiFinishVadDeletion
 *     MiFreeLargePageView
 *     MiGetProtoPteAddress
 *     MiInitPerfMemoryFlags
 *     MiIsVadLargePrivate
 *     MiLocateLockedVadEvent
 *     MiLockAddressSpaceToo
 *     MiLogPerfMemoryRangeEvent
 *     MiManageSubsectionView
 *     MiReadVadFlags2
 *     MiRemoveSharedCommitNode
 *     MiRemoveUserPhysicalPagesView
 *     MiRemoveVad
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnFullProcessCharges
 *     MiSetVadDeleted
 *     MiUnmapViewSubsections
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionIdEx
 */

void __fastcall MiDeleteVad(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  ULONG_PTR v4; // r13
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r8
  BOOL IsVadLargePrivate; // eax
  int v13; // r8d
  int v14; // esi
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // ecx
  char v19; // cl
  ULONG_PTR v20; // r8
  char v21; // al
  void *v22; // rcx
  __int64 *v23; // rdi
  __int64 v24; // rsi
  unsigned int v25; // eax
  unsigned __int64 v26; // rdx
  ULONG_PTR v27; // rdx
  unsigned int SessionId; // eax
  __int64 v29; // r8
  __int64 v30; // rdx
  unsigned __int64 LockedVadEvent; // rax
  char v32; // dl
  __int64 v33; // rcx
  char v34; // rax^4
  unsigned int inited; // eax
  __int64 *v36; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v37; // [rsp+28h] [rbp-48h]
  struct _LIST_ENTRY **p_Blink; // [rsp+30h] [rbp-40h]
  __int128 v39; // [rsp+38h] [rbp-38h] BYREF
  __int128 v40; // [rsp+48h] [rbp-28h]
  __int128 v41; // [rsp+58h] [rbp-18h]
  ULONG_PTR v42; // [rsp+68h] [rbp-8h]
  _KPROCESS *Process; // [rsp+B0h] [rbp+40h]
  __int64 v44; // [rsp+C8h] [rbp+58h] BYREF

  v42 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v4 = 0LL;
  v41 = 0LL;
  v5 = (unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32;
  v6 = (unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32;
  Process = KeGetCurrentThread()->ApcState.Process;
  v36 = 0LL;
  v44 = 0LL;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v7 = (*(unsigned int *)(BugCheckParameter2 + 24) | v6) << 12;
  v8 = ((*(unsigned int *)(BugCheckParameter2 + 28) | v5) << 12) | 0xFFF;
  v10 = MiIsVadLargePrivate(BugCheckParameter2) ? 0x40 : 0;
  if ( (*(_DWORD *)(v9 + 48) & 0x200000) == 0 )
  {
    v22 = *(void **)(v9 + 128);
    if ( v22 )
    {
      ObfDereferenceObjectWithTag(v22, 'cSmM');
      v11 = (__int64)Process;
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x4200000) == 0x200000
    && (*(_DWORD *)(BugCheckParameter2 + 48) & 0x8000000) != 0 )
  {
    MiDeleteEnclavePages(v11, BugCheckParameter2);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 0x70) == 0x30 )
  {
    *((_QWORD *)&v41 + 1) = MiRemoveUserPhysicalPagesView(BugCheckParameter2);
  }
  if ( (*(unsigned int *)(BugCheckParameter2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32)) == 0x7FFFFFFFDLL )
  {
    v25 = v10;
    v10 |= 0x80u;
    if ( *(_QWORD *)(BugCheckParameter2 + 16) != -2LL )
    {
      v10 = v25;
    }
  }
  if ( v10 < 0x80 )
  {
    MiSetVadDeleted(BugCheckParameter2);
  }
  IsVadLargePrivate = MiIsVadLargePrivate(BugCheckParameter2);
  v14 = v13 | 0x800;
  if ( !IsVadLargePrivate )
  {
    v14 = v13;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x4200000) == 0x4200000 )
  {
    v14 |= 0x1000u;
  }
  if ( v10 < 0x80 )
  {
    *(_QWORD *)&v41 = BugCheckParameter2;
    MiDeleteVirtualAddresses(v7, v8, v14, (__int64)&v39);
    if ( (v14 & 0x800) != 0 )
    {
      v26 = *(unsigned int *)(BugCheckParameter2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32);
      v37 = v26;
      if ( v42 )
      {
        v27 = v42;
        v42 = 0LL;
        MiReturnFullProcessCharges((unsigned __int64)Process, v27);
        v26 = v37;
      }
      v29 = v40;
      v30 = v26 - v40;
      *(_DWORD *)(BugCheckParameter2 + 52) = v30;
      *(_BYTE *)(BugCheckParameter2 + 34) = BYTE4(v30);
      if ( v30 )
      {
        LockedVadEvent = MiLocateLockedVadEvent(BugCheckParameter2, 16);
        MiFreeLargePageView((unsigned __int64)Process, BugCheckParameter2, LockedVadEvent, v32 - 15);
        v29 = v40;
      }
      v33 = *((_QWORD *)&v39 + 1);
      v34 = BYTE12(v39);
      *(_DWORD *)(BugCheckParameter2 + 52) = DWORD2(v39);
      *(_BYTE *)(BugCheckParameter2 + 34) = v34;
      _InterlockedAdd64((volatile signed __int64 *)&Process[3].ProfileListHead, v33 - v29);
      *(_QWORD *)&v40 = 0LL;
    }
  }
  if ( (v14 & 2) != 0 )
  {
    v15 = *(_DWORD *)(BugCheckParameter2 + 48);
    v4 = **(_QWORD **)(BugCheckParameter2 + 72);
    if ( (v15 & 0x70) == 0x20 )
    {
      if ( (MiReadVadFlags2(BugCheckParameter2) & 1) != 0 )
      {
        LOBYTE(v10) = v10 | 0x18;
      }
    }
    else if ( *(_QWORD *)(v4 + 64) )
    {
      v16 = v15 & 0xF80;
      if ( v16 == 512 || v16 == 768 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 92));
      }
      MiGetProtoPteAddress(
        BugCheckParameter2,
        *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32),
        0,
        (__int64 *)&v36);
      if ( (MiReadVadFlags2(BugCheckParameter2) & 1) != 0 )
      {
        LOBYTE(v10) = v10 | 0x20;
      }
      MiGetProtoPteAddress(
        v17,
        *(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32),
        0,
        &v44);
    }
    if ( (v10 & 8) == 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 0x70) != 0x50 )
      {
        MiDrainSystemAccessLog((__int64)p_Blink);
        v18 = *(_DWORD *)(BugCheckParameter2 + 48);
        if ( (v18 & 0x70) == 0x20 )
        {
          if ( (*(_DWORD *)(v4 + 56) & 0x8000000) != 0 )
          {
            LOBYTE(v10) = v10 | 2;
          }
          LOBYTE(v10) = v10 | 4;
        }
        else if ( (v18 & 0x200000) == 0 && !*(_QWORD *)(v4 + 64) )
        {
          MiGetProtoPteAddress(
            BugCheckParameter2,
            *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32),
            0,
            (__int64 *)&v36);
          MiGetProtoPteAddress(
            BugCheckParameter2,
            *(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32),
            0,
            &v44);
        }
      }
      v19 = v10 | 1;
      if ( *(__int64 *)(BugCheckParameter2 + 120) >= 0 )
      {
        v19 = v10;
      }
      LOBYTE(v10) = v19 | 8;
    }
  }
  MiLockAddressSpaceToo((__int64)Process, BugCheckParameter2, a2);
  if ( (v10 & 0x80u) == 0 )
  {
    v20 = a2;
    if ( !a2 )
    {
      v20 = 0LL;
    }
    MiRemoveVad(BugCheckParameter2, 1, v20);
    if ( a2 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 40));
      }
      KeAbPostRelease(a2 + 40);
    }
  }
  *(_QWORD *)(BugCheckParameter2 + 8) = *((_QWORD *)&v39 + 1);
  *(_QWORD *)BugCheckParameter2 = v40;
  if ( (v10 & 0x40) != 0 && (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    inited = MiInitPerfMemoryFlags(0, 13);
    MiLogPerfMemoryRangeEvent(
      v7,
      LODWORD(Process[1].Header.WaitListHead.Flink),
      inited,
      (*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32))
    - (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32))
    + 1);
  }
  if ( (v10 & 1) != 0 )
  {
    MiDereferenceExtendInfo(BugCheckParameter2, v4);
  }
  if ( (v10 & 8) != 0 )
  {
    if ( (v10 & 2) != 0 )
    {
      SessionId = PsGetSessionIdEx((__int64)Process);
      MiDereferencePerSessionProtos((__int64 *)v4, SessionId);
    }
    if ( (v10 & 4) != 0 && (MiControlAreaRequiresCharge(v4, 0) & 0xFFFFFFFD) == 0 )
    {
      MiReturnCrossPartitionControlAreaCharges(v4);
    }
    MiRemoveSharedCommitNode(v4, (unsigned __int64)Process, 0);
    MiManageSubsectionView(*(__int64 **)(BugCheckParameter2 + 72), (_QWORD *)(BugCheckParameter2 + 96), 4);
  }
  v21 = a2 || (v10 & 0x80u) != 0;
  MiFinishVadDeletion(BugCheckParameter2, v7, v8, v21);
  if ( v4 )
  {
    if ( (v10 & 0x10) != 0 )
    {
      MiDereferenceControlArea(v4);
    }
    else
    {
      v23 = v36;
      v24 = v44;
      if ( v36 )
      {
        if ( (v10 & 0x20) != 0 )
        {
          MiDecrementLargeSubsections(v36, v44);
        }
      }
      MiUnmapViewSubsections(v4, (ULONG_PTR)v23, v24);
    }
  }
}
