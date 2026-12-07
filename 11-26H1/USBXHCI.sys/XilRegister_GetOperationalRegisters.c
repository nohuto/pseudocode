/*
 * XREFs of XilRegister_GetOperationalRegisters
 * Callers:
 *     RootHub_PrepareHardware
 * Callees:
 *     <none>
 */

__int64 __fastcall XilRegister_GetOperationalRegisters(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}
