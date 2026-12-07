/*
 * XREFs of PropertyDrmAudioStream_SetContentId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     PropertySetCopyProtection
 */

__int64 __fastcall PropertyDrmAudioStream_SetContentId(PIRP Irp, __int64 a2, int *a3)
{
  int v6; // ebx
  PKSPIN PinFromIrp; // rax
  struct _KSPIN *v8; // rdi
  PKSDEVICE Device; // rax
  _QWORD *Context; // rsi
  PKSDEVICE v11; // r12
  int v12; // eax
  unsigned int v13; // ebp
  __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+28h] [rbp-50h]

  v15 = 0LL;
  v16 = 0;
  v6 = -1073741811;
  PinFromIrp = KsGetPinFromIrp(Irp);
  v8 = PinFromIrp;
  if ( PinFromIrp )
  {
    Device = KsGetDevice(PinFromIrp);
    Context = v8->Context;
    v11 = Device;
    KsPinAcquireProcessingMutex(v8);
    v12 = a3[3];
    v13 = *a3;
    v15 = *(_QWORD *)(a3 + 1);
    v16 = v12;
    v6 = PropertySetCopyProtection(Irp, (unsigned int *)&v15);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, PDEVICE_OBJECT, _QWORD))(a2 + 56))(
             v13,
             v11->NextDeviceObject,
             Context[20]);
      if ( v6 >= 0 )
      {
        *((_DWORD *)Context + 10) = v13;
      }
    }
    KsPinReleaseProcessingMutex(v8);
  }
  return (unsigned int)v6;
}
