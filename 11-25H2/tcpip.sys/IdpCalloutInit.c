/*
 * XREFs of IdpCalloutInit
 * Callers:
 *     IdpMainInit
 * Callees:
 *     __security_check_cookie
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IdpCalloutInit()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rbx
  int v5; // [rsp+20h] [rbp-40h] BYREF
  GUID v6; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  void *v8; // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v9)(); // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  v7 = 0LL;
  v10 = 0LL;
  v5 = 0;
  v8 = IdpCalloutClassifyV6;
  v9 = IdpCalloutNotifyV6;
  v6 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V6;
  v0 = FwpsCalloutRegisterWithoutDevice0((__int64)&v6, (__int64)&v5);
  if ( v0 >= 0
    && (gIdpCalloutInitV6 = 1,
        v8 = IdpCalloutClassifyV4,
        v9 = IdpCalloutNotifyV4,
        v6 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V4,
        v0 = FwpsCalloutRegisterWithoutDevice0((__int64)&v6, (__int64)&v5),
        v0 >= 0) )
  {
    gIdpCalloutInitV4 = 1;
    KeInitializeSpinLock(&gIdpCalloutGlobalLock);
    v3 = 0LL;
    gIdpCalloutGlobalLockInit = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, "FwpsCalloutRegisterWithoutDevice0", v0);
    v3 = v2;
    if ( v2 )
    {
      WfpReportError(v2, "IdpCalloutInit");
    }
  }
  return v3;
}
