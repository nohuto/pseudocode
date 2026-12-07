/*
 * XREFs of ViAvlAcquireTableLockAtDpcLevel
 * Callers:
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 */

__int64 __fastcall ViAvlAcquireTableLockAtDpcLevel(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  LONG *v4; // rcx
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  v4 = (LONG *)(a1 + 128);
  if ( (*(_BYTE *)(a2 + 12) & 4) != 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(v4);
    *(_QWORD *)(a1 + 136) = CurrentThread;
  }
  else
  {
    ExAcquireSpinLockSharedAtDpcLevel(v4);
  }
  result = *(unsigned int *)(a2 + 16);
  *(_QWORD *)a2 = a1;
  *(_BYTE *)(a2 + 12) |= 2u;
  *(_DWORD *)(a2 + 16) = result ^ ((unsigned __int8)result ^ (unsigned __int8)(result + 1)) & 0xF;
  return result;
}
