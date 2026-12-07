/*
 * XREFs of MiFreeLargePageView
 * Callers:
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiReleaseVadEventBlocks
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiReturnFullProcessCommitment
 *     ObfDereferenceObjectWithTag
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

signed __int64 __fastcall MiFreeLargePageView(unsigned __int64 a1, __int64 a2, __int64 a3, char a4)
{
  signed __int64 result; // rax
  unsigned __int64 v7; // rsi
  struct _KTHREAD *CurrentThread; // r14
  int v9; // ebp
  void *v10; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (signed __int64)&retaddr;
  v7 = *(unsigned int *)(a2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32);
  if ( !v7 )
  {
    goto LABEL_8;
  }
  CurrentThread = KeGetCurrentThread();
  result = -(__int64)v7;
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 1392), -(__int64)v7);
  if ( !a3 || !*(_QWORD *)(a3 + 24) )
  {
    v9 = a4 & 1;
    if ( (a4 & 1) == 0 )
    {
      LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
    }
    result = MiReturnFullProcessCommitment(a1, v7);
    if ( !v9 )
    {
      result = (signed __int64)UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
    }
LABEL_8:
    if ( !a3 )
    {
      return result;
    }
  }
  v10 = *(void **)(a3 + 24);
  if ( v10 )
  {
    result = ObfDereferenceObjectWithTag(v10, 'tlfD');
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  return result;
}
