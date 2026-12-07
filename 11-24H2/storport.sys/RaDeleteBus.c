/*
 * XREFs of RaDeleteBus
 * Callers:
 *     DeleteNvmeAdapter
 *     RaidAdapterHack
 *     RaidDeleteAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     memset_0
 */

void *__fastcall RaDeleteBus(__int64 a1)
{
  void *result; // rax

  if ( *(_BYTE *)a1 )
  {
    (*(void (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 16));
    *(_BYTE *)a1 = 0;
    return memset_0((void *)(a1 + 8), 0, 0x40uLL);
  }
  return result;
}
