/*
 * XREFs of _lambda_f1f6d84ea38e72df7a2763ab08d53b20_::_lambda_f1f6d84ea38e72df7a2763ab08d53b20_
 * Callers:
 *     ?ScheduleDisplayConfigurationChange@TabTipAdapter@KeyboardHosting@@AEAAJ_N0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_f1f6d84ea38e72df7a2763ab08d53b20_::_lambda_f1f6d84ea38e72df7a2763ab08d53b20_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rcx

  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  a1[1] = *a3;
  return a1;
}
