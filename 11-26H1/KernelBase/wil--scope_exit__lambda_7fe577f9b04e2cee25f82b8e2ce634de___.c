/*
 * XREFs of wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18014588C
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     WriteStateAtomValue @ 0x180072780 (WriteStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180073C10 (ReadStateContainerValue.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180073EF4 (-Initialize@Logging@@CAJXZ.c)
 *     ?Unregister@Logging@@SAJXZ @ 0x180074C64 (-Unregister@Logging@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(__int64 a1)
{
  *(_BYTE *)(a1 + 1) = 1;
  return a1;
}
