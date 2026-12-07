/*
 * XREFs of MiUnlockVadCore
 * Callers:
 *     MiCheckProtoAccess
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiGetVadWakeList
 *     MiInsertVadEvent
 *     MiLocateOldestSecure
 *     MiMakeSecureExclusive
 *     MiRemoveSecureEntry
 *     MiRemoveVadEvent
 *     MiZeroFault
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiUnlockVadCore(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax

  v2 = a2;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0x7FFFFFFCu);
  if ( a2 != 17 )
  {
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v2);
  }
  return result;
}
