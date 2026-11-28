/*
 * XREFs of ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z @ 0x180153910
 * Callers:
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x180153654 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18014F6AC (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 */

char __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::reserve(__int64 a1, unsigned __int64 a2)
{
  char *Heap; // rax
  char *v5; // rdi
  unsigned __int64 i; // rbp
  _QWORD *v7; // rcx
  __int64 v8; // rdx

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 168 * a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      {
        v7 = *(_QWORD **)a1;
        v8 = 168 * i;
        *(_OWORD *)&v5[v8] = *(_OWORD *)(168 * i + *(_QWORD *)a1);
        *(_OWORD *)&v5[v8 + 16] = *(_OWORD *)&v7[21 * i + 2];
        *(_OWORD *)&v5[v8 + 32] = *(_OWORD *)&v7[21 * i + 4];
        *(_OWORD *)&v5[v8 + 48] = *(_OWORD *)&v7[21 * i + 6];
        *(_OWORD *)&v5[v8 + 64] = *(_OWORD *)&v7[21 * i + 8];
        *(_OWORD *)&v5[v8 + 80] = *(_OWORD *)&v7[21 * i + 10];
        *(_OWORD *)&v5[v8 + 96] = *(_OWORD *)&v7[21 * i + 12];
        *(_OWORD *)&v5[v8 + 112] = *(_OWORD *)&v7[21 * i + 14];
        *(_OWORD *)&v5[v8 + 128] = *(_OWORD *)&v7[21 * i + 16];
        *(_QWORD *)&v5[v8 + 144] = v7[21 * i + 18];
        *(_QWORD *)&v5[v8 + 152] = v7[21 * i + 19];
        *(_QWORD *)&v5[v8 + 160] = v7[21 * i + 20];
        v7[(unsigned __int64)v8 / 8 + 19] = 0LL;
        v7[(unsigned __int64)v8 / 8 + 20] = 0LL;
        wil::StoredFailureInfo::`scalar deleting destructor'((PVOID *)(168 * i + *(_QWORD *)a1));
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
