/*
 * XREFs of RtlIdnToAscii
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap
 *     RtlpNameprepAsciiRealWorker
 *     RtlpSysVolFree
 */

NTSTATUS RtlIdnToAscii(
        ULONG Flags,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  WCHAR *Heap; // rbx
  PVOID v10; // rax
  void *v11; // rdi
  NTSTATUS v12; // esi
  char v14; // [rsp+38h] [rbp-40h]
  bool v15; // [rsp+48h] [rbp-30h]

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x406uLL);
  v11 = v10;
  if ( Heap && v10 )
  {
    v12 = RtlpNameprepAsciiRealWorker(
            Flags,
            (unsigned __int64)SourceString,
            SourceStringLength,
            DestinationString,
            DestinationStringLength,
            1,
            Heap,
            v14,
            v10,
            v15);
LABEL_4:
    RtlpSysVolFree(Heap);
    goto LABEL_5;
  }
  v12 = STATUS_NO_MEMORY;
  if ( Heap )
  {
    goto LABEL_4;
  }
LABEL_5:
  if ( v11 )
  {
    RtlpSysVolFree(v11);
  }
  return v12;
}
