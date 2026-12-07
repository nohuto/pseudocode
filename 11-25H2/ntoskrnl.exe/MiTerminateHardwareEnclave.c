/*
 * XREFs of MiTerminateHardwareEnclave
 * Callers:
 *     MiDeleteEnclavePages
 *     MiTerminateEnclave
 * Callees:
 *     MiDecommitHardwareEnclavePages
 *     MiGetPteAddress
 */

unsigned __int64 __fastcall MiTerminateHardwareEnclave(__int64 a1, __int64 a2)
{
  __int64 PteAddress; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  ULONG_PTR v6; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // r9
  __int64 v9; // r10
  unsigned __int64 result; // rax

  PteAddress = MiGetPteAddress(((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) << 12) | 0xFFF);
  v6 = MiGetPteAddress(
         (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)) << 12,
         v4,
         v5,
         PteAddress);
  result = MiDecommitHardwareEnclavePages(v9, v7, v6, v8, 1);
  *(_DWORD *)(a2 + 64) |= 8u;
  return result;
}
