/*
 * XREFs of DpiDispatchCleanupAndClose
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiFdoDispatchCleanupAndClose
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchCleanupAndClose(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // esi
  __int64 v6; // rbp
  char v7; // r14
  NTSTATUS (__fastcall *v8)(__int64, _IRP *); // rax
  __int64 v9; // r8
  NTSTATUS v11; // eax
  __int64 v12; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventEnterDpiDispatchClose, a3, a1, 0);
  }
  v6 = *(_QWORD *)(a1 + 64);
  v7 = **(_BYTE **)(a2 + 184);
  v8 = *(NTSTATUS (__fastcall **)(__int64, _IRP *))(v6 + 96);
  if ( v8 )
  {
    if ( v8 == DpiFdoDispatchCleanupAndClose )
    {
      v11 = DpiFdoDispatchCleanupAndClose(a1, (_IRP *)a2);
    }
    else
    {
      v11 = v8(a1, (_IRP *)a2);
    }
    v3 = v11;
  }
  else
  {
    *(_DWORD *)(a2 + 48) = 0;
    IofCompleteRequest((PIRP)a2, 0);
  }
  if ( v7 == 2 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 64), 0LL, 0x20u);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v12) = v3;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventExitDpiDispatchClose, v9, a1, v12);
  }
  return v3;
}
