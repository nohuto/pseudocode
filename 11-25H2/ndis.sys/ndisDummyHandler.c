/*
 * XREFs of ?ndisDummyHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_OBJECT_HEADER@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisCloseHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@_N@Z
 *     ?ndisCreateHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisDeviceInternalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisDummyHandler(struct _DEVICE_OBJECT *a1, struct _NDIS_OBJECT_HEADER *a2, struct _IRP *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 (__fastcall *v7)(struct _DEVICE_OBJECT *, struct _IRP *); // rax
  unsigned int v8; // ebx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Du,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      a3);
  }
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  if ( a2->Type == 17 )
  {
    v8 = 0;
    if ( CurrentStackLocation->MajorFunction != 18 )
    {
      v8 = -1073741637;
    }
  }
  else
  {
    if ( a2->Type == 9 )
    {
      v7 = *(__int64 (__fastcall **)(struct _DEVICE_OBJECT *, struct _IRP *))&a2[2 * CurrentStackLocation->MajorFunction
                                                                               + 12].Type;
      if ( v7 )
      {
        v8 = v7(a1, a3);
        goto LABEL_7;
      }
    }
    v8 = -1073741637;
  }
  a3->IoStatus.Status = v8;
  IofCompleteRequest(a3, 2);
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
      a3);
  }
  return v8;
}
