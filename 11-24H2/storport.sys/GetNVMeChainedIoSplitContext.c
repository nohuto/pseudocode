/*
 * XREFs of GetNVMeChainedIoSplitContext
 * Callers:
 *     NvmeSplitIoParallel
 * Callees:
 *     AllocateNewNVMeIoSplitContext
 *     FreeNVMeChainedIoSplitContext
 */

__int64 __fastcall GetNVMeChainedIoSplitContext(__int64 a1, ULONG a2, int a3)
{
  int v4; // edi
  __int64 v5; // rbx
  _QWORD *v8; // r14
  __int64 v9; // r12
  _QWORD *NewNVMeIoSplitContext; // rax

  v4 = 0;
  v5 = 0LL;
  v8 = 0LL;
  v9 = 8LL * a2;
  while ( 1 )
  {
    NewNVMeIoSplitContext = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(a1 + 888) + v9));
    if ( !NewNVMeIoSplitContext )
    {
      NewNVMeIoSplitContext = AllocateNewNVMeIoSplitContext(a1, a2);
      if ( !NewNVMeIoSplitContext )
      {
        break;
      }
    }
    if ( v5 )
    {
      v8[12] = NewNVMeIoSplitContext;
    }
    else
    {
      v5 = (__int64)NewNVMeIoSplitContext;
    }
    ++v4;
    v8 = NewNVMeIoSplitContext;
    if ( v4 == a3 )
    {
      NewNVMeIoSplitContext[12] = 0LL;
      return v5;
    }
  }
  FreeNVMeChainedIoSplitContext(a1, a2, v5, 0LL);
  return 0LL;
}
