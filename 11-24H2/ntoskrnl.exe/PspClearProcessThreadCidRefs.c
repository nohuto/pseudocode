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

int __fastcall PspClearProcessThreadCidRefs(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  volatile unsigned __int64 v8; // rdx
  volatile unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  volatile __int64 *v12; // rcx
  signed __int32 v15[8]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v16; // [rsp+20h] [rbp-18h]

  --*(_WORD *)(a1 + 486);
  v5 = ExMapHandleToPointer((unsigned int *)PspCidTable, a2);
  v16 = 0LL;
  v8 = *v5;
  *(_QWORD *)&v16 = *v5 & 0xFFFFFFFFFFFE0001uLL;
  v9 = v8 >> 1;
  *v5 = v16;
  v10 = PspCidTable;
  v11 = (unsigned __int16)v9;
  _InterlockedIncrement64(v5);
  v12 = (volatile __int64 *)(v10 + 48);
  _InterlockedOr(v15, 0);
  if ( *v12 )
  {
    LODWORD(v5) = ExfUnblockPushLock(v12, 0LL);
  }
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    v5 = (__int64 *)(a1 + 152);
    if ( (__int64 *)*v5 != v5 )
    {
      LODWORD(v5) = KiCheckForKernelApcDelivery(v12, v9, v6, v7);
    }
  }
  if ( v11 )
  {
    LODWORD(v5) = ObDereferenceObjectEx(a3, v11);
  }
  return (int)v5;
}
