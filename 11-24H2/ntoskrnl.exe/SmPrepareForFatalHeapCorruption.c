/*
 * XREFs of SmPrepareForFatalHeapCorruption
 * Callers:
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     SmHpBufferProtectEx
 *     SmHpBufferUpdateFullness
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 *     SmHpChunkHeapProtect
 *     SmHpChunkUnprotect
 *     SmHpUnprotectListNeighbors
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeRegisterBugCheckReasonCallback
 *     memmove
 *     MmGetPhysicalAddress
 */

__int64 __fastcall SmPrepareForFatalHeapCorruption(
        void *Src,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        LONGLONG *a5)
{
  __int64 v5; // rbp
  __int64 v7; // r15
  _KBUGCHECK_REASON_CALLBACK_RECORD *Pool2; // rax
  unsigned int v9; // ebx
  _KBUGCHECK_REASON_CALLBACK_RECORD *v10; // rdi
  _QWORD *v11; // rcx

  v5 = a4;
  v7 = a3;
  *a5 = MmGetPhysicalAddress(Src).QuadPart / 4096;
  Pool2 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1060uLL, 'Pbms');
  v9 = 0;
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2->State = 0;
    v11 = (_QWORD *)(((unsigned __int64)&Pool2[1].Entry.Flink + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    *v11 = 1LL;
    v11[6] = 0LL;
    v11[5] = *a5;
    v11[1] = Src;
    v11[2] = 4096LL;
    v11[4] = v5;
    v11[3] = v7;
    memmove(v11 + 6, Src, 0x1000uLL);
    if ( !KeRegisterBugCheckReasonCallback(
            v10,
            SmFatalHeapCorruptionDumpCallback,
            KbCallbackSecondaryDumpData,
            (PUCHAR)"nt!store memory compression") )
    {
      v9 = -1073741670;
      ExFreePoolWithTag(v10, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
