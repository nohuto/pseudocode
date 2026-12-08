/*
 * XREFs of NtGetWriteWatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExSystemExceptionFilter
 *     KeShouldYieldProcessor
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     MiAllocatePool
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiGetNextPageTable
 *     MiGetProcessorFlushList
 *     MiGetVadMandatoryPageSize
 *     MiInitializeTbFlushList
 *     MiLocateLockedVadEvent
 *     MiLockWorkingSetShared
 *     MiMakePteClean
 *     MiObtainReferencedVadEx
 *     MiReleaseProcessorFlushList
 *     MiUnlockAndDereferenceVad
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     ProbeForWrite
 */

NTSTATUS NtGetWriteWatch(
        HANDLE ProcessHandle,
        ULONG Flags,
        PVOID BaseAddress,
        SIZE_T RegionSize,
        PVOID *UserAddressArray,
        PULONG_PTR EntriesInUserAddressArray,
        PULONG Granularity)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // r15
  KPROCESSOR_MODE PreviousMode; // di
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  _BYTE *Pool; // rcx
  unsigned __int64 v18; // r13
  int v19; // ebx
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // r15
  struct _LIST_ENTRY *v23; // rax
  unsigned __int64 VadMandatoryPageSize; // rax
  __int64 v25; // r8
  int v26; // r9d
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // r14
  __int64 v29; // r12
  __int64 v30; // r8
  unsigned __int64 v31; // rsi
  _KPROCESS *v32; // rsi
  int v33; // edi
  _BYTE *v34; // rbx
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // r10
  unsigned __int64 v39; // r11
  char v40; // r8
  unsigned __int64 v41; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // r10
  __int64 v45; // r11
  unsigned __int64 LeafVa; // r12
  _QWORD *v47; // rsi
  int v48; // r14d
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rdx
  unsigned __int64 *v51; // r8
  __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned int v55; // r14d
  __int64 *v56; // rax
  unsigned __int64 v57; // rsi
  __int64 *v58; // rax
  _QWORD *i; // r15
  __int64 *v60; // rax
  char v61; // [rsp+40h] [rbp-928h]
  unsigned __int64 v62; // [rsp+48h] [rbp-920h] BYREF
  __int64 *ProcessorFlushList; // [rsp+50h] [rbp-918h]
  _KPROCESS *v64; // [rsp+58h] [rbp-910h]
  ULONG v65; // [rsp+60h] [rbp-908h]
  unsigned __int64 LockedVadEvent; // [rsp+68h] [rbp-900h]
  void *Src; // [rsp+70h] [rbp-8F8h]
  unsigned int v68; // [rsp+78h] [rbp-8F0h] BYREF
  PVOID Object; // [rsp+80h] [rbp-8E8h] BYREF
  unsigned __int64 v70; // [rsp+88h] [rbp-8E0h]
  __int64 v71; // [rsp+90h] [rbp-8D8h]
  __int64 *v72; // [rsp+98h] [rbp-8D0h]
  unsigned __int64 v73; // [rsp+A0h] [rbp-8C8h]
  unsigned __int64 v74; // [rsp+A8h] [rbp-8C0h]
  unsigned __int64 v75; // [rsp+B0h] [rbp-8B8h]
  PEX_SPIN_LOCK SpinLock; // [rsp+B8h] [rbp-8B0h]
  unsigned __int64 v77; // [rsp+C0h] [rbp-8A8h]
  ULONG_PTR BugCheckParameter2; // [rsp+C8h] [rbp-8A0h]
  HANDLE v79; // [rsp+D0h] [rbp-898h]
  void *v80; // [rsp+D8h] [rbp-890h]
  PULONG_PTR v81; // [rsp+E0h] [rbp-888h]
  PULONG v82; // [rsp+E8h] [rbp-880h]
  _OWORD v83[3]; // [rsp+F0h] [rbp-878h] BYREF
  _BYTE v84[2048]; // [rsp+120h] [rbp-848h] BYREF

  v65 = Flags;
  v79 = ProcessHandle;
  v82 = Granularity;
  v81 = EntriesInUserAddressArray;
  v80 = UserAddressArray;
  Object = 0LL;
  v68 = 0;
  LODWORD(v62) = 0;
  memset(v83, 0, sizeof(v83));
  ProcessorFlushList = 0LL;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned __int64)BaseAddress > 0x7FFFFFFEFFFFLL )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
    v13 = 0x7FFFFFFF0000LL;
    if ( 0x7FFFFFFF0000LL - (__int64)BaseAddress < RegionSize )
    {
      return STATUS_INVALID_PARAMETER_4;
    }
    v14 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)EntriesInUserAddressArray < 0x7FFFFFFF0000LL )
    {
      v14 = (__int64)EntriesInUserAddressArray;
    }
    *(_QWORD *)v14 = *(_QWORD *)v14;
    v15 = *EntriesInUserAddressArray;
    v73 = v15;
    if ( !v15 )
    {
      return STATUS_INVALID_PARAMETER_5;
    }
    if ( v15 > 0x1FFFFFFFFFFFFFFFLL )
    {
      return STATUS_INVALID_PARAMETER_5;
    }
    ProbeForWrite(UserAddressArray, 8 * v15, 8u);
    if ( (unsigned __int64)Granularity < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)Granularity;
    }
    *(_DWORD *)v13 = *(_DWORD *)v13;
  }
  else
  {
    v73 = *EntriesInUserAddressArray;
  }
  Pool = v84;
  Src = v84;
  if ( v73 > 0x100 )
  {
    Pool = MiAllocatePool(0x41uLL, 8 * v73, 1665625421);
    Src = Pool;
    if ( !Pool )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v71 = 1LL;
  v18 = 0LL;
  v72 = (__int64 *)Pool;
  BugCheckParameter2 = 0LL;
  v19 = 0;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    Object = Process;
  }
  else
  {
    v33 = ObReferenceObjectByHandleWithTag(
            ProcessHandle,
            8u,
            (POBJECT_TYPE)PsProcessType,
            PreviousMode,
            'wWmM',
            &Object,
            0LL);
    LODWORD(v62) = v33;
    if ( v33 < 0 )
    {
      goto LABEL_44;
    }
  }
  v70 = 0LL;
  v20 = (unsigned __int64)BaseAddress + RegionSize - 1;
  if ( (unsigned __int64)BaseAddress > v20 )
  {
    goto LABEL_81;
  }
  if ( Process != Object )
  {
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v83);
    v19 = 1;
  }
  v64 = (_KPROCESS *)((char *)Object + 1024);
  v21 = (((unsigned __int64)BaseAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v22 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v77 = v22;
  v23 = MiObtainReferencedVadEx((unsigned __int64)BaseAddress, 0, (int *)&v62);
  if ( !v23 )
  {
    v33 = v62;
    if ( (_DWORD)v62 != -1073741664 )
    {
      goto LABEL_37;
    }
    goto LABEL_83;
  }
  BugCheckParameter2 = (ULONG_PTR)v23;
  if ( ((__int64)v23[3].Flink & 0x600000) != 0x600000
    || v20 > (((HIDWORD(v23[1].Blink) | ((unsigned __int64)BYTE1(v23[2].Flink) << 32)) << 12) | 0xFFF) )
  {
LABEL_83:
    v33 = -1073741585;
    goto LABEL_37;
  }
  VadMandatoryPageSize = MiGetVadMandatoryPageSize((__int64)v23);
  v28 = VadMandatoryPageSize;
  v71 = VadMandatoryPageSize;
  if ( VadMandatoryPageSize > 1 )
  {
    v52 = (VadMandatoryPageSize << 12) - 1;
    if ( ((unsigned __int64)BaseAddress & v52) != 0 )
    {
      v33 = -1073741583;
      goto LABEL_37;
    }
    if ( (RegionSize & v52) != 0 )
    {
LABEL_81:
      v33 = -1073741582;
      goto LABEL_37;
    }
  }
  if ( (v26 & 0xA00000) == 0xA00000 )
  {
    v29 = 16LL;
    if ( MiVadPageSizes[(v27 >> 19) & 3] != 16 )
    {
      v29 = 1LL;
    }
  }
  else
  {
    v29 = 1LL;
  }
  v74 = v29;
  LockedVadEvent = MiLocateLockedVadEvent(v25, 4);
  v31 = ((unsigned __int64)BaseAddress >> 12)
      - (*(unsigned int *)(v30 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v30 + 32) << 32));
  v62 = v31 / MiGetVadMandatoryPageSize(v30);
  v32 = v64;
  v61 = MiLockWorkingSetShared(v64);
  if ( v21 <= v22 )
  {
    SpinLock = (PEX_SPIN_LOCK)(LockedVadEvent + 8);
    do
    {
      if ( v18 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        v32 = v64;
        MiUnlockPageTable((__int64)v64, v18);
        v18 = 0LL;
      }
      if ( (unsigned int)MiWorkingSetIsContended((__int64)v32, 0) || KeShouldYieldProcessor() )
      {
        MiUnlockWorkingSetShared((__int64)v32, v61);
        MiLockWorkingSetShared(v32);
      }
      NextPageTable = MiGetNextPageTable(v21, v22, v61, 1, &v68);
      v36 = NextPageTable;
      if ( NextPageTable )
      {
        v18 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      else
      {
        v36 = v22 + 8;
      }
      v37 = ((__int64)(v36 - v21) >> 3) / v28;
      v19 |= 4u;
      ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
      v38 = v62;
      v39 = LockedVadEvent;
      v40 = v65;
      while ( v37 )
      {
        if ( _bittest64(*(const signed __int64 **)(v39 + 24), v38) == 1 )
        {
          if ( (v40 & 1) != 0 )
          {
            _bittestandreset64(*(signed __int64 **)(v39 + 24), v38);
          }
          v58 = v72;
          *v72 = (__int64)(v21 << 25) >> 16;
          v72 = v58 + 1;
          if ( ++v70 == v73 )
          {
            goto LABEL_57;
          }
        }
        v62 = ++v38;
        v21 += 8 * v28;
        --v37;
      }
      if ( v21 > v22 )
      {
LABEL_57:
        v32 = v64;
        break;
      }
      if ( v68 )
      {
        v21 = v18;
        v53 = ((v77 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v41 = 512LL;
        if ( v68 > 1 )
        {
          v54 = v68 - 1;
          do
          {
            v41 <<= 9;
            v21 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v53 = ((v53 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v54;
          }
          while ( v54 );
        }
        v18 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        for ( i = (_QWORD *)(v21 + 8);
              ((unsigned __int16)i & 0xFFF) != 0 && (unsigned __int64)i <= v53 && (*i & 0x81) == 0x81;
              ++i )
        {
          ;
        }
        v22 = (unsigned __int64)(i - 1);
      }
      else
      {
        v41 = v29;
      }
      v75 = v41 / v28;
      do
      {
        if ( v21 > v22 )
        {
          break;
        }
        LeafVa = MiGetLeafVa(v21);
        v19 &= ~2u;
        v47 = (_QWORD *)v21;
        if ( _bittest64(*(const signed __int64 **)(v45 + 24), v44) != 1 )
        {
          v48 = 0;
          while ( 1 )
          {
            LOBYTE(v42) = (*v47 & 0x42) != 0;
            if ( ((unsigned __int8)v42 & ((*v47 & 1) != 0)) != 0 )
            {
              v19 |= 2u;
              if ( (v65 & 1) == 0 )
              {
                goto LABEL_67;
              }
              v56 = ProcessorFlushList;
              if ( !ProcessorFlushList )
              {
                ProcessorFlushList = MiGetProcessorFlushList();
                MiInitializeTbFlushList(
                  (__int64)ProcessorFlushList,
                  (__int64)v64,
                  *((_DWORD *)ProcessorFlushList + 3),
                  0,
                  10);
                v56 = (__int64 *)v42;
              }
              MiMakePteClean(v42, (unsigned __int64)v47, (__int64)v56);
            }
            ++v47;
            if ( (unsigned int)++v48 >= v74 )
            {
              goto LABEL_67;
            }
          }
        }
        v19 |= 2u;
        if ( (v65 & 1) != 0 )
        {
          _bittestandreset64(*(signed __int64 **)(v45 + 24), v44);
          v55 = 0;
          do
          {
            LOBYTE(v42) = (*v47 & 0x42) != 0;
            if ( ((unsigned __int8)v42 & ((*v47 & 1) != 0)) != 0 )
            {
              v60 = ProcessorFlushList;
              if ( !ProcessorFlushList )
              {
                ProcessorFlushList = MiGetProcessorFlushList();
                MiInitializeTbFlushList(
                  (__int64)ProcessorFlushList,
                  (__int64)v64,
                  *((_DWORD *)ProcessorFlushList + 3),
                  0,
                  10);
                v60 = (__int64 *)v42;
              }
              MiMakePteClean(v42, (unsigned __int64)v47, (__int64)v60);
            }
            ++v47;
            ++v55;
          }
          while ( v55 < v74 );
LABEL_67:
          v28 = v71;
          v43 = v75;
          v44 = v62;
        }
        if ( (v19 & 2) != 0 )
        {
          v49 = 0LL;
          v50 = v70;
          v51 = (unsigned __int64 *)v72;
          while ( v49 < v43 )
          {
            *v51++ = LeafVa;
            v72 = (__int64 *)v51;
            v70 = ++v50;
            if ( v50 == v73 )
            {
              goto LABEL_57;
            }
            ++v49;
            LeafVa += v28 << 12;
          }
        }
        v62 = v43 + v44;
        v29 = v74;
        v21 += 8 * v74;
      }
      while ( (v21 & 0xFFF) != 0 );
      ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
      v19 &= ~4u;
      v21 = ((MiGetLeafVa(v21) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v22 = v77;
      v32 = v64;
    }
    while ( v21 <= v77 );
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  if ( (v19 & 4) != 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 8));
  }
  if ( v18 )
  {
    MiUnlockPageTable((__int64)v32, v18);
  }
  MiUnlockWorkingSetShared((__int64)v32, v61);
  v33 = 0;
LABEL_37:
  if ( BugCheckParameter2 )
  {
    MiUnlockAndDereferenceVad(BugCheckParameter2);
  }
  if ( (v19 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64)v83, 0);
  }
  if ( v79 != (HANDLE)-1LL )
  {
    ObfDereferenceObjectWithTag(Object, 'wWmM');
  }
  if ( !v33 )
  {
    v34 = Src;
    if ( v80 )
    {
      v57 = v70;
      memmove(v80, Src, 8 * v70);
      *v81 = v57;
    }
    *v82 = (_DWORD)v71 << 12;
    goto LABEL_45;
  }
LABEL_44:
  v34 = Src;
LABEL_45:
  if ( v34 != v84 )
  {
    ExFreePoolWithTag(v34, 0);
  }
  return v33;
}
