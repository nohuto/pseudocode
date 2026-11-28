/*
 * XREFs of TxfPTRDORCheckBufferSize @ 0x140055558
 * Callers:
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1401159D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 */

void __fastcall TxfPTRDORCheckBufferSize(unsigned __int16 *a1, unsigned __int16 a2)
{
  PVOID PoolWithTag; // rax
  const void *v5; // rdx
  PVOID v6; // rsi

  if ( a2 > a1[1] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a2, 0x31667854u);
    v5 = (const void *)*((_QWORD *)a1 + 1);
    v6 = PoolWithTag;
    if ( v5 )
    {
      memmove(PoolWithTag, v5, *a1);
      ExFreePoolWithTag(*((PVOID *)a1 + 1), 0);
    }
    *((_QWORD *)a1 + 1) = v6;
    a1[1] = a2;
  }
}
