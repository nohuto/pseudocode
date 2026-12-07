/*
 * XREFs of McTemplateK0_EtwWriteTransfer
 * Callers:
 *     ?NotifyOnFlip@VIDMM_GLOBAL@@QEAAXXZ
 *     Upgrade64KBWork
 *     VidSchEnableLatencyToleranceTimer
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(&DxgkControlGuid_Context, a2, a3, 1u, &v4);
}
