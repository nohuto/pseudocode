/*
 * XREFs of AlpcpFreeMessageFunction
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     AlpcpDereferenceBlobEx
 *     AlpcpUnlockBlob
 *     AlpcpUnlockMessage
 *     ExFreeToPagedLookasideList
 *     FsRtlUninitializeBaseMcb
 * Callees:
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExMapHandleToPointerEx
 *     KiLeaveCriticalRegionUnsafe
 */

void __fastcall AlpcpFreeMessageFunction(_DWORD *P)
{
  unsigned int v2; // ebx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int *v4; // rdi
  unsigned int v5; // ebx
  __int64 *v6; // rax

  v2 = P[78] & 0x7FFFFFFF;
  if ( v2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( (v2 & 0xFC000000) != 0 )
    {
      v4 = 0LL;
      if ( AlpcpSecondaryMessageTables )
      {
        v4 = *(unsigned int **)(AlpcpSecondaryMessageTables + 8 * ((unsigned __int64)v2 >> 26));
      }
    }
    else
    {
      v4 = (unsigned int *)AlpcMessageTable;
    }
    v5 = v2 & 0x3FFFFFF;
    v6 = ExMapHandleToPointerEx(v4, v5, KeGetCurrentThread()->PreviousMode);
    ExDestroyHandle((__int64)v4, v5, v6);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  ExFreePoolWithTag(P, 0);
}
