/*
 * XREFs of LdrpAllocateTls
 * Callers:
 *     LdrpInitializeThread
 *     LdrpInitializeTls
 * Callees:
 *     LdrpGenericExceptionFilter
 *     LdrpGetNewTlsVector
 *     LdrpLogInternal
 *     memmove
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlReleaseSRWLockShared
 */

__int64 LdrpAllocateTls()
{
  struct _TEB *v0; // rsi
  _DWORD *NewTlsVector; // rsi
  _UNKNOWN **v2; // r13
  _UNKNOWN **v3; // r14
  const void **v4; // rdi
  size_t v5; // r15
  char v6; // cl
  unsigned int v7; // r8d
  __int64 v8; // r12
  __int64 v9; // rbx
  PVOID Heap; // rax
  _QWORD *v11; // rcx
  void **p_ThreadLocalStoragePointer; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // [rsp+30h] [rbp-88h]
  __int64 v17; // [rsp+38h] [rbp-80h]
  struct _TEB *v18; // [rsp+70h] [rbp-48h]
  unsigned int SizeOfBitMap; // [rsp+C8h] [rbp+10h]

  v0 = NtCurrentTeb();
  v18 = v0;
  RtlAcquireSRWLockShared(&LdrpTlsLock);
  SizeOfBitMap = LdrpTlsBitmap.SizeOfBitMap;
  if ( LdrpTlsBitmap.SizeOfBitMap )
  {
    NewTlsVector = LdrpGetNewTlsVector(LdrpTlsBitmap.SizeOfBitMap);
    if ( NewTlsVector )
    {
      v2 = (_UNKNOWN **)LdrpTlsList;
      while ( 1 )
      {
        if ( v2 == &LdrpTlsList )
        {
          p_ThreadLocalStoragePointer = &v18->ThreadLocalStoragePointer;
          goto LABEL_12;
        }
        v3 = v2;
        v2 = (_UNKNOWN **)*v2;
        v4 = (const void **)(v3 + 2);
        v5 = v3[3] - v3[2];
        v6 = ((*((_DWORD *)v3 + 13) >> 20) & 0xF) - 1;
        if ( (*((_DWORD *)v3 + 13) & 0xF00000) == 0 )
        {
          v6 = (*((_DWORD *)v3 + 13) >> 20) & 0xF;
        }
        v7 = 1 << v6;
        if ( (unsigned int)(1 << v6) < 0x10 )
        {
          v7 = 16;
        }
        v8 = v7;
        v9 = v7 - 1;
        Heap = RtlAllocateHeap(LdrpTlsHeap, NtdllBaseTag + 786432, v9 + v5 + 1);
        if ( !Heap )
        {
          break;
        }
        v11 = (_QWORD *)(~v9 & ((unsigned __int64)Heap + v8));
        *(v11 - 1) = Heap;
        *(_QWORD *)&NewTlsVector[2 * *((unsigned int *)v3 + 16)] = v11;
        memmove(v11, *v4, v5);
        LODWORD(v17) = *((_DWORD *)v3 + 6) - (unsigned int)*v4;
        LODWORD(v16) = *((_DWORD *)v3 + 16);
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrtls.c",
          963LL,
          "LdrpAllocateTls",
          2,
          "TlsVector %p Index %d : %d bytes copied from %p to %p\n",
          (char)NewTlsVector,
          v16,
          v17,
          *v4,
          *(_QWORD *)&NewTlsVector[2 * (unsigned int)v16],
          v3 + 2,
          v3 + 8);
      }
      RtlReleaseSRWLockShared(&LdrpTlsLock);
      v14 = NewTlsVector;
      v15 = SizeOfBitMap;
      do
      {
        if ( *v14 )
        {
          RtlFreeHeap(LdrpTlsHeap, 0, *(PVOID *)(*v14 - 8LL));
        }
        ++v14;
        --v15;
      }
      while ( v15 );
      RtlFreeHeap(LdrpTlsHeap, 0, NewTlsVector - 4);
      return 3221225495LL;
    }
    else
    {
      RtlReleaseSRWLockShared(&LdrpTlsLock);
      return 3221225495LL;
    }
  }
  else
  {
    NewTlsVector = &v0->ThreadLocalStoragePointer;
    p_ThreadLocalStoragePointer = (void **)NewTlsVector;
LABEL_12:
    *p_ThreadLocalStoragePointer = NewTlsVector;
    _InterlockedIncrement(&LdrpActiveThreadCount);
    RtlReleaseSRWLockShared(&LdrpTlsLock);
    return 0LL;
  }
}
