/*
 * XREFs of ??1?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1801396B8
 * Callers:
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180139658 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>(
        _QWORD *a1)
{
  _QWORD *v1; // rbp
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // r15
  void *v5; // r12
  __int64 v6; // rsi
  __int64 v7; // r14
  PVOID ProcessHeap; // rcx
  BOOLEAN result; // al

  v1 = a1 + 10;
  v2 = a1;
  do
  {
    v3 = (_QWORD *)*v2;
    while ( v3 )
    {
      v4 = v3;
      v5 = v3;
      v3 = (_QWORD *)v3[1];
      v6 = v4[5];
      v7 = v6 + 80LL * *((unsigned __int16 *)v4 + 24);
      while ( 1 )
      {
        ProcessHeap = NtCurrentPeb()->ProcessHeap;
        if ( v6 == v7 )
          break;
        RtlFreeHeap(ProcessHeap, 0, *(PVOID *)(v6 + 64));
        *(_QWORD *)(v6 + 64) = 0LL;
        *(_QWORD *)(v6 + 72) = 0LL;
        v6 += 80LL;
      }
      RtlFreeHeap(ProcessHeap, 0, (PVOID)v4[5]);
      *((_DWORD *)v4 + 12) = 0;
      v4[5] = 0LL;
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
    *v2++ = 0LL;
  }
  while ( v2 != v1 );
  return result;
}
