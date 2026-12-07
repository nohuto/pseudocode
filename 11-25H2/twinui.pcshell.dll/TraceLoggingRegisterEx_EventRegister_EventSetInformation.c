/*
 * XREFs of TraceLoggingRegisterEx_EventRegister_EventSetInformation
 * Callers:
 *     ??0BroadcastDVRComponent@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VViewManagerInteropLogging@@@details@wil@@QEAA@XZ
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     DllMain
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall TraceLoggingRegisterEx_EventRegister_EventSetInformation(char *CallbackContext)
{
  ULONGLONG *v1; // rsi
  bool v2; // zf
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v1 = (ULONGLONG *)(CallbackContext + 32);
  v2 = *((_QWORD *)CallbackContext + 4) == 0LL;
  ProviderId = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
  if ( !v2 )
  {
    __fastfail(5u);
  }
  *((_QWORD *)CallbackContext + 5) = 0LL;
  *((_QWORD *)CallbackContext + 6) = 0LL;
  v4 = EventRegister(&ProviderId, tlgEnableCallback, CallbackContext, v1);
  v5 = v4;
  if ( v4 )
  {
    if ( v4 > 0 )
    {
      return (unsigned __int16)v4 | 0x80070000;
    }
  }
  else
  {
    EventSetInformation(
      *v1,
      EventProviderSetTraits,
      *((PVOID *)CallbackContext + 1),
      **((unsigned __int16 **)CallbackContext + 1));
  }
  return v5;
}
