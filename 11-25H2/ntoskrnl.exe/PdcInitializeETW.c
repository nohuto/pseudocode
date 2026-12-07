/*
 * XREFs of PdcInitializeETW
 * Callers:
 *     Pdcv2ActivationClientRegister
 * Callees:
 *     McGenEventRegister_EtwRegister
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall PdcInitializeETW(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement(&g_RegistrationCount);
  if ( (_DWORD)result == 1 )
  {
    McGenEventRegister_EtwRegister(
      (const GUID *)PDC_EVENT_PROVIDER,
      a2,
      PDC_EVENT_PROVIDER_Context,
      PDC_EVENT_PROVIDER_Context);
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E08928, 0LL, 0LL);
  }
  return result;
}
