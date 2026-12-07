/*
 * XREFs of MiCopyPagesIntoEnclave
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAddEnclavePage
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset_0
 *     MiAllocatePool
 *     MiCountCommittedPages
 *     MiCreatePteCopyList
 *     MiGetPageForEnclave
 *     MiGetPteAddress
 *     MiGetPteFromCopyList
 *     MiGetVmPartition
 *     MiInitializeEnclavePfn
 *     MiMakeProtectionMask
 *     MiMakeValidPte
 *     MiReleasePteCopyList
 *     MiReturnEnclavePage
 *     MiWriteEnclavePte
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmUnlockPages
 */

__int64 __fastcall MiCopyPagesIntoEnclave(
        _KPROCESS *BugCheckParameter1,
        __int64 a2,
        char a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  char *Pool; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int ProtectionMask; // eax
  char v16; // r8
  int v17; // r13d
  char v18; // cl
  char v19; // cl
  char v20; // r8
  __int64 v21; // rbx
  unsigned int v22; // edi
  unsigned __int64 v23; // rdx
  unsigned __int64 PteAddress; // rbx
  unsigned __int64 v25; // r15
  __int64 v26; // r9
  unsigned int v27; // r12d
  char v28; // al
  __int64 v29; // rbx
  size_t v30; // rbx
  char *v31; // r15
  char *v33; // r15
  __int64 PageForEnclave; // rax
  ULONG_PTR v35; // r12
  unsigned __int64 PteFromCopyList; // rbx
  ULONG_PTR ValidPte; // rax
  __int64 v39; // [rsp+38h] [rbp-1D0h]
  unsigned int v40; // [rsp+40h] [rbp-1C8h]
  unsigned __int64 v41; // [rsp+48h] [rbp-1C0h]
  char v42; // [rsp+58h] [rbp-1B0h]
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-1A0h]
  __int64 VmPartition; // [rsp+88h] [rbp-180h]
  __int64 v47; // [rsp+A0h] [rbp-168h]
  unsigned __int64 v48; // [rsp+A8h] [rbp-160h]
  __int128 v49; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-148h]
  ULONG_PTR v51; // [rsp+C8h] [rbp-140h]
  _OWORD v52[3]; // [rsp+D0h] [rbp-138h] BYREF
  struct _MDL MemoryDescriptorList; // [rsp+100h] [rbp-108h] BYREF

  v41 = a4;
  v39 = a5;
  memset(v52, 0, sizeof(v52));
  v49 = 0LL;
  v50 = 0LL;
  memset_0(&MemoryDescriptorList, 0, 0xB8uLL);
  Pool = 0LL;
  v13 = (a7 >> 31) & 8;
  v14 = (a7 >> 31) & 8 | 0x10u;
  if ( (a7 & 0x20000000) == 0 )
  {
    v14 = (unsigned int)v13;
  }
  ProtectionMask = MiMakeProtectionMask(a7 & 0x5FFFFFFF, v13, v14);
  v17 = ProtectionMask;
  if ( (ProtectionMask & 7) == 0 || ProtectionMask > 7 || (ProtectionMask & 5) == 5 )
  {
    return 3221225541LL;
  }
  if ( (ProtectionMask & 2) != 0 )
  {
    if ( ((__int64)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink & 0x100) != 0
      && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x40000) == 0 )
    {
      return 3221227012LL;
    }
    v16 |= 4u;
  }
  v18 = v16 | 2;
  if ( (ProtectionMask & 4) == 0 )
  {
    v18 = v16;
  }
  v19 = v18 | 1;
  v20 = v19 | 0x40;
  if ( (*(_BYTE *)(a2 + 64) & 2) == 0 )
  {
    v20 = v19;
  }
  v42 = v20;
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    v17 = ProtectionMask & 2 | 4;
  }
  KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v52);
  v21 = MiCountCommittedPages(a4, a4 + a6 - 1, a2, (__int64)&BugCheckParameter1[2].ReadyListHead.Blink);
  v22 = v21 != 0 ? 0xC0000018 : 0;
  KiUnstackDetachProcess((__int64)v52, 0);
  if ( v21 )
  {
    return v22;
  }
  PteAddress = MiGetPteAddress(v41, (a6 >> 12) + ((a6 & 0xFFF) != 0));
  BugCheckParameter2 = PteAddress;
  v25 = PteAddress + 8 * (v23 - 1);
  v48 = v25;
  if ( v23 > 0x14 )
  {
    LODWORD(v23) = 20;
  }
  MiCreatePteCopyList(v23 + 1, (__int64)&v49);
  if ( DWORD1(v49) )
  {
    if ( (a5 & 0xFFF) == 0 || (Pool = (char *)MiAllocatePool(0x100uLL, 0x10000uLL, 1145400653)) != 0LL )
    {
      VmPartition = MiGetVmPartition((__int64)&BugCheckParameter1[2].ReadyListHead.Blink);
      v22 = 0;
      *a8 = 0LL;
      v47 = (__int64)(*(_QWORD *)(a2 + 80) << 25) >> 16;
      while ( 1 )
      {
        if ( PteAddress > v25 )
        {
          goto LABEL_29;
        }
        v27 = 16;
        if ( (unsigned __int64)((__int64)(v25 - PteAddress + 8) >> 3) < 0x10 )
        {
          v27 = (__int64)(v25 - PteAddress + 8) >> 3;
        }
        v40 = v27;
        v28 = a3;
        if ( a3 == 1 )
        {
          v29 = v27;
          if ( v27 )
          {
            v28 = 1;
          }
        }
        else
        {
          v29 = v27;
        }
        if ( Pool )
        {
          v30 = v29 << 12;
          memmove(Pool, (const void *)v26, v30);
          v31 = Pool;
        }
        else
        {
          v30 = v29 << 12;
          if ( v28 != 1 )
          {
            v31 = (char *)v26;
            goto LABEL_38;
          }
          MemoryDescriptorList.Next = 0LL;
          MemoryDescriptorList.Size = 8 * (((v30 + (v26 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList.MdlFlags = 0;
          MemoryDescriptorList.StartVa = (PVOID)(v26 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList.ByteOffset = v26 & 0xFFF;
          MemoryDescriptorList.ByteCount = v30;
          MmProbeAndLockPages(&MemoryDescriptorList, 0, IoReadAccess);
          v31 = (char *)MmMapLockedPagesSpecifyCache(&MemoryDescriptorList, 0, MmCached, 0LL, 0, 0xC0000000);
          if ( !v31 )
          {
            break;
          }
        }
        v26 = v39;
LABEL_38:
        v39 = v30 + v26;
        KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v52);
        v33 = &v31[-v41];
        while ( v27 )
        {
          PageForEnclave = MiGetPageForEnclave(a2, VmPartition);
          v35 = PageForEnclave;
          if ( PageForEnclave == -1 )
          {
            v22 = -1073741801;
            break;
          }
          PteFromCopyList = MiGetPteFromCopyList((unsigned int *)&v49, PageForEnclave, -1LL);
          v22 = KeAddEnclavePage(v47, (__int64)&v33[v41], (__int64)(PteFromCopyList << 25) >> 16, v41, v42, a9);
          v51 = CLFS_LSN_NULL_EXT;
          *(_QWORD *)PteFromCopyList = CLFS_LSN_NULL_EXT;
          if ( (v22 & 0x80000000) != 0 )
          {
            MiReturnEnclavePage(v35);
            break;
          }
          MiInitializeEnclavePfn(v35, BugCheckParameter2, v17, 0);
          ValidPte = MiMakeValidPte(BugCheckParameter2, v35, v17 | 0x80000000);
          MiWriteEnclavePte(BugCheckParameter2, ValidPte, a2, 0, 1);
          v41 += 4096LL;
          BugCheckParameter2 += 8LL;
          v27 = --v40;
          *a8 += 4096LL;
        }
        if ( (MemoryDescriptorList.MdlFlags & 2) != 0 )
        {
          MmUnlockPages(&MemoryDescriptorList);
        }
        KiUnstackDetachProcess((__int64)v52, 0);
        v26 = v39;
        PteAddress = BugCheckParameter2;
        v25 = v48;
      }
    }
    v22 = -1073741670;
LABEL_29:
    if ( (MemoryDescriptorList.MdlFlags & 2) != 0 )
    {
      MmUnlockPages(&MemoryDescriptorList);
    }
    if ( Pool )
    {
      ExFreePoolWithTag(Pool, 0);
    }
    MiReleasePteCopyList((__int64)&v49);
    return v22;
  }
  return 3221225626LL;
}
