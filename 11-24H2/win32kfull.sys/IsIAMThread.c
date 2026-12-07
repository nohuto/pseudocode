/*
 * XREFs of IsIAMThread
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     IsAdaptiveQueueDetachExempted
 *     NtUserSetActivationFilter
 * Callees:
 *     <none>
 */

char __fastcall IsIAMThread(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 496);
  result = 0;
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 5432) == a1 )
    {
      return 1;
    }
  }
  return result;
}
