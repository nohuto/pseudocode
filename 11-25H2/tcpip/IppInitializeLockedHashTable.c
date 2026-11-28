/*
 * XREFs of IppInitializeLockedHashTable @ 0x14013E378
 * Callers:
 *     IppInitializeMfeSet @ 0x14012C3F0 (IppInitializeMfeSet.c)
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 *     IppStartCompartmentManager @ 0x14017EC10 (IppStartCompartmentManager.c)
 * Callees:
 *     IppInitializeHashTable @ 0x14013E3B0 (IppInitializeHashTable.c)
 */

__int64 __fastcall IppInitializeLockedHashTable(__int64 a1)
{
  __int64 result; // rax

  result = IppInitializeHashTable();
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
    *(_DWORD *)(a1 + 24) = 0;
    return 0LL;
  }
  return result;
}
