/*
 * XREFs of IdpCalloutInit @ 0x1402839A8
 * Callers:
 *     IdpMainInit @ 0x14028B28C (IdpMainInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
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
  v0 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5);
  if ( v0 >= 0
    && (gIdpCalloutInitV6 = 1,
        v8 = IdpCalloutClassifyV4,
        v9 = IdpCalloutNotifyV4,
        v6 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V4,
        v0 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5),
        v0 >= 0) )
  {
    gIdpCalloutInitV4 = 1;
    KeInitializeSpinLock(&gIdpCalloutGlobalLock);
    v3 = 0LL;
    gIdpCalloutGlobalLockInit = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"FwpsCalloutRegisterWithoutDevice0", v0);
    v3 = v2;
    if ( v2 )
      WfpReportError(v2, (int)"IdpCalloutInit");
  }
  return v3;
}
