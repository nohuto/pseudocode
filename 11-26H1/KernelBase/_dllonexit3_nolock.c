/*
 * XREFs of _dllonexit3_nolock @ 0x180073FEC
 * Callers:
 *     _onexit @ 0x1800732D0 (_onexit.c)
 *     __dllonexit3 @ 0x180073F90 (__dllonexit3.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall dllonexit3_nolock(PVOID Pointer, __int64 a2)
{
  unsigned int v2; // eax
  char *Heap; // rax
  char *v7; // rdi
  PVOID v8; // r14
  SIZE_T v9; // rax
  SIZE_T v10; // rbp
  __int64 v11; // rcx
  char *v12; // rax
  PVOID v13; // rax

  v2 = *(_DWORD *)(a2 + 48);
  if ( v2 < 4 )
  {
    if ( v2 )
    {
      v7 = (char *)RtlDecodePointer(*(PVOID *)(a2 + 8));
    }
    else
    {
      v7 = (char *)(a2 + 16);
      *(_QWORD *)a2 = RtlEncodePointer((PVOID)(a2 + 16));
    }
    ++*(_DWORD *)(a2 + 48);
    goto LABEL_8;
  }
  if ( v2 == 4 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( !Heap )
      return 0LL;
    v7 = Heap + 32;
    *(_OWORD *)Heap = *(_OWORD *)(a2 + 16);
    *((_OWORD *)Heap + 1) = *(_OWORD *)(a2 + 32);
    v13 = RtlEncodePointer(Heap);
    ++*(_DWORD *)(a2 + 48);
    goto LABEL_16;
  }
  v8 = RtlDecodePointer(*(PVOID *)a2);
  v7 = (char *)RtlDecodePointer(*(PVOID *)(a2 + 8));
  v9 = RtlSizeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  v10 = v9;
  if ( v9 <= v7 - (_BYTE *)v8 )
  {
    v11 = 256LL;
    if ( v9 < 0x100 )
      v11 = v9;
    v12 = (char *)RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v8, v11 + v9);
    if ( !v12 )
    {
      v12 = (char *)RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v8, v10 + 32);
      if ( !v12 )
        return 0LL;
    }
    v7 = &v12[(v7 - (_BYTE *)v8) & 0xFFFFFFFFFFFFFFF8uLL];
    v13 = RtlEncodePointer(v12);
LABEL_16:
    *(_QWORD *)a2 = v13;
  }
LABEL_8:
  *(_QWORD *)v7 = RtlEncodePointer(Pointer);
  *(_QWORD *)(a2 + 8) = RtlEncodePointer(v7 + 8);
  return Pointer;
}
