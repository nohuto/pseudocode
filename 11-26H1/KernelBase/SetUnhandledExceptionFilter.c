/*
 * XREFs of SetUnhandledExceptionFilter @ 0x1800EC840
 * Callers:
 *     <none>
 * Callees:
 *     BasepFillUEFInfo @ 0x1800ECA48 (BasepFillUEFInfo.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

LPTOP_LEVEL_EXCEPTION_FILTER __stdcall SetUnhandledExceptionFilter(LPTOP_LEVEL_EXCEPTION_FILTER lpTopLevelExceptionFilter)
{
  _OWORD *v2; // rdi
  PVOID v3; // rsi
  __int64 v4; // rdx
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int128 v7; // xmm1
  PVOID v8; // rbx
  PVOID v9; // rax
  LONG (__cdecl *v10)(_EXCEPTION_POINTERS *); // rbx
  _OWORD *Heap; // rax
  _BYTE v13[576]; // [rsp+20h] [rbp-248h] BYREF

  memset_0(v13, 0, 0x238uLL);
  if ( !lpTopLevelExceptionFilter )
    goto LABEL_2;
  if ( !(unsigned int)BasepFillUEFInfo(lpTopLevelExceptionFilter) )
  {
    lpTopLevelExceptionFilter = 0LL;
LABEL_2:
    v2 = 0LL;
    goto LABEL_3;
  }
  v2 = BasepFilterInfo;
  if ( !BasepFilterInfo )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 2883584, 0x470uLL);
    v2 = Heap;
    if ( Heap )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BasepFilterInfo, (signed __int64)Heap, 0LL) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v2 = BasepFilterInfo;
      }
    }
    else
    {
      lpTopLevelExceptionFilter = 0LL;
    }
  }
LABEL_3:
  v3 = RtlEncodePointer(lpTopLevelExceptionFilter);
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( lpTopLevelExceptionFilter )
  {
    v4 = 4LL;
    v5 = v13;
    v6 = v2;
    do
    {
      *v6 = *v5;
      v6[1] = v5[1];
      v6[2] = v5[2];
      v6[3] = v5[3];
      v6[4] = v5[4];
      v6[5] = v5[5];
      v6[6] = v5[6];
      v7 = v5[7];
      v5 += 8;
      v6[7] = v7;
      v6 += 8;
      --v4;
    }
    while ( v4 );
    *v6 = *v5;
    v6[1] = v5[1];
    v6[2] = v5[2];
    *((_QWORD *)v6 + 6) = *((_QWORD *)v5 + 6);
    if ( (v2[1] & 0x1040000) != 0 )
    {
      if ( *((_QWORD *)v2 + 4) )
        *((_QWORD *)v2 + 4) = (char *)v2 + 40;
    }
  }
  v8 = BasepCurrentTopLevelFilter;
  BasepCurrentTopLevelFilter = v3;
  RtlReleaseSRWLockExclusive(&BasepUEFLock);
  v9 = RtlDecodePointer(v8);
  v10 = (LONG (__cdecl *)(_EXCEPTION_POINTERS *))v9;
  if ( v9 )
    return (LPTOP_LEVEL_EXCEPTION_FILTER)(-(__int64)((unsigned int)BasepFillUEFInfo(v9) != 0) & (unsigned __int64)v9);
  return v10;
}
