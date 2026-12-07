/*
 * XREFs of MiCaptureRetpolineImportInfo
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiAllocatePool
 *     MiIsRetpolineEnabled
 *     RtlCaptureRetpolineImportRvas
 */

__int64 __fastcall MiCaptureRetpolineImportInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  _DWORD *Pool; // rbx
  __int64 v6; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  __int64 result; // rax
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  Pool = 0LL;
  v6 = *(_QWORD *)(a2 + 96);
  v12 = 0;
  v8 = *(_QWORD *)((v6 & 0xFFFFFFFFFFFFFFF8uLL) + 32);
  v10 = (unsigned __int64)MiIsTargetFullyRetpolined & -(__int64)((unsigned __int8)MiIsRetpolineEnabled(a1, a2, a3, a4) != 0);
  result = RtlCaptureRetpolineImportRvas(
             *(char **)(v9 + 48),
             *(_QWORD *)(v9 + 48),
             *(unsigned int *)(a1 + 64),
             v10,
             0LL,
             &v12);
  if ( (int)result >= 0 )
  {
    goto LABEL_2;
  }
  if ( (_DWORD)result == -1073741789 )
  {
    Pool = MiAllocatePool(0x100uLL, v12, 1767009613);
    if ( !Pool )
    {
      return 3221225495LL;
    }
    result = RtlCaptureRetpolineImportRvas(
               *(char **)(a1 + 48),
               *(_QWORD *)(a1 + 48),
               *(unsigned int *)(a1 + 64),
               v10,
               Pool,
               &v12);
    if ( (int)result >= 0 )
    {
LABEL_2:
      MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v8);
      *(_QWORD *)(*(_QWORD *)(v8 + 88) + 16LL) = Pool;
      MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v8);
      return 0LL;
    }
  }
  return result;
}
