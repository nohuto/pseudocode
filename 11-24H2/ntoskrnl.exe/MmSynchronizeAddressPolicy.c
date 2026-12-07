/*
 * XREFs of MmSynchronizeAddressPolicy
 * Callers:
 *     PsCreateMinimalProcess
 *     PspDisablePrimaryTokenExchange
 * Callees:
 *     MiDeleteProcessShadow
 */

void __fastcall MmSynchronizeAddressPolicy(struct _KPROCESS *a1)
{
  if ( a1 != PsInitialSystemProcess )
  {
    MiDeleteProcessShadow((__int64)a1, 1);
  }
}
