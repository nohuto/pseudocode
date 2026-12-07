/*
 * XREFs of TxfAllocateTxfScb
 * Callers:
 *     TxfCreateTxfScb
 *     TxfSetUpNtfsPtrs
 * Callees:
 *     memmove
 *     memset
 */

_DWORD *__fastcall TxfAllocateTxfScb(__int64 a1, int a2, const void **a3)
{
  char *PoolWithTag; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rax
  _DWORD *result; // rax
  _KMUTANT *v10; // rax
  unsigned int v11; // eax
  PVOID v12; // rax
  void *v13; // rcx

  PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0xE8uLL, 'csxT');
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 0LL;
  }
  memset(PoolWithTag + 8, 0, 0xE0uLL);
  *v7 = 15206165;
  v7[1] = a2;
  if ( *(_WORD *)a3 )
  {
    *((_WORD *)v7 + 4) = *(_WORD *)a3;
    v11 = *((unsigned __int16 *)a3 + 1);
    *((_WORD *)v7 + 5) = v11;
    v12 = ExAllocatePoolWithTag(PoolType, v11, 'kfxT');
    *((_QWORD *)v7 + 2) = v12;
    if ( !v12 )
    {
LABEL_13:
      ExFreePoolWithTag(v7, 0);
      return 0LL;
    }
    memmove(v12, a3[1], *(unsigned __int16 *)a3);
  }
  if ( a2 == 128 )
  {
    v10 = (_KMUTANT *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 'lfxT');
    *((_QWORD *)v7 + 15) = v10;
    if ( v10 )
    {
      KeInitializeMutex(v10, 0);
      goto LABEL_4;
    }
    v13 = (void *)*((_QWORD *)v7 + 2);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    goto LABEL_13;
  }
LABEL_4:
  v8 = *(_QWORD *)(a1 + 32);
  if ( v8 )
  {
    *((_QWORD *)v7 + 9) = v8;
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 80LL) = v7;
  }
  *(_QWORD *)(a1 + 32) = v7;
  result = v7;
  ++v7[7];
  *((_QWORD *)v7 + 8) = a1;
  return result;
}
