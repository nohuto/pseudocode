/*
 * XREFs of NtLockVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiGetEffectivePagePriorityThread
 *     MiGetNextPageTable
 *     MiGetNextVad
 *     MiGetPagingFileOffset
 *     MiGetWsleContents
 *     MiLocateAddress
 *     MiLockNestedPageTable
 *     MiLockPageAndSetDirty
 *     MiLockPageTablePage
 *     MiLockUnlockCommon
 *     MiLockVadRange
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiReturnCommit
 *     MiSetVaAgeList
 *     MiUnlockPageTable
 *     MiUnlockPageTableCharges
 *     MiUnlockVa
 *     MiUnlockVadRange
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnPriority
 *     MiVadPagesTradable
 *     MiVadPureReserve
 *     MiWorkingSetIsContended
 *     ObfDereferenceObjectWithTag
 */

NTSTATUS NtLockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  int v5; // ebx
  NTSTATUS result; // eax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r13
  PVOID Pool; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // r11
  __int64 Address; // rax
  unsigned __int64 v13; // r11
  unsigned __int64 i; // r8
  unsigned __int64 v15; // rdi
  _KPROCESS *v16; // r14
  char v17; // r8
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // rax
  char v23; // al
  BOOL v24; // esi
  bool v25; // zf
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r9
  __int64 v29; // r8
  NTSTATUS v30; // esi
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r13
  unsigned __int64 v33; // rbx
  int v34; // r12d
  unsigned __int8 v35; // [rsp+40h] [rbp-128h]
  unsigned int v36; // [rsp+44h] [rbp-124h]
  unsigned __int64 v37; // [rsp+48h] [rbp-120h]
  char v38; // [rsp+50h] [rbp-118h]
  PVOID Object; // [rsp+58h] [rbp-110h] BYREF
  unsigned __int64 NextVad; // [rsp+60h] [rbp-108h]
  int v41; // [rsp+68h] [rbp-100h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-F8h]
  BOOL v43; // [rsp+78h] [rbp-F0h]
  __int64 v44; // [rsp+80h] [rbp-E8h]
  unsigned __int64 v45; // [rsp+88h] [rbp-E0h]
  PVOID P; // [rsp+90h] [rbp-D8h]
  unsigned __int64 v47; // [rsp+98h] [rbp-D0h] BYREF
  unsigned __int64 v48; // [rsp+A0h] [rbp-C8h]
  __int64 v49; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-B8h]
  int v51; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-A8h]
  char *v53; // [rsp+C8h] [rbp-A0h]
  __int64 v54; // [rsp+D0h] [rbp-98h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-90h]
  PSIZE_T v56; // [rsp+E0h] [rbp-88h]
  PVOID *v57; // [rsp+E8h] [rbp-80h]
  _BYTE v58[48]; // [rsp+F0h] [rbp-78h] BYREF

  v56 = RegionSize;
  v57 = BaseAddress;
  memset(v58, 0, sizeof(v58));
  v49 = 0LL;
  v47 = 0LL;
  Object = 0LL;
  v5 = 0;
  v38 = 0;
  v41 = 0;
  result = MiLockUnlockCommon(
             (ULONG_PTR)ProcessHandle,
             BaseAddress,
             (__int64 *)RegionSize,
             MapType,
             &v47,
             &v49,
             &Object);
  if ( result < 0 )
  {
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = (v47 + v49 - 1) & 0xFFFFFFFFFFFFF000uLL;
  v8 = v47 & 0xFFFFFFFFFFFFF000uLL;
  v37 = 0LL;
  Pool = MiAllocatePool(
           0x40uLL,
           8
         * (((((v7 - (v47 & 0xFFFFFFFFFFFFF000uLL)) >> 12) + 1) >> 6)
          + ((((unsigned __int8)((v7 - (v47 & 0xFFFFFFFFFFFFF000uLL)) >> 12) + 1) & 0x3F) != 0)),
           1802267981);
  P = Pool;
  if ( !Pool )
  {
    ObfDereferenceObjectWithTag(Object, 'mVmM');
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v58);
    v5 = 2;
    v38 = 2;
    v41 = 2;
  }
  v10 = ((v47 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v45 = v10;
  v48 = v8;
  v52 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = MiLockVadRange((__int64)Object, v8, v7, 0);
  v50 = v11;
  if ( !v11 )
  {
    v30 = STATUS_ACCESS_VIOLATION;
    goto LABEL_68;
  }
  Address = (__int64)MiLocateAddress(v8);
  NextVad = Address;
  for ( i = 0LL; i < v13; i = v29 + 1 )
  {
    if ( !MiVadPagesTradable(Address) )
    {
      v30 = STATUS_INCOMPATIBLE_FILE_MAP;
      goto LABEL_68;
    }
    Address = MiGetNextVad(v28);
  }
  v43 = MiVadPureReserve(NextVad);
  v15 = 0LL;
  v16 = (_KPROCESS *)((char *)Object + 1024);
  v53 = (char *)Object + 1024;
  v54 = *((_QWORD *)Object + 130);
LABEL_9:
  v17 = MiLockWorkingSetShared(v16);
  v35 = v17;
LABEL_10:
  v18 = 0xFFFFDE0000000000uLL;
  v19 = 0xFFFFF6FB40000000uLL;
  while ( 1 )
  {
    if ( v8 > v7 )
    {
      if ( v15 )
      {
        MiUnlockPageTable((__int64)v16, v15);
        v17 = v35;
      }
      MiUnlockWorkingSetShared((__int64)v16, v17);
      MiUnlockVadRange((__int64)Object, v48, v50, 0);
      if ( (v5 & 2) != 0 )
      {
        KiUnstackDetachProcess((__int64)v58, 0);
      }
      ObfDereferenceObjectWithTag(Object, 'mVmM');
      ExFreePoolWithTag(P, 0);
      v27 = v47 & 0xFFFFFFFFFFFFF000uLL;
      *v56 = v7 - (v47 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      *v57 = (PVOID)v27;
      return (v5 & 1) != 0 ? 0x40000019 : 0;
    }
    if ( v8 >> 12 > (*(unsigned int *)(NextVad + 28) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 33) << 32)) )
    {
      NextVad = MiGetNextVad(NextVad);
      v43 = MiVadPureReserve(NextVad);
    }
    BugCheckParameter2 = ((v8 >> 18) & 0x3FFFFFF8) + v19;
    if ( v15 != BugCheckParameter2 )
    {
      if ( v15 )
      {
        MiUnlockPageTable((__int64)v16, v15);
        v15 = 0LL;
        v17 = v35;
      }
      if ( v43 )
      {
        NextPageTable = MiGetNextPageTable(v10, v52, v17, 0, &v51);
        if ( NextPageTable )
        {
          v15 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        if ( NextPageTable != v10 )
        {
          v30 = STATUS_ACCESS_VIOLATION;
          goto LABEL_62;
        }
      }
      else
      {
        MiMakeSystemAddressValid(v10, (*(_DWORD *)(NextVad + 48) >> 12) & 0x7F, v17, 0);
        v15 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      v18 = 0xFFFFDE0000000000uLL;
    }
    if ( (*(_QWORD *)v10 & 1) == 0 )
    {
      MiUnlockPageTable((__int64)v16, v15);
      v15 = 0LL;
      BugCheckParameter2 = 0LL;
      MiUnlockWorkingSetShared((__int64)v16, v35);
      goto LABEL_9;
    }
    v20 = v18 + 48 * ((*(_QWORD *)v10 >> 12) & 0xFFFFFFFFFFLL);
    if ( (MiGetWsleContents(0xFFFFFFFFFFLL, v8) & 0xF) == 8 )
    {
      v5 |= 1u;
      v38 = v5;
      v41 = v5;
      v22 = v37;
      goto LABEL_29;
    }
    if ( v16->ReadyListHead.Blink <= (struct _LIST_ENTRY *)(*(_QWORD *)(v54 + 32) + 6LL) )
    {
      v30 = STATUS_WORKING_SET_QUOTA;
      goto LABEL_62;
    }
    if ( *(__int64 *)(v20 + 40) < 0 )
    {
      if ( !(unsigned int)MiLockPageTablePage(v20, 1) )
      {
        goto LABEL_95;
      }
      v21 = 0xFFFFDE0000000000uLL;
    }
    BugCheckParameter2 = v21 + 48 * ((*(_QWORD *)BugCheckParameter2 >> 12) & 0xFFFFFFFFFFLL);
    if ( !(unsigned int)MiLockPageTablePage(BugCheckParameter2, 2) )
    {
      break;
    }
    v44 = 0LL;
    if ( (*(_DWORD *)(v20 + 16) & 0x400LL) != 0 )
    {
      if ( *(__int64 *)(v20 + 40) < 0 )
      {
        v44 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v20 + 40) >> 43) & 0x3FFLL));
        if ( !(unsigned int)MiChargeCommit(v44, 1uLL, 0) )
        {
          MiUnlockPageTableCharges(BugCheckParameter2, 2);
          MiUnlockPageTableCharges(48 * (*(_QWORD *)(v20 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
          v30 = STATUS_COMMITMENT_LIMIT;
          goto LABEL_62;
        }
        _InterlockedAdd64((volatile signed __int64 *)(v44 + 19632), 1uLL);
      }
    }
    else if ( (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v20 + 16)) )
    {
      MiLockPageAndSetDirty(v20, 1);
    }
    if ( !(unsigned int)MiSetVaAgeList((__int64)v16, v8, 1u, 8u) )
    {
      MiUnlockPageTableCharges(BugCheckParameter2, 2);
      if ( *(__int64 *)(v20 + 40) < 0 )
      {
        MiUnlockPageTableCharges(48 * (*(_QWORD *)(v20 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
        if ( (*(_DWORD *)(v20 + 16) & 0x400LL) != 0 )
        {
          MiReturnCommit(v44, 1uLL, 0);
        }
      }
      goto LABEL_95;
    }
    LODWORD(v44) = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
    v36 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v36 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v36);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v20 + 24) < 0 );
    }
    MiUpdatePfnPriority(v20, v44, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v22 = v37;
    _bittestandset64((signed __int64 *)P, v37);
LABEL_29:
    v37 = v22 + 1;
    v23 = v45 + 8;
    v45 += 8LL;
    v8 += 4096LL;
    v24 = 0;
    if ( v8 <= v7 && (v23 & 0x78) == 0 )
    {
      if ( (unsigned int)MiWorkingSetIsContended((__int64)v16, 0)
        || (unsigned int)MiPageTableLockIsContended((__int64)v16, v15) )
      {
LABEL_31:
        MiUnlockPageTable((__int64)v16, v15);
        MiUnlockWorkingSetShared((__int64)v16, v35);
        v15 = 0LL;
        MiLockWorkingSetShared(v16);
        v10 = v45;
        v17 = v35;
        goto LABEL_10;
      }
      v24 = KeShouldYieldProcessor() != 0;
    }
    v25 = !v24;
    v10 = v45;
    v17 = v35;
    v19 = 0xFFFFF6FB40000000uLL;
    v18 = 0xFFFFDE0000000000uLL;
    if ( !v25 )
    {
      goto LABEL_31;
    }
  }
  if ( *(__int64 *)(v20 + 40) < 0 )
  {
    MiUnlockPageTableCharges(48 * (*(_QWORD *)(v20 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
  }
LABEL_95:
  v30 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_62:
  if ( v15 )
  {
    MiUnlockPageTable((__int64)v16, v15);
    v15 = 0LL;
  }
  if ( v37 )
  {
    v31 = v37 - 1;
    NextVad = v37 - 1;
    v32 = (v37 << 12) + v48 - 4096;
    v33 = v37;
    while ( 1 )
    {
      if ( _bittest64((const signed __int64 *)P, v31) == 1 )
      {
        if ( v15 != ((v32 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
        {
          if ( v15 )
          {
            MiUnlockPageTable((__int64)v16, v15);
          }
          v15 = ((v32 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
          MiLockNestedPageTable((__int64)v16, v15);
        }
        MiUnlockVa((__int64)v16, v32);
        v31 = NextVad;
      }
      v34 = 0;
      if ( (v31 & 0xF) == 0 )
      {
        if ( (unsigned int)MiWorkingSetIsContended((__int64)v16, 0)
          || v15 && (unsigned int)MiPageTableLockIsContended((__int64)v16, v15) )
        {
LABEL_102:
          if ( v15 )
          {
            MiUnlockPageTable((__int64)v16, v15);
            v15 = 0LL;
          }
          MiUnlockWorkingSetShared((__int64)v16, v35);
          MiLockWorkingSetShared(v16);
          v31 = NextVad;
          goto LABEL_78;
        }
        if ( KeShouldYieldProcessor() )
        {
          v34 = 1;
        }
        v31 = NextVad;
      }
      if ( v34 )
      {
        goto LABEL_102;
      }
LABEL_78:
      v32 -= 4096LL;
      NextVad = --v31;
      if ( !--v33 )
      {
        LOBYTE(v5) = v38;
        break;
      }
    }
  }
  if ( v15 )
  {
    MiUnlockPageTable((__int64)v16, v15);
  }
  MiUnlockWorkingSetShared((__int64)v16, v35);
  Pool = P;
  v11 = v50;
LABEL_68:
  MiUnlockVadRange((__int64)Object, v48, v11, 0);
  if ( (v5 & 2) != 0 )
  {
    KiUnstackDetachProcess((__int64)v58, 0);
  }
  ObfDereferenceObjectWithTag(Object, 'mVmM');
  ExFreePoolWithTag(Pool, 0);
  return v30;
}
