/*
 * XREFs of ?Unregister@Logging@@SAJXZ @ 0x1800A484C
 * Callers:
 *     KernelBaseDllInitialize @ 0x180073620 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18013C74C (wil--scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___.c)
 *     wil::details::lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___::_lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___ @ 0x18013FA8C (wil--details--lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___--_lambda_call__lambda_0b89.c)
 */

__int64 Logging::Unregister(void)
{
  unsigned int v0; // ebx
  ULONG v2; // eax
  const char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v5; // [rsp+40h] [rbp+8h] BYREF

  RtlAcquireSRWLockExclusive(&Logging::lock);
  wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(&v5);
  if ( Logging::eventRegisteredHandle && (v2 = EtwEventUnregister(Logging::eventRegisteredHandle)) != 0 )
    v0 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x29,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           (const char *)v2,
           (unsigned int)"EtwEventUnregister",
           v3);
  else
    v0 = 0;
  wil::details::lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___::_lambda_call__lambda_0b89d972cdc021a9e9c3f69c46f7cdee___(&v5);
  return v0;
}
