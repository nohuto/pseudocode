/*
 * XREFs of PspClearProcessThreadCidRefs
 * Callers:
 *     PspExitThread
 *     PspRundownSingleProcess
 * Callees:
 *     ExfUnblockPushLock
 *     ExMapHandleToPointer
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectEx
 */

int __fastcall PspClearProcessThreadCidRefs(struct _KTHREAD *a1, __int64 a2, ULONG_PTR a3)
{
  volatile signed __int64 *v5; // rax
  volatile unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  volatile __int64 *v9; // rcx
  signed __int32 v12[8]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v13; // [rsp+20h] [rbp-18h]

  --a1->SpecialApcDisable;
  v5 = ExMapHandleToPointer((unsigned int *)PspCidTable, a2);
  v13 = 0LL;
  v6 = *v5;
  *(_QWORD *)&v13 = *v5 & 0xFFFFFFFFFFFE0001uLL;
  *v5 = v13;
  v7 = PspCidTable;
  v8 = (unsigned __int16)(v6 >> 1);
  _InterlockedIncrement64(v5);
  v9 = (volatile __int64 *)(v7 + 48);
  _InterlockedOr(v12, 0);
  if ( *v9 )
  {
    LODWORD(v5) = ExfUnblockPushLock(v9, 0LL);
  }
  if ( a1->SpecialApcDisable++ == -1 )
  {
    v5 = (volatile signed __int64 *)&a1->152;
    if ( *(volatile signed __int64 **)v5 != v5 )
    {
      LODWORD(v5) = KiCheckForKernelApcDelivery();
    }
  }
  if ( v8 )
  {
    LODWORD(v5) = ObDereferenceObjectEx(a3, v8);
  }
  return (int)v5;
}
