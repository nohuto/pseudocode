/*
 * XREFs of NvmeFreeHostMemoryBuffer
 * Callers:
 *     NvmeControllerRemove
 *     NvmeControllerStop
 * Callees:
 *     NvmeControllerSetHostMemoryBuffer
 *     StorpFreeHostMemoryBuffer
 */

void __fastcall NvmeFreeHostMemoryBuffer(PVOID SystemArgument2)
{
  unsigned int *v2; // rdx
  size_t Size; // [rsp+30h] [rbp-18h]

  if ( *((_QWORD *)SystemArgument2 + 150) )
  {
    if ( (*((_QWORD *)SystemArgument2 + 121) & 0x8000LL) == 0 )
    {
      v2 = (unsigned int *)*((_QWORD *)SystemArgument2 + 150);
      LODWORD(Size) = v2[1];
      NvmeControllerSetHostMemoryBuffer((_SLIST_HEADER *)SystemArgument2, 1, 0, 0, *v2, v2 + 2, Size);
    }
    StorpFreeHostMemoryBuffer(*(_QWORD *)(*((_QWORD *)SystemArgument2 + 16) + 408LL) + 16LL);
    ExFreePoolWithTag(*((PVOID *)SystemArgument2 + 150), 'HNaR');
    *((_QWORD *)SystemArgument2 + 150) = 0LL;
  }
}
