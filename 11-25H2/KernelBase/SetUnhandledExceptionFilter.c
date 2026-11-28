/*
 * XREFs of SetUnhandledExceptionFilter @ 0x1800EA010
 * Callers:
 *     <none>
 * Callees:
 *     BasepFillUEFInfo @ 0x1800EA21C (BasepFillUEFInfo.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

LPTOP_LEVEL_EXCEPTION_FILTER __stdcall SetUnhandledExceptionFilter(LPTOP_LEVEL_EXCEPTION_FILTER lpTopLevelExceptionFilter)
{
  LPTOP_LEVEL_EXCEPTION_FILTER v1; // rdi
  _OWORD *v3; // rbx
  PVOID v4; // rsi
  __int64 v5; // rdx
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  PVOID v9; // rbx
  PVOID v10; // rax
  LONG (__cdecl *v11)(_EXCEPTION_POINTERS *); // rbx
  _OWORD *Heap; // rax
  _BYTE v14[576]; // [rsp+20h] [rbp-248h] BYREF

  v1 = lpTopLevelExceptionFilter;
  memset_0(v14, 0, 0x238uLL);
  if ( !lpTopLevelExceptionFilter )
    goto LABEL_2;
  if ( !(unsigned int)BasepFillUEFInfo(v1) )
  {
    v1 = 0LL;
LABEL_2:
    v3 = 0LL;
    goto LABEL_3;
  }
  v3 = BasepFilterInfo;
  if ( !BasepFilterInfo )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 2883584, 0x470uLL);
    v3 = Heap;
    if ( Heap )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BasepFilterInfo, (signed __int64)Heap, 0LL) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v3 = BasepFilterInfo;
      }
    }
    else
    {
      v1 = 0LL;
    }
  }
LABEL_3:
  v4 = RtlEncodePointer(v1);
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( v1 )
  {
    v5 = 4LL;
    v6 = v14;
    v7 = v3;
    do
    {
      *v7 = *v6;
      v7[1] = v6[1];
      v7[2] = v6[2];
      v7[3] = v6[3];
      v7[4] = v6[4];
      v7[5] = v6[5];
      v7[6] = v6[6];
      v7 += 8;
      v8 = v6[7];
      v6 += 8;
      *(v7 - 1) = v8;
      --v5;
    }
    while ( v5 );
    *v7 = *v6;
    v7[1] = v6[1];
    v7[2] = v6[2];
    *((_QWORD *)v7 + 6) = *((_QWORD *)v6 + 6);
    if ( (v3[1] & 0x1040000) != 0 )
    {
      if ( *((_QWORD *)v3 + 4) )
        *((_QWORD *)v3 + 4) = (char *)v3 + 40;
    }
  }
  v9 = BasepCurrentTopLevelFilter;
  BasepCurrentTopLevelFilter = v4;
  RtlReleaseSRWLockExclusive(&BasepUEFLock);
  v10 = RtlDecodePointer(v9);
  v11 = (LONG (__cdecl *)(_EXCEPTION_POINTERS *))v10;
  if ( v10 )
    return (LPTOP_LEVEL_EXCEPTION_FILTER)(-(__int64)((unsigned int)BasepFillUEFInfo(v10) != 0) & (unsigned __int64)v10);
  return v11;
}
