/*
 * XREFs of FsFilterAllocateCompletionStack
 * Callers:
 *     FsFilterCtrlInit
 * Callees:
 *     ExAllocatePool2
 *     KeWaitForSingleObject
 *     memset_0
 */

__int64 __fastcall FsFilterAllocateCompletionStack(__int64 a1, char a2)
{
  _QWORD *v4; // rdi
  __int16 *v5; // rsi
  PVOID Pool2; // rbp
  __int64 result; // rax

  v4 = 0LL;
  v5 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32LL * *(unsigned __int16 *)(a1 + 72), 'gmSF');
  if ( Pool2 )
  {
    goto LABEL_2;
  }
  if ( !a2 )
  {
    if ( *(unsigned __int8 *)(a1 + 4) != 250 )
    {
      if ( *(unsigned __int8 *)(a1 + 4) == 251 )
      {
        goto LABEL_11;
      }
      if ( *(unsigned __int8 *)(a1 + 4) != 252 )
      {
        if ( *(unsigned __int8 *)(a1 + 4) == 253 )
        {
          goto LABEL_11;
        }
        if ( *(unsigned __int8 *)(a1 + 4) != 254 )
        {
          if ( *(unsigned __int8 *)(a1 + 4) != 255 )
          {
LABEL_13:
            KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
            Pool2 = v4 + 1;
            *v4 = KeGetCurrentThread();
            memset_0(v4 + 1, 0, 0x3C8uLL);
            *(_DWORD *)(a1 + 64) |= 2u;
LABEL_2:
            *(_DWORD *)(a1 + 64) |= 1u;
            result = 0LL;
            *(_QWORD *)(a1 + 80) = Pool2;
            return result;
          }
LABEL_11:
          v4 = AcquireOpsReservePool;
          v5 = &AcquireOpsEvent;
          goto LABEL_13;
        }
      }
    }
    v4 = (_QWORD *)ReleaseOpsReservePool;
    v5 = &ReleaseOpsEvent;
    goto LABEL_13;
  }
  return 3221225626LL;
}
