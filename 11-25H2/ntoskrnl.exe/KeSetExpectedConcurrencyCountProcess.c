/*
 * XREFs of KeSetExpectedConcurrencyCountProcess
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ?KiInitializeProcessConcurrencyCount@@YAXPEAT_KI_PROCESS_CONCURRENCY_COUNT@@K@Z
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     __security_check_cookie
 *     KiAcquireProcessLockExclusive
 *     KiReleaseProcessLockExclusive
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 */

__int64 __fastcall KeSetExpectedConcurrencyCountProcess(struct _KPROCESS *BugCheckParameter1, unsigned int a2)
{
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rbx
  __int64 v4; // rdx
  __int64 result; // rax
  unsigned __int8 v6; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int8 v7[3]; // [rsp+31h] [rbp-3Fh] BYREF
  union _KI_PROCESS_CONCURRENCY_COUNT v8; // [rsp+34h] [rbp-3Ch] BYREF
  _OWORD v9[3]; // [rsp+38h] [rbp-38h] BYREF

  v8.AllFields = 0;
  v7[0] = 0;
  v6 = 0;
  KiInitializeProcessConcurrencyCount(&v8, a2);
  IdealProcessorAssignmentBlock = BugCheckParameter1->IdealProcessorAssignmentBlock;
  KiAcquireProcessLockExclusive((__int64)BugCheckParameter1, v7);
  KiSetProcessConcurrencyCount(BugCheckParameter1, v8, &v6);
  LOBYTE(v4) = v7[0];
  IdealProcessorAssignmentBlock->AssignmentFlags.AllFlags |= 1u;
  result = KiReleaseProcessLockExclusive((__int64)BugCheckParameter1, v4);
  if ( v6 )
  {
    memset(v9, 0, sizeof(v9));
    KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v9);
    v6 = 0;
    MmAdjustWorkingSetSizeEx(0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFFFFFFFFFuLL, 0, 0, 0, &v6);
    return KiUnstackDetachProcess((__int64)v9, 0);
  }
  return result;
}
