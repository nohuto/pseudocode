/*
 * XREFs of MiGetSharedVm
 * Callers:
 *     MiCleanEmbryonicProcess
 *     MiRemoveVadCharges
 *     MmCleanProcessAddressSpace
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmInitializeHandBuiltProcess
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     <none>
 */

void *__fastcall MiGetSharedVm(__int64 a1)
{
  void *result; // rax

  result = (void *)(a1 + 192);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    return &unk_140E388C0;
  }
  return result;
}
