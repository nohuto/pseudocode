/*
 * XREFs of PspSetPropertyHelper
 * Callers:
 *     PsSetJobProperty
 *     PsSetThreadProperty
 * Callees:
 *     PspInsertProperty
 *     PspRemoveProperty
 */

__int64 __fastcall PspSetPropertyHelper(KSPIN_LOCK *a1, __int64 a2, void *a3)
{
  if ( a3 )
  {
    return PspInsertProperty(a1, a2, a3);
  }
  else
  {
    return PspRemoveProperty(a1, a2, 0LL);
  }
}
