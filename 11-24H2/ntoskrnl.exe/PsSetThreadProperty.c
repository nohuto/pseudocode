/*
 * XREFs of PsSetThreadProperty
 * Callers:
 *     <none>
 * Callees:
 *     PspSetPropertyHelper
 *     PspValidateThread
 */

__int64 __fastcall PsSetThreadProperty(_KTHREAD *a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  void *v3; // r9
  __int64 v4; // r10

  result = PspValidateThread(a1);
  if ( (int)result >= 0 )
  {
    return PspSetPropertyHelper((KSPIN_LOCK *)(v2 + 1624), v4, v3);
  }
  return result;
}
