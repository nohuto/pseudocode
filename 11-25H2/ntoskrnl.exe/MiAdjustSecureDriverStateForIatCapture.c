/*
 * XREFs of MiAdjustSecureDriverStateForIatCapture
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     KeBugCheckEx
 *     KeSetPagePrivilege
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiGetPagePrivilege
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockWorkingSetSharedAtDpc
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     VslExemptSecurePteRange
 */

__int64 __fastcall MiAdjustSecureDriverStateForIatCapture(__int64 a1, int a2)
{
  unsigned __int64 v2; // r15
  int v3; // r12d
  unsigned __int8 CurrentIrql; // r13
  bool v6; // zf
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 *ProcessorFlushList; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // r14
  int v15; // eax
  __int64 result; // rax
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 48);
  v17 = 0LL;
  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v6 = v3 == 0;
  if ( v3 )
  {
    qword_140E2DB30 = *(_QWORD *)(a1 + 48) + *(unsigned int *)(a1 + 64);
    v6 = v3 == 0;
    qword_140E2DB28 = *(_QWORD *)(a1 + 48);
  }
  VslExemptSecurePteRange(v2, *(unsigned int *)(a1 + 64), !v6);
  v7 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = 0LL;
  v9 = v7 + 8LL * ((*(_DWORD *)(a1 + 64) >> 12) + (unsigned int)((*(_DWORD *)(a1 + 64) & 0xFFF) != 0));
  v18 = v9;
  MiLockWorkingSetSharedAtDpc((__int64)&unk_140E37FC0);
  if ( v3 )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    MiInitializeTbFlushList(
      (__int64)ProcessorFlushList,
      (__int64)&unk_140E37FC0,
      *((_DWORD *)ProcessorFlushList + 3),
      0,
      1);
  }
  else
  {
    ProcessorFlushList = 0LL;
  }
  while ( v7 < v9 )
  {
    if ( v8 )
    {
      if ( (v7 & 0xFFF) != 0 )
      {
        goto LABEL_15;
      }
      if ( ProcessorFlushList )
      {
        MiFlushTbList(ProcessorFlushList, v10, v11);
      }
      MiUnlockPageTable((__int64)&unk_140E37FC0, v8);
    }
    v8 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)&unk_140E37FC0, v8);
LABEL_15:
    v13 = MI_READ_PTE_LOCK_FREE(v7);
    if ( (v13 & 1) != 0 )
    {
      v14 = (v13 >> 12) & 0xFFFFFFFFFFLL;
      if ( *(__int64 *)(48 * v14 - 0x220000000000LL + 40) < 0
        && (MiGetPagePrivilege(48 * v14 - 0x220000000000LL, 2, (unsigned __int64 *)&v17) & 1) != 0 )
      {
        if ( v3 )
        {
          MiInsertTbFlushEntry((__int64)ProcessorFlushList, v2, 1LL, 0);
        }
        else
        {
          v15 = KeSetPagePrivilege(v14, v2, &v17, 0x200u);
          if ( v15 < 0 )
          {
            KeBugCheckEx(0x1Au, 0x51510uLL, 48 * v14 - 0x220000000000LL, v15, 0LL);
          }
        }
      }
      v9 = v18;
    }
    v7 += 8LL;
    v2 += 4096LL;
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList(ProcessorFlushList, v10, v11);
  }
  if ( v8 )
  {
    MiUnlockPageTable((__int64)&unk_140E37FC0, v8);
  }
  if ( ProcessorFlushList )
  {
    MiReleaseProcessorFlushList();
  }
  LOBYTE(v10) = CurrentIrql;
  result = MiUnlockWorkingSetShared(&unk_140E37FC0, v10);
  if ( !v3 )
  {
    qword_140E2DB28 = 0LL;
    qword_140E2DB30 = 0LL;
  }
  return result;
}
