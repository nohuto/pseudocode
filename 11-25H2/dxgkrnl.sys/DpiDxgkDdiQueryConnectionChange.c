/*
 * XREFs of DpiDxgkDdiQueryConnectionChange
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     _guard_dispatch_icall
 *     DpiFdoHandleQueryConnectionChange
 *     McTemplateK0pxqqqqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiQueryConnectionChange(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  unsigned int v12; // ecx
  _QWORD *v13; // rax
  __int64 result; // rax
  unsigned int v15; // eax
  __int64 v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+40h] [rbp-18h]
  __int64 v20; // [rsp+48h] [rbp-10h]

  if ( (*(_BYTE *)(a1 + 4041) & 8) == 0 )
  {
    return DpiFdoHandleQueryConnectionChange(a1, a4);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pxqqqqq_EtwWriteTransfer(a1, &EventEnterDdiQueryConnectionChange, a3, a3, 0LL, 0, 0, -2, 0, 0);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(a2 + 1136))(a3, a4);
  v11 = v7;
  if ( bTracingEnabled )
  {
    if ( v7 < 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v20) = v7;
        LODWORD(v19) = 0;
        LODWORD(v18) = -2;
        LODWORD(v17) = 0;
        LODWORD(v16) = 0;
        McTemplateK0pxqqqqq_EtwWriteTransfer(
          v9,
          &EventExitDdiQueryConnectionChange,
          v10,
          a3,
          0LL,
          v16,
          v17,
          v18,
          v19,
          v20);
      }
    }
    else
    {
      v12 = a4[2];
      v8 = v12 & 0xFFFFFF;
      v9 = HIBYTE(v12) & 0xF;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v20) = v7;
        LODWORD(v19) = a4[4];
        LODWORD(v18) = a4[3];
        LODWORD(v17) = v9;
        LODWORD(v16) = v8;
        McTemplateK0pxqqqqq_EtwWriteTransfer(
          v9,
          &EventExitDdiQueryConnectionChange,
          (unsigned int)v19,
          a3,
          *(_QWORD *)a4,
          v16,
          v17,
          v18,
          v19,
          v20);
      }
    }
  }
  if ( g_bDbgForceUsb4MonitorSupport )
  {
    v9 = a4[2];
    if ( (a4[2] & 0xF000000) == 0xA000000 )
    {
      v9 &= 0xFFFFFFu;
      if ( (_DWORD)v9 == g_DbgUsb4MonitorTargetId )
      {
        a4[6] = g_DbgUsb4MonitorDpcdDP_IN_Adapter_Number;
        v15 = g_DbgUsb4MonitorDpcdUSB4_Driver_ID;
        a4[4] |= 1u;
        a4[7] = v15;
      }
    }
  }
  if ( g_bDbgTreatUsb4MonitorAsNormal )
  {
    a4[4] &= ~1u;
  }
  v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8);
  v13[3] = *a4;
  v13[4] = a4[2] & 0xFFFFFF;
  v13[5] = HIBYTE(a4[2]) & 0xF;
  v13[6] = a4[4];
  v13[7] = v11;
  result = (unsigned int)v11;
  WdLogGlobalForLineNumber = 873;
  return result;
}
