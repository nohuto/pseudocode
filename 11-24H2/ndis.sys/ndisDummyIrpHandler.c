/*
 * XREFs of ?ndisDummyIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisDummyIrpHandler(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _BYTE *DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 (__fastcall *v6)(struct _DEVICE_OBJECT *, struct _IRP *); // rax
  unsigned int v7; // ebx

  DeviceExtension = a1->DeviceExtension;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Du,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      a2);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *DeviceExtension == 17 )
  {
    v7 = 0;
    if ( CurrentStackLocation->MajorFunction != 18 )
    {
      v7 = -1073741637;
    }
  }
  else
  {
    if ( *DeviceExtension == 9 )
    {
      v6 = *(__int64 (__fastcall **)(struct _DEVICE_OBJECT *, struct _IRP *))&DeviceExtension[8
                                                                                            * CurrentStackLocation->MajorFunction
                                                                                            + 48];
      if ( v6 )
      {
        v7 = v6(a1, a2);
        goto LABEL_7;
      }
    }
    v7 = -1073741637;
  }
  a2->IoStatus.Status = v7;
  IofCompleteRequest(a2, 2);
LABEL_7:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Eu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      a2);
  }
  return v7;
}
