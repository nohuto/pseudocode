/*
 * XREFs of MiDeleteFinalPageTables
 * Callers:
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     KeBugCheckEx
 *     KeFlushProcessTb
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_ADDRESS_SPACE
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteProcessShadow
 *     MiDeleteTopLevelPage
 *     MiDeleteVadBitmap
 *     MiDeleteVirtualAddresses
 *     MiReleaseSpinLockExclusive
 *     PsUnlinkProcessFromSession
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiDeleteFinalPageTables(_KPROCESS *BugCheckParameter2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rdi
  struct _KTHREAD *CurrentThread; // r15
  __int64 v5; // rdx
  __int64 v6; // r8
  int i; // r14d
  unsigned __int64 v8; // rsi
  KIRQL v9; // al
  struct _LIST_ENTRY *Flink; // r9
  struct _LIST_ENTRY *Blink; // r8
  __int64 v12; // rcx
  bool v13; // zf
  __int64 result; // rax
  _OWORD v15[3]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h]
  _OWORD v17[3]; // [rsp+68h] [rbp-1h] BYREF

  v16 = 0LL;
  v2 = BugCheckParameter2->DirectoryTableBase >> 12;
  memset(v17, 0, sizeof(v17));
  v3 = 48 * v2;
  memset(v15, 0, sizeof(v15));
  CurrentThread = KeGetCurrentThread();
  KiStackAttachProcess(BugCheckParameter2, 0, (__int64)v17);
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      v8 = qword_140E2DBF8;
      if ( !qword_140E2DBF8 )
      {
        continue;
      }
    }
    else
    {
      v8 = 2147352576LL;
    }
    if ( MI_READ_PTE_LOCK_FREE(8 * ((v8 >> 39) & 0x1FF) - 0x90482413000LL) )
    {
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)BugCheckParameter2);
      MiDeleteVirtualAddresses(v8, v8, 0, (__int64)v15);
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)BugCheckParameter2);
    }
  }
  MiDeleteVadBitmap(BugCheckParameter2, v5, v6);
  if ( (*(_QWORD *)(v3 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL) != 2 )
  {
    KeBugCheckEx(
      0x1Au,
      0x3453uLL,
      (ULONG_PTR)BugCheckParameter2,
      0xAAAAAAAAAAAAAAABuLL * (v3 >> 4),
      *(_QWORD *)(v3 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL);
  }
  MiDeleteProcessShadow((__int64)BugCheckParameter2, 1);
  KiUnstackDetachProcess((__int64)v17, 0);
  _interlockedbittestandset((volatile signed __int32 *)&BugCheckParameter2->136, 0xBu);
  PsUnlinkProcessFromSession((__int64)BugCheckParameter2);
  v9 = ExAcquireSpinLockExclusive(&dword_140E37540);
  Flink = BugCheckParameter2[2].CpuPartitionList.Flink;
  if ( Flink->Blink != &BugCheckParameter2[2].CpuPartitionList
    || (Blink = BugCheckParameter2[2].CpuPartitionList.Blink, Blink->Flink != &BugCheckParameter2[2].CpuPartitionList) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  MiReleaseSpinLockExclusive(&dword_140E37540, v9);
  KeFlushProcessTb(BugCheckParameter2->DirectoryTableBase);
  v13 = (unsigned int)MiDeleteTopLevelPage(v12, BugCheckParameter2->DirectoryTableBase >> 12) == 3;
  result = *((_QWORD *)&v15[0] + 1);
  if ( v13 )
  {
    return *((_QWORD *)&v15[0] + 1) + 1LL;
  }
  return result;
}
