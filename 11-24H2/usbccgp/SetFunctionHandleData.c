/*
 * XREFs of SetFunctionHandleData @ 0x140027C9C
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     CallDriverSync @ 0x140028644 (CallDriverSync.c)
 */

void __fastcall SetFunctionHandleData(__int64 a1, _QWORD *a2, __int64 a3)
{
  PIRP Irp; // rax
  _IRP *v7; // rdi
  _IRP *v8; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v10; // ecx
  _DWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  v11[1] = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v7 = Irp;
  if ( Irp )
  {
    v13 = a2[28];
    v8 = Irp;
    v11[0] = 1573120;
    v12 = a3;
    Irp->AssociatedIrp.MasterIrp = (_IRP *)v11;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4788303;
    v10 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v8);
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(a2[49], 2u, 8u, 0x3Bu, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids, v10);
    }
    else
    {
      a2[47] = a3;
    }
    IoFreeIrp(v7);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(a2[49], 2u, 8u, 0x3Au, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids, -1073741670);
  }
}
