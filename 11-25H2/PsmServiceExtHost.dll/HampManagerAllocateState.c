/*
 * XREFs of ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?HampPdcAllocateState@@YAJPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampUtilDeleteTempFile@@YAJPEBG@Z
 *     ?HampWakeManagerAllocateState@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     __security_check_cookie
 *     memset_0
 */

NTSTATUS __fastcall HampManagerAllocateState(struct _HOST_ACTIVITY_MANAGER *a1)
{
  NTSTATUS result; // eax
  __int64 v3; // rdx
  const unsigned __int16 *v4; // rcx
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(OutputBuffer, 0, 0x4CuLL);
  if ( NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu) >= 0 && OutputBuffer[20] )
  {
    result = TpAllocPool((PTP_POOL *)a1 + 121, 0LL);
    if ( result < 0 )
    {
      return result;
    }
    *((_QWORD *)a1 + 123) = *((_QWORD *)a1 + 121);
  }
  result = HampPdcAllocateState((char *)a1 + 560);
  if ( result >= 0 )
  {
    result = HampWakeManagerAllocateState((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 688));
    if ( result >= 0 )
    {
      HampUtilDeleteTempFile(v4, v3);
      return 0;
    }
  }
  return result;
}
