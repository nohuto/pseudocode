/*
 * XREFs of PiSwIrpStartCreate
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExFreePoolWithTag
 *     IofCompleteRequest
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0d_EtwWriteTransfer
 *     PiSwIrpStartCreateWorker
 */

__int64 __fastcall PiSwIrpStartCreate(__int64 Irp, __int64 a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *v4; // rbx
  PIRP v5; // rdi
  struct _IRP *v6; // rcx
  int Worker; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h]
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h]

  v4 = *(struct _IO_STACK_LOCATION **)(Irp + 184);
  v12 = 0LL;
  P = 0LL;
  v5 = (PIRP)Irp;
  v13 = Irp;
  if ( (byte_140EF02C4 & 0x40) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(
      MS_KernelPnP_Provider_Context,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_IrpCreate_Start);
  }
  v6 = *(struct _IRP **)(Irp + 24);
  if ( v6 )
  {
    if ( v4->Parameters.Read.Length < 0xC8 )
    {
      Worker = -1073741789;
    }
    else
    {
      Worker = MesDecodeBufferHandleCreate((__int64)v6, v4->Parameters.Create.Options, (__int64)&v12);
      if ( Worker >= 0 )
      {
        LODWORD(v10) = 0;
        NdrMesTypeDecode3(v12, (__int64)"TP 3\a", (__int64)&off_140B547D0, (__int64)&off_140E07010, v10, (__int64)&P);
        Worker = PiSwIrpStartCreateWorker((__int64)P, Irp);
        v5 = 0LL;
      }
    }
  }
  else
  {
    Worker = -1073741811;
  }
  if ( v5 )
  {
    v5->IoStatus.Status = Worker;
    v5->IoStatus.Information = 0LL;
    IofCompleteRequest(v5, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'cprk');
  }
  v8 = v12;
  if ( v12 )
  {
    MesHandleFree();
  }
  if ( (byte_140EF02C4 & 0x40) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(v8, (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_IrpCreate_Stop, a3, Worker);
  }
  return (unsigned int)Worker;
}
