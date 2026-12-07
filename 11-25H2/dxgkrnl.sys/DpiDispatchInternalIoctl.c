/*
 * XREFs of DpiDispatchInternalIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGdoDispatchInternalIoctl
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     LoadEtwStackLocation
 *     McTemplateK0phbr1q_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchInternalIoctl(__int64 a1, _IRP *a2, __int64 a3)
{
  bool v3; // r15
  _BYTE *EtwStackLocation; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rsi
  NTSTATUS v10; // eax
  unsigned __int32 v11; // ebx
  __int64 (__fastcall *v12)(__int64, _IRP *); // rax
  unsigned __int32 v13; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 RemlockSize; // [rsp+20h] [rbp-A9h]
  int v19; // [rsp+40h] [rbp-89h] BYREF
  __int64 v20; // [rsp+48h] [rbp-81h]
  char v21; // [rsp+50h] [rbp-79h]
  _BYTE v22[72]; // [rsp+58h] [rbp-71h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-29h]
  __int128 v24; // [rsp+B0h] [rbp-19h]
  __int128 v25; // [rsp+C0h] [rbp-9h]
  __int128 v26; // [rsp+D0h] [rbp+7h]
  __int64 v27; // [rsp+E0h] [rbp+17h]

  v19 = -1;
  v3 = 0;
  v20 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 1003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 1003);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 1003);
  if ( bTracingEnabled )
  {
    EtwStackLocation = LoadEtwStackLocation(v22, (__int64)a2);
    v23 = *(_OWORD *)EtwStackLocation;
    v24 = *((_OWORD *)EtwStackLocation + 1);
    v25 = *((_OWORD *)EtwStackLocation + 2);
    v26 = *((_OWORD *)EtwStackLocation + 3);
    v27 = *((_QWORD *)EtwStackLocation + 8);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0phbr1q_EtwWriteTransfer(v7, &EventEnterDpiDispatchInternalIoctl, v8, a1);
    }
  }
  v9 = *(_QWORD *)(a1 + 64);
  v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 64), a2, File, 1u, 0x20u);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(3LL, v10);
    WdLogGlobalForLineNumber = 2810;
LABEL_28:
    a2->IoStatus.Status = v11;
    IofCompleteRequest(a2, 0);
    goto LABEL_13;
  }
  v12 = *(__int64 (__fastcall **)(__int64, _IRP *))(v9 + 112);
  v3 = 1;
  if ( !v12 )
  {
    if ( *(_BYTE *)(v9 + 56) == 1 && *(_QWORD *)(v9 + 160) )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      v11 = IofCallDriver(*(PDEVICE_OBJECT *)(v9 + 160), a2);
      goto LABEL_14;
    }
    v11 = -1073741637;
    goto LABEL_28;
  }
  if ( v12 == DpiGdoDispatchInternalIoctl )
  {
    v13 = DpiGdoDispatchInternalIoctl(a1, a2);
  }
  else
  {
    v13 = v12(a1, a2);
  }
  v11 = v13;
  v3 = v13 != -1073741738;
LABEL_13:
  if ( v3 )
  {
LABEL_14:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 64), a2, 0x20u);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(RemlockSize) = v11;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventExitDpiDispatchInternalIoctl,
      v14,
      a1,
      RemlockSize);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
  }
  return v11;
}
