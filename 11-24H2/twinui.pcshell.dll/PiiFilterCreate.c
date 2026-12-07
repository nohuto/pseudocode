/*
 * XREFs of PiiFilterCreate
 * Callers:
 *     ?Initialize@PiiFilter@@QEAAJXZ
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z
 *     PiiFilterDelete
 */

__int64 __fastcall PiiFilterCreate(__int64 *a1)
{
  RtlNameValueArray *Heap; // rax
  __int64 v3; // rbx
  int v4; // edi
  void *v5; // r8
  HANDLE *v6; // rdi
  void *v7; // r8
  PHEAP ProcessHeap; // rcx

  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x60uLL);
  v3 = (__int64)Heap;
  if ( Heap )
  {
    RtlNameValueArray::Free(Heap);
    v5 = *(void **)(v3 + 40);
    if ( v5 )
    {
      RtlFreeHeap(*(HANDLE *)v3, 0, v5);
    }
    v6 = (HANDLE *)(v3 + 48);
    *(_OWORD *)v3 = 0LL;
    *(_OWORD *)(v3 + 16) = 0LL;
    *(_OWORD *)(v3 + 32) = 0LL;
    *(_QWORD *)v3 = NtCurrentPeb()->ProcessHeap;
    *(_QWORD *)(v3 + 32) = 16LL;
    *(_QWORD *)(v3 + 8) = 8LL;
    RtlNameValueArray::Free((RtlNameValueArray *)(v3 + 48));
    v7 = *(void **)(v3 + 88);
    if ( v7 )
    {
      RtlFreeHeap(*v6, 0, v7);
    }
    *(_OWORD *)v6 = 0LL;
    *(_OWORD *)(v3 + 64) = 0LL;
    *(_OWORD *)(v3 + 80) = 0LL;
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *(_QWORD *)(v3 + 64) = 0LL;
    *(_QWORD *)(v3 + 72) = 0LL;
    *(_QWORD *)(v3 + 88) = 0LL;
    *v6 = ProcessHeap;
    *(_QWORD *)(v3 + 80) = 16LL;
    *(_QWORD *)(v3 + 56) = 8LL;
    v4 = PiiFilterpAddProfiles((struct _PII_FILTER *)v3);
    if ( v4 < 0 || (v4 = PiiFilterpAddEnvironment((struct _PII_FILTER *)v3), v4 < 0) )
    {
      PiiFilterDelete(v3);
    }
    else
    {
      *a1 = v3;
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
