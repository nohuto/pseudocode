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
  __int64 v13; // rdx
  unsigned __int64 v14; // r11
  unsigned __int64 i; // r8
  unsigned __int64 v16; // rdi
  char *v17; // r14
  char v18; // r8
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rax
  char v24; // al
  BOOL v25; // esi
  bool v26; // zf
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r9
  __int64 v30; // r8
  NTSTATUS v31; // esi
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r13
  unsigned __int64 v34; // rbx
  int v35; // r12d
  unsigned __int8 v36; // [rsp+40h] [rbp-128h]
  unsigned int v37; // [rsp+44h] [rbp-124h]
  unsigned __int64 v38; // [rsp+48h] [rbp-120h]
  char v39; // [rsp+50h] [rbp-118h]
  PVOID Object; // [rsp+58h] [rbp-110h] BYREF
  unsigned __int64 NextVad; // [rsp+60h] [rbp-108h]
  int v42; // [rsp+68h] [rbp-100h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-F8h]
  BOOL v44; // [rsp+78h] [rbp-F0h]
  __int64 v45; // [rsp+80h] [rbp-E8h]
  unsigned __int64 v46; // [rsp+88h] [rbp-E0h]
  PVOID P; // [rsp+90h] [rbp-D8h]
  unsigned __int64 v48; // [rsp+98h] [rbp-D0h] BYREF
  unsigned __int64 v49; // [rsp+A0h] [rbp-C8h]
  __int64 v50; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-B8h]
  int v52; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-A8h]
  char *v54; // [rsp+C8h] [rbp-A0h]
  __int64 v55; // [rsp+D0h] [rbp-98h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-90h]
  PSIZE_T v57; // [rsp+E0h] [rbp-88h]
  PVOID *v58; // [rsp+E8h] [rbp-80h]
  _BYTE v59[48]; // [rsp+F0h] [rbp-78h] BYREF

  v57 = RegionSize;
  v58 = BaseAddress;
  memset(v59, 0, sizeof(v59));
  v50 = 0LL;
  v48 = 0LL;
  Object = 0LL;
  v5 = 0;
  v39 = 0;
  v42 = 0;
  result = MiLockUnlockCommon(
             (ULONG_PTR)ProcessHandle,
             BaseAddress,
             (__int64 *)RegionSize,
             MapType,
             &v48,
             &v50,
             &Object);
  if ( result < 0 )
  {
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = (v48 + v50 - 1) & 0xFFFFFFFFFFFFF000uLL;
  v8 = v48 & 0xFFFFFFFFFFFFF000uLL;
  v38 = 0LL;
  Pool = MiAllocatePool(
           0x40uLL,
           8
         * (((((v7 - (v48 & 0xFFFFFFFFFFFFF000uLL)) >> 12) + 1) >> 6)
          + ((((unsigned __int8)((v7 - (v48 & 0xFFFFFFFFFFFFF000uLL)) >> 12) + 1) & 0x3F) != 0)),
           1802267981);
  P = Pool;
  if ( !Pool )
  {
    ObfDereferenceObjectWithTag(Object, 'mVmM');
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v59);
    v5 = 2;
    v39 = 2;
    v42 = 2;
  }
  v10 = ((v48 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v46 = v10;
  v49 = v8;
  v53 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = MiLockVadRange((__int64)Object, v8, v7, 0);
  v51 = v11;
  if ( !v11 )
  {
    v31 = STATUS_ACCESS_VIOLATION;
    goto LABEL_68;
  }
  Address = (__int64)MiLocateAddress(v8);
  NextVad = Address;
  for ( i = 0LL; i < v14; i = v30 + 1 )
  {
    if ( !MiVadPagesTradable(Address) )
    {
      v31 = STATUS_INCOMPATIBLE_FILE_MAP;
      goto LABEL_68;
    }
    Address = MiGetNextVad(v29);
  }
  v44 = MiVadPureReserve(NextVad, v13, i, Address);
  v16 = 0LL;
  v17 = (char *)Object + 1024;
  v54 = (char *)Object + 1024;
  v55 = *((_QWORD *)Object + 130);
LABEL_9:
  v18 = MiLockWorkingSetShared((__int64)v17);
  v36 = v18;
LABEL_10:
  v19 = 0xFFFFDE0000000000uLL;
  v20 = 0xFFFFF6FB40000000uLL;
  while ( 1 )
  {
    if ( v8 > v7 )
    {
      if ( v16 )
      {
        MiUnlockPageTable((__int64)v17, v16);
        v18 = v36;
      }
      MiUnlockWorkingSetShared((__int64)v17, v18);
      MiUnlockVadRange((__int64)Object, v49, v51, 0);
      if ( (v5 & 2) != 0 )
      {
        KiUnstackDetachProcess((__int64)v59, 0);
      }
      ObfDereferenceObjectWithTag(Object, 'mVmM');
      ExFreePoolWithTag(P, 0);
      v28 = v48 & 0xFFFFFFFFFFFFF000uLL;
      *v57 = v7 - (v48 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      *v58 = (PVOID)v28;
      return (v5 & 1) != 0 ? 0x40000019 : 0;
    }
    if ( v8 >> 12 > (*(unsigned int *)(NextVad + 28) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 33) << 32)) )
    {
      NextVad = MiGetNextVad(NextVad);
      v44 = MiVadPureReserve(NextVad);
    }
    BugCheckParameter2 = ((v8 >> 18) & 0x3FFFFFF8) + v20;
    if ( v16 != BugCheckParameter2 )
    {
      if ( v16 )
      {
        MiUnlockPageTable((__int64)v17, v16);
        v16 = 0LL;
        v18 = v36;
      }
      if ( v44 )
      {
        NextPageTable = MiGetNextPageTable(v10, v53, v18, 0, &v52);
        if ( NextPageTable )
        {
          v16 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        if ( NextPageTable != v10 )
        {
          v31 = STATUS_ACCESS_VIOLATION;
          goto LABEL_62;
        }
      }
      else
      {
        MiMakeSystemAddressValid(v10, (*(_DWORD *)(NextVad + 48) >> 12) & 0x7F, v18, 0);
        v16 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      v19 = 0xFFFFDE0000000000uLL;
    }
    if ( (*(_QWORD *)v10 & 1) == 0 )
    {
      MiUnlockPageTable((__int64)v17, v16);
      v16 = 0LL;
      BugCheckParameter2 = 0LL;
      MiUnlockWorkingSetShared((__int64)v17, v36);
      goto LABEL_9;
    }
    v21 = v19 + 48 * ((*(_QWORD *)v10 >> 12) & 0xFFFFFFFFFFLL);
    if ( (MiGetWsleContents(0xFFFFFFFFFFLL, v8) & 0xF) == 8 )
    {
      v5 |= 1u;
      v39 = v5;
      v42 = v5;
      v23 = v38;
      goto LABEL_29;
    }
    if ( *((_QWORD *)v17 + 14) <= (unsigned __int64)(*(_QWORD *)(v55 + 32) + 6LL) )
    {
      v31 = STATUS_WORKING_SET_QUOTA;
      goto LABEL_62;
    }
    if ( *(__int64 *)(v21 + 40) < 0 )
    {
      if ( !(unsigned int)MiLockPageTablePage(v21, 1) )
      {
        goto LABEL_95;
      }
      v22 = 0xFFFFDE0000000000uLL;
    }
    BugCheckParameter2 = v22 + 48 * ((*(_QWORD *)BugCheckParameter2 >> 12) & 0xFFFFFFFFFFLL);
    if ( !(unsigned int)MiLockPageTablePage(BugCheckParameter2, 2) )
    {
      break;
    }
    v45 = 0LL;
    if ( (*(_DWORD *)(v21 + 16) & 0x400LL) != 0 )
    {
      if ( *(__int64 *)(v21 + 40) < 0 )
      {
        v45 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v21 + 40) >> 43) & 0x3FFLL));
        if ( !(unsigned int)MiChargeCommit(v45, 1uLL, 0) )
        {
          MiUnlockPageTableCharges(BugCheckParameter2, 2);
          MiUnlockPageTableCharges(48 * (*(_QWORD *)(v21 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
          v31 = STATUS_COMMITMENT_LIMIT;
          goto LABEL_62;
        }
        _InterlockedAdd64((volatile signed __int64 *)(v45 + 19632), 1uLL);
      }
    }
    else if ( (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v21 + 16)) )
    {
      MiLockPageAndSetDirty(v21, 1);
    }
    if ( !(unsigned int)MiSetVaAgeList((__int64)v17, v8, 1uLL, 8u) )
    {
      MiUnlockPageTableCharges(BugCheckParameter2, 2);
      if ( *(__int64 *)(v21 + 40) < 0 )
      {
        MiUnlockPageTableCharges(48 * (*(_QWORD *)(v21 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
        if ( (*(_DWORD *)(v21 + 16) & 0x400LL) != 0 )
        {
          MiReturnCommit(v45, 1uLL, 0);
        }
      }
      goto LABEL_95;
    }
    LODWORD(v45) = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
    v37 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v37 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v37);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
    MiUpdatePfnPriority(v21, v45, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v23 = v38;
    _bittestandset64((signed __int64 *)P, v38);
LABEL_29:
    v38 = v23 + 1;
    v24 = v46 + 8;
    v46 += 8LL;
    v8 += 4096LL;
    v25 = 0;
    if ( v8 <= v7 && (v24 & 0x78) == 0 )
    {
      if ( (unsigned int)MiWorkingSetIsContended((__int64)v17, 0)
        || (unsigned int)MiPageTableLockIsContended((__int64)v17, v16) )
      {
LABEL_31:
        MiUnlockPageTable((__int64)v17, v16);
        MiUnlockWorkingSetShared((__int64)v17, v36);
        v16 = 0LL;
        MiLockWorkingSetShared((__int64)v17);
        v10 = v46;
        v18 = v36;
        goto LABEL_10;
      }
      v25 = KeShouldYieldProcessor() != 0;
    }
    v26 = !v25;
    v10 = v46;
    v18 = v36;
    v20 = 0xFFFFF6FB40000000uLL;
    v19 = 0xFFFFDE0000000000uLL;
    if ( !v26 )
    {
      goto LABEL_31;
    }
  }
  if ( *(__int64 *)(v21 + 40) < 0 )
  {
    MiUnlockPageTableCharges(48 * (*(_QWORD *)(v21 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
  }
LABEL_95:
  v31 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_62:
  if ( v16 )
  {
    MiUnlockPageTable((__int64)v17, v16);
    v16 = 0LL;
  }
  if ( v38 )
  {
    v32 = v38 - 1;
    NextVad = v38 - 1;
    v33 = (v38 << 12) + v49 - 4096;
    v34 = v38;
    while ( 1 )
    {
      if ( _bittest64((const signed __int64 *)P, v32) == 1 )
      {
        if ( v16 != ((v33 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
        {
          if ( v16 )
          {
            MiUnlockPageTable((__int64)v17, v16);
          }
          v16 = ((v33 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
          MiLockNestedPageTable((__int64)v17, v16);
        }
        MiUnlockVa((__int64)v17, v33);
        v32 = NextVad;
      }
      v35 = 0;
      if ( (v32 & 0xF) == 0 )
      {
        if ( (unsigned int)MiWorkingSetIsContended((__int64)v17, 0)
          || v16 && (unsigned int)MiPageTableLockIsContended((__int64)v17, v16) )
        {
LABEL_102:
          if ( v16 )
          {
            MiUnlockPageTable((__int64)v17, v16);
            v16 = 0LL;
          }
          MiUnlockWorkingSetShared((__int64)v17, v36);
          MiLockWorkingSetShared((__int64)v17);
          v32 = NextVad;
          goto LABEL_78;
        }
        if ( KeShouldYieldProcessor() )
        {
          v35 = 1;
        }
        v32 = NextVad;
      }
      if ( v35 )
      {
        goto LABEL_102;
      }
LABEL_78:
      v33 -= 4096LL;
      NextVad = --v32;
      if ( !--v34 )
      {
        LOBYTE(v5) = v39;
        break;
      }
    }
  }
  if ( v16 )
  {
    MiUnlockPageTable((__int64)v17, v16);
  }
  MiUnlockWorkingSetShared((__int64)v17, v36);
  Pool = P;
  v11 = v51;
LABEL_68:
  MiUnlockVadRange((__int64)Object, v49, v11, 0);
  if ( (v5 & 2) != 0 )
  {
    KiUnstackDetachProcess((__int64)v59, 0);
  }
  ObfDereferenceObjectWithTag(Object, 'mVmM');
  ExFreePoolWithTag(Pool, 0);
  return v31;
}
