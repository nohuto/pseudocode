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

volatile signed __int64 *__fastcall PspClearProcessThreadCidRefs(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  volatile signed __int64 *result; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  volatile unsigned __int64 v8; // rdx
  volatile unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  _QWORD *v12; // rcx
  signed __int32 v14[8]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v15; // [rsp+20h] [rbp-18h]

  --*(_WORD *)(a1 + 486);
  result = ExMapHandleToPointer((unsigned int *)PspCidTable, a2);
  v15 = 0LL;
  v8 = *result;
  *(_QWORD *)&v15 = *result & 0xFFFFFFFFFFFE0001uLL;
  v9 = v8 >> 1;
  *result = v15;
  v10 = PspCidTable;
  v11 = (unsigned __int16)v9;
  _InterlockedIncrement64(result);
  v12 = (_QWORD *)(v10 + 48);
  _InterlockedOr(v14, 0);
  if ( *v12 )
  {
    result = (volatile signed __int64 *)ExfUnblockPushLock((__int64)v12, 0LL);
  }
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    result = (volatile signed __int64 *)(a1 + 152);
    if ( *(volatile signed __int64 **)result != result )
    {
      result = (volatile signed __int64 *)KiCheckForKernelApcDelivery(v12, v9, v6, v7);
    }
  }
  if ( v11 )
  {
    return (volatile signed __int64 *)ObDereferenceObjectEx(a3, v11);
  }
  return result;
}
