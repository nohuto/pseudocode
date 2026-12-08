/*
 * XREFs of _lambda_e4b92a2b4b7e406d02fb32c196bd621b_::_lambda_e4b92a2b4b7e406d02fb32c196bd621b_
 * Callers:
 *     ?RegisterForShellReadyNotifications@AtmosCheck@@AEAAJXZ
 *     ?RegisterForUserWatcherNotifications@AtmosCheck@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall lambda_e4b92a2b4b7e406d02fb32c196bd621b_::_lambda_e4b92a2b4b7e406d02fb32c196bd621b_(
        HSTRING_HEADER *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rcx

  v5 = *a2;
  a1->Reserved.Reserved1 = (PVOID)*a2;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  *(_QWORD *)&a1->Reserved.Reserved2[8] = a3;
  return (__int64 *)a1;
}
