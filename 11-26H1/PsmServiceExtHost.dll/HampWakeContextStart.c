/*
 * XREFs of ?HampWakeContextStart@@YAJPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 * Callers:
 *     ?HampWakeContextFindOrCreate@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KPEAXPEAPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

NTSTATUS __fastcall HampWakeContextStart(PVOID CallbackContext)
{
  NTSTATUS result; // eax
  WNF_STATE_NAME JobInformation[8]; // [rsp+40h] [rbp-58h] BYREF

  memset_0(JobInformation, 0, sizeof(JobInformation));
  result = NtQueryInformationJobObject(
             *((HANDLE *)CallbackContext + 14),
             JobObjectReserved3Information,
             JobInformation,
             0x40u,
             0LL);
  if ( result >= 0 )
  {
    result = RtlSubscribeWnfStateChangeNotification(
               (PWNF_USER_SUBSCRIPTION *)CallbackContext + 15,
               JobInformation[0],
               0,
               HampWakeContextNotificationCallback,
               CallbackContext,
               0LL,
               0,
               0);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
