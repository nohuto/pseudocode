/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callers:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     WinMain
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(ULONGLONG *CallbackContext)
{
  bool v1; // zf
  NTSTATUS result; // eax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v1 = CallbackContext[4] == 0;
  ProviderId = *(GUID *)(CallbackContext[1] - 16);
  if ( !v1 )
  {
    __fastfail(5u);
  }
  CallbackContext[5] = 0LL;
  CallbackContext[6] = 0LL;
  result = EtwEventRegister(&ProviderId, tlgEnableCallback, CallbackContext, CallbackContext + 4);
  if ( result )
  {
    if ( result > 0 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
  }
  else
  {
    EtwEventSetInformation(
      CallbackContext[4],
      EventProviderSetTraits,
      (PVOID)CallbackContext[1],
      *(unsigned __int16 *)CallbackContext[1]);
    return 0;
  }
  return result;
}
