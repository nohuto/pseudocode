/*
 * XREFs of PfFbBufferListAllocateTemporary
 * Callers:
 *     PfpEventHandleOutOfBuffers
 *     PfpSectInfoHandleOutOfBuffers
 * Callees:
 *     ExAllocatePool2
 *     PfFbBufferListInsertInFree
 */

__int64 __fastcall PfFbBufferListAllocateTemporary(_SLIST_ENTRY *RunRef, signed int a2)
{
  __int64 result; // rax
  _SLIST_ENTRY *Pool2; // rax

  if ( a2 + _InterlockedExchangeAdd((volatile signed __int32 *)&RunRef[7], a2) > *((_DWORD *)&RunRef[5].Next + 2) )
  {
    result = 3221225773LL;
LABEL_3:
    _InterlockedAdd((volatile signed __int32 *)&RunRef[7], -a2);
    return result;
  }
  Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(*((POOL_FLAGS *)&RunRef[4].Next + 1), a2, HIDWORD(RunRef[4].Next));
  if ( !Pool2 )
  {
    result = 3221225626LL;
    goto LABEL_3;
  }
  PfFbBufferListInsertInFree(RunRef, Pool2, a2, 1, 0);
  return 0LL;
}
