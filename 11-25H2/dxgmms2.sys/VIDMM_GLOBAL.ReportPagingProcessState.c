/*
 * XREFs of ?ReportPagingProcessState@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ?ReportState@VIDMM_DEVICE@@QEAAXXZ
 *     McTemplateK0ppqqpx_EtwWriteTransfer
 *     McTemplateK0pptqx_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::ReportPagingProcessState(VIDMM_GLOBAL *this)
{
  __int64 i; // rdi
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // [rsp+28h] [rbp-A0h]
  __int64 v7; // [rsp+30h] [rbp-98h]
  _QWORD v8[14]; // [rsp+50h] [rbp-78h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1736); i = (unsigned int)(i + 1) )
  {
    v3 = *((_QWORD *)this + i + 740);
    if ( *(_DWORD *)(v3 + 48) == 7 )
    {
      memset(v8, 0, sizeof(v8));
      if ( (byte_140082201 & 1) != 0 )
      {
        LODWORD(v7) = v8[2];
        LODWORD(v6) = 4;
        McTemplateK0pptqx_EtwWriteTransfer(v4, &EventReportNativeFence, v5, *((_QWORD *)this + 3), v3, v6, v7, v8[0]);
      }
    }
    else
    {
      memset(v8, 0, 0x50uLL);
      if ( bTracingEnabled && (byte_140082201 & 1) != 0 )
      {
        LODWORD(v7) = HIDWORD(v8[0]);
        LODWORD(v6) = 4;
        McTemplateK0ppqqpx_EtwWriteTransfer(
          (__int64)&DxgkControlGuid_Context,
          &EventReportMonitoredFence,
          0LL,
          *((_QWORD *)this + 3),
          v3,
          v6,
          v7,
          0LL,
          v8[1]);
      }
    }
  }
  VIDMM_DEVICE::ReportState(*((VIDMM_DEVICE **)this + 5049));
}
