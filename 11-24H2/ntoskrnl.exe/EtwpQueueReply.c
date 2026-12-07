/*
 * XREFs of EtwpQueueReply
 * Callers:
 *     EtwpSendNoReplyReply
 *     EtwpSendReplyDataBlock
 * Callees:
 *     EtwpAllocDataBlock
 *     EtwpUnreferenceDataBlock
 *     ExAllocatePool2
 *     KiInsertQueue
 */

__int64 __fastcall EtwpQueueReply(__int64 a1, unsigned int *a2)
{
  int v3; // edi
  __int64 *Pool2; // rax
  volatile signed __int32 *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v3 = EtwpAllocDataBlock(a2[1], a2, &v6);
  if ( v3 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
  }
  else
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rwtE');
    if ( Pool2 )
    {
      Pool2[2] = (__int64)v6;
      KiInsertQueue(a1, Pool2, 0, 0);
    }
    else
    {
      v3 = -1073741801;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      EtwpUnreferenceDataBlock(v6);
    }
  }
  return (unsigned int)v3;
}
