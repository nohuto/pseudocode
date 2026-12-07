/*
 * XREFs of DpiDispatchPnp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGdoDispatchGdiPnp
 *     DpiPdoDispatchPnp
 *     LoadEtwStackLocation
 *     McTemplateK0phbr1q_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchPnp(struct _DEVICE_OBJECT *a1, _IRP *Tag)
{
  bool v2; // r14
  _BYTE *EtwStackLocation; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  char *DeviceExtension; // rsi
  _IO_REMOVE_LOCK *v9; // r15
  NTSTATUS v10; // eax
  unsigned int v11; // edi
  __int64 (__fastcall *v12)(struct _DEVICE_OBJECT *, _IRP *); // r8
  UCHAR MinorFunction; // si
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 RemlockSize; // [rsp+20h] [rbp-F8h]
  _BYTE v18[80]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+90h] [rbp-88h]
  __int128 v20; // [rsp+A0h] [rbp-78h]
  __int128 v21; // [rsp+B0h] [rbp-68h]
  __int128 v22; // [rsp+C0h] [rbp-58h]
  __int64 v23; // [rsp+D0h] [rbp-48h]

  v2 = 0;
  if ( bTracingEnabled )
  {
    EtwStackLocation = LoadEtwStackLocation(v18, (__int64)Tag);
    v19 = *(_OWORD *)EtwStackLocation;
    v20 = *((_OWORD *)EtwStackLocation + 1);
    v21 = *((_OWORD *)EtwStackLocation + 2);
    v22 = *((_OWORD *)EtwStackLocation + 3);
    v23 = *((_QWORD *)EtwStackLocation + 8);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0phbr1q_EtwWriteTransfer(v6, &EventEnterDpiDispatchPnp, v7, a1);
    }
  }
  DeviceExtension = (char *)a1->DeviceExtension;
  v9 = (_IO_REMOVE_LOCK *)(DeviceExtension + 64);
  v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, Tag, File, 1u, 0x20u);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(3LL, v10);
    WdLogGlobalForLineNumber = 3069;
LABEL_19:
    Tag->IoStatus.Status = v11;
    IofCompleteRequest(Tag, 0);
    goto LABEL_9;
  }
  v12 = (__int64 (__fastcall *)(struct _DEVICE_OBJECT *, _IRP *))*((_QWORD *)DeviceExtension + 16);
  v2 = 1;
  if ( !v12 )
  {
    v11 = -1073741637;
    if ( DeviceExtension[56] == 1 && *((_QWORD *)DeviceExtension + 20) )
    {
      ++Tag->CurrentLocation;
      ++Tag->Tail.Overlay.CurrentStackLocation;
      v11 = IofCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Tag);
      goto LABEL_10;
    }
    if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 6 )
    {
      v11 = DpiGdoDispatchGdiPnp((__int64)a1, (__int64)Tag);
    }
    goto LABEL_19;
  }
  MinorFunction = Tag->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( v12 == DpiPdoDispatchPnp )
  {
    v14 = DpiPdoDispatchPnp(a1, Tag);
  }
  else
  {
    v14 = v12(a1, Tag);
  }
  v11 = v14;
  v2 = MinorFunction != 2;
LABEL_9:
  if ( v2 )
  {
LABEL_10:
    IoReleaseRemoveLockEx(v9, Tag, 0x20u);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(RemlockSize) = v11;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventExitDpiDispatchPnp,
      v15,
      a1,
      RemlockSize);
  }
  return v11;
}
