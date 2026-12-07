/*
 * XREFs of PfFbBufferListAllocate
 * Callers:
 *     PfTStart
 * Callees:
 *     ExAllocatePool2
 *     PfFbBufferListInsertInFree
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall PfFbBufferListAllocate(_SLIST_ENTRY *RunRef, signed int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v7; // rbp
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v9; // rsi
  char *v10; // r15
  _SLIST_ENTRY *v11; // rdi

  v3 = a2;
  if ( a2 + _InterlockedExchangeAdd((volatile signed __int32 *)&RunRef[7], a2) > *((_DWORD *)&RunRef[5].Next + 2) )
  {
    result = 3221225773LL;
LABEL_5:
    _InterlockedAdd((volatile signed __int32 *)&RunRef[7], -(int)v3);
    return result;
  }
  v7 = ((a2 - 32) / a3) & 0xFFFFFFF0;
  Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(*((POOL_FLAGS *)&RunRef[4].Next + 1), a2, HIDWORD(RunRef[4].Next));
  v9 = Pool2;
  if ( !Pool2 )
  {
    result = 3221225626LL;
    goto LABEL_5;
  }
  Pool2->Next = 0LL;
  *((_QWORD *)&Pool2->Next + 1) = 0LL;
  *((_DWORD *)&Pool2[1].Next + 3) = 0;
  LODWORD(Pool2[1].Next) = a3;
  v10 = (char *)Pool2 + v3;
  *((_DWORD *)&Pool2[1].Next + 2) = v3;
  v11 = Pool2 + 2;
  HIDWORD(Pool2[1].Next) = v7;
  while ( (char *)v11 + v7 <= v10 )
  {
    PfFbBufferListInsertInFree(RunRef, v11, v7, 0, 0);
    v11 = (_SLIST_ENTRY *)((char *)v11 + (unsigned int)v7);
  }
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)&RunRef[3], v9);
  return 0LL;
}
