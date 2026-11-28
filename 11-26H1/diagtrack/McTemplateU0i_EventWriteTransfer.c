/*
 * XREFs of McTemplateU0i_EventWriteTransfer @ 0x1800C66C8
 * Callers:
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7718 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800C8024 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0i_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  v4[3] = 8LL;
  v4[2] = &v5;
  return McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, &IdleDetection_Status_Info, a3, 2LL, v4);
}
