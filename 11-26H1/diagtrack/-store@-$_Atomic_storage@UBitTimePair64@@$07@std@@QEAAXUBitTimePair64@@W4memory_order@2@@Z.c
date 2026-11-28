/*
 * XREFs of ?store@?$_Atomic_storage@UBitTimePair64@@$07@std@@QEAAXUBitTimePair64@@W4memory_order@2@@Z @ 0x1800C6ED8
 * Callers:
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003D9D8 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800C6B00 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Atomic_storage<BitTimePair64,8>::store(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
}
