/*
 * XREFs of MiFinishLastForkPageTable
 * Callers:
 *     MiDoneWithThisPageGetAnother
 *     MiFreeForkMaps
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllocateWsle
 *     MiDecrementShareCountEx
 *     MiLockPageInline
 *     MiLockWorkingSetOptimal
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPage
 *     MiUnlockWorkingSetOptimal
 */

__int64 __fastcall MiFinishLastForkPageTable(_KPROCESS *BugCheckParameter1, __int64 a2)
{
  BOOL v4; // ebx
  _QWORD *v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned __int8 v8; // di
  __int64 result; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rbx
  ULONG_PTR ValidPte; // rbx
  unsigned __int64 v13; // rdi
  char v14[16]; // [rsp+40h] [rbp-78h] BYREF
  _OWORD v15[3]; // [rsp+50h] [rbp-68h] BYREF

  v14[0] = 0;
  memset(v15, 0, sizeof(v15));
  v4 = 1;
  v5 = (_QWORD *)(48 * a2 - 0x220000000000LL);
  v6 = v5[1] | 0x8000000000000000uLL;
  v7 = (__int64)(v6 << 25) >> 16 << 25 >> 16;
  if ( v7 >= 0xFFFFF68000000000uLL )
  {
    v4 = v7 > 0xFFFFF6FFFFFFFFFFuLL;
  }
  v8 = MiLockPageInline(48 * a2 - 0x220000000000LL);
  MiRemoveLockedPageChargeAndDecRef((__int64)v5);
  if ( !v4 )
  {
    return MiUnlockPage((__int64)v5, v8);
  }
  if ( (v5[3] & 0x3FFFFFFFFFFFFFFFuLL) <= 1 )
  {
    MiDecrementShareCountEx((unsigned __int64)v5, 0LL);
    return MiUnlockPage((__int64)v5, v8);
  }
  v10 = MiMapPageInHyperSpaceWorker(v5[5] & 0xFFFFFFFFFFLL, 0LL, 0x80000000) + 8 * ((v6 >> 3) & 0x1FF);
  v11 = *(_QWORD *)v10;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  *(_QWORD *)(((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  result = MiUnlockPage((__int64)v5, v8);
  if ( (v11 & 1) == 0 )
  {
    ValidPte = MiMakeValidPte(v6, a2, -2147483644);
    KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v15);
    v13 = MiLockWorkingSetOptimal((__int64)&BugCheckParameter1[2].ReadyListHead.Blink, v6, (unsigned __int8 *)v14);
    MiAllocateWsle((__int64)&BugCheckParameter1[2].ReadyListHead.Blink, v6, (ULONG_PTR)v5, 0, ValidPte, 0, 0LL);
    MiUnlockWorkingSetOptimal((__int64)&BugCheckParameter1[2].ReadyListHead.Blink, v13, v14[0]);
    return KiUnstackDetachProcess((__int64)v15, 0);
  }
  return result;
}
