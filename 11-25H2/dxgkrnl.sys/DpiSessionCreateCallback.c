/*
 * XREFs of DpiSessionCreateCallback
 * Callers:
 *     DxgkNotifySessionStateChange
 * Callees:
 *     __security_check_cookie
 *     DpiFdoStartAdapterThread
 *     DpiLdaValidateSystemChainStatus
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 */

__int64 DpiSessionCreateCallback()
{
  unsigned __int32 v0; // ebx
  NTSTATUS v1; // eax
  NTSTATUS v2; // eax
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  v0 = 0;
  if ( !_InterlockedCompareExchange(&dword_14016CEA0, 1, 0) )
  {
    v1 = KeWaitForSingleObject(&stru_14016CEE8, Executive, 0, 0, 0LL);
    v0 = v1;
    if ( v1 )
    {
      WdLogSingleEntry1(2LL, v1);
      v0 = 0;
      WdLogGlobalForLineNumber = 3681;
    }
    DpiFdoStartAdapterThread(0LL);
    if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      if ( !dword_14016D568 )
      {
        v5 = 0;
        InputBuffer = 23LL;
        v2 = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
        if ( v2 < 0 )
        {
          WdLogSingleEntry1(2LL, v2);
          WdLogGlobalForLineNumber = 3731;
        }
      }
      KeReleaseMutex(&Object, 0);
    }
    DpiLdaValidateSystemChainStatus();
    _InterlockedExchange(&dword_14016CEA0, 2);
  }
  return v0;
}
