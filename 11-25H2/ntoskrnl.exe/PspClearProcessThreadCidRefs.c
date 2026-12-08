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

volatile signed __int64 *__fastcall PspClearProcessThreadCidRefs(struct _KTHREAD *a1, __int64 a2, ULONG_PTR a3)
{
  volatile signed __int64 *result; // rax
  volatile unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  _QWORD *v9; // rcx
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v12; // [rsp+20h] [rbp-18h]

  --a1->SpecialApcDisable;
  result = ExMapHandleToPointer((unsigned int *)PspCidTable, a2);
  v12 = 0LL;
  v6 = *result;
  *(_QWORD *)&v12 = *result & 0xFFFFFFFFFFFE0001uLL;
  *result = v12;
  v7 = PspCidTable;
  v8 = (unsigned __int16)(v6 >> 1);
  _InterlockedIncrement64(result);
  v9 = (_QWORD *)(v7 + 48);
  _InterlockedOr(v11, 0);
  if ( *v9 )
  {
    result = (volatile signed __int64 *)ExfUnblockPushLock((__int64)v9, 0LL);
  }
  if ( a1->SpecialApcDisable++ == -1 )
  {
    result = (volatile signed __int64 *)&a1->152;
    if ( *(volatile signed __int64 **)result != result )
    {
      result = (volatile signed __int64 *)KiCheckForKernelApcDelivery();
    }
  }
  if ( v8 )
  {
    return (volatile signed __int64 *)ObDereferenceObjectEx(a3, v8);
  }
  return result;
}
