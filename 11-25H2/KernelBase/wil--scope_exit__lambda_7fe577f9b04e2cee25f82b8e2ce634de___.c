/*
 * XREFs of wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18013C74C
 * Callers:
 *     ?Unregister@Logging@@SAJXZ @ 0x1800A484C (-Unregister@Logging@@SAJXZ.c)
 *     WriteStateAtomValue @ 0x1800A48D0 (WriteStateAtomValue.c)
 *     ReadStateContainerValue @ 0x1800A4B00 (ReadStateContainerValue.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x1800A4DA4 (-Initialize@Logging@@CAJXZ.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62D0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(__int64 a1)
{
  *(_BYTE *)(a1 + 1) = 1;
  return a1;
}
