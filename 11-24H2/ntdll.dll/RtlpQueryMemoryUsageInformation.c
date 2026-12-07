/*
 * XREFs of RtlpQueryMemoryUsageInformation
 * Callers:
 *     RtlQueryHeapInformation
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpQueryExtendedHeapInformation
 */

__int64 __fastcall RtlpQueryMemoryUsageInformation(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  SIZE_T v7; // rbx
  _QWORD *Heap; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rsi
  _BYTE BaseAddress[96]; // [rsp+20h] [rbp-88h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp+10h] BYREF

  Size = 0LL;
  v7 = 88LL;
  memset_thunk_772440563353939046(BaseAddress, 0, 0x58uLL);
  Heap = BaseAddress;
  if ( a2 && a3 >= 0x28 && *(_WORD *)a2 == 1 )
  {
    while ( 1 )
    {
      memset_thunk_772440563353939046(Heap, 0, v7);
      *Heap = -1LL;
      Heap[1] = a1;
      *((_DWORD *)Heap + 4) = 2;
      v10 = RtlpQueryExtendedHeapInformation((__int64)Heap, v7, &Size);
      v11 = v10;
      if ( v10 >= 0 )
      {
        break;
      }
      if ( v10 != -1073741789 )
      {
        goto LABEL_21;
      }
      if ( Heap != (_QWORD *)BaseAddress )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
      v7 = Size;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
      if ( !Heap )
      {
        v11 = -1073741670;
        goto LABEL_21;
      }
    }
    if ( a1 )
    {
      *(_OWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_QWORD *)(a2 + 16) = Heap[5];
      *(_QWORD *)(a2 + 24) = Heap[8];
      *(_QWORD *)(a2 + 32) = Heap[7];
      *(_QWORD *)(a2 + 8) = 1LL;
      if ( a4 )
      {
        *a4 = 40LL;
      }
    }
    else
    {
      v12 = *((unsigned int *)Heap + 14);
      v13 = (unsigned int)(24 * v12 + 16);
      if ( a4 )
      {
        *a4 = v13;
      }
      if ( a3 >= v13 )
      {
        *(_QWORD *)(a2 + 8) = v12;
        v14 = v12;
        v15 = Heap[8];
        if ( (_DWORD)v12 )
        {
          v16 = a2 + 16;
          do
          {
            *(_OWORD *)v16 = 0LL;
            *(_QWORD *)(v16 + 16) = 0LL;
            *(_QWORD *)v16 = *(_QWORD *)((char *)Heap + v15);
            v16 += 24LL;
            *(_QWORD *)(v16 - 16) = *(_QWORD *)((char *)Heap + v15 + 24);
            *(_QWORD *)(v16 - 8) = *(_QWORD *)((char *)Heap + v15 + 16);
            v15 = *(_QWORD *)((char *)Heap + v15 + 40);
            --v14;
          }
          while ( v14 );
        }
        v11 = 0;
      }
      else
      {
        v11 = -1073741789;
      }
    }
LABEL_21:
    if ( Heap != (_QWORD *)BaseAddress )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}
