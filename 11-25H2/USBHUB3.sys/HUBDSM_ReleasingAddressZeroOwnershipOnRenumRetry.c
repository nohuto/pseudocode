/*
 * XREFs of HUBDSM_ReleasingAddressZeroOwnershipOnRenumRetry
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_ReleaseAddress0OwnershipFromUCX
 */

__int64 __fastcall HUBDSM_ReleasingAddressZeroOwnershipOnRenumRetry(__int64 a1)
{
  HUBUCX_ReleaseAddress0OwnershipFromUCX(*(_QWORD **)(a1 + 960));
  return 4077LL;
}
