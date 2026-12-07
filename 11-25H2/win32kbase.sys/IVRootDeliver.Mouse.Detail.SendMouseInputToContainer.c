/*
 * XREFs of ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 * Callers:
 *     ?SendMouseInput@Mouse@IVRootDeliver@@YAJAEAUCONTAINER_ID@@AEAUContainerMouseInput@@@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?SerializeContainerMouseInput@Detail@Mouse@IVRootDeliver@@YAJAEAVCIVMouseSerializer@@AEBU_UNICODE_STRING@@_NAEBUContainerMouseInput@@@Z
 *     IsTouchpadDevice
 *     RawInputManagerDeviceObjectResolveHandle
 */

__int64 __fastcall IVRootDeliver::Mouse::Detail::SendMouseInputToContainer(
        IVRootDeliver::Mouse::Detail *this,
        const struct CONTAINER_ID *a2,
        const struct ContainerMouseInputData **a3,
        const struct ContainerMouseInput *a4)
{
  PVOID v6; // rbx
  const struct _UNICODE_STRING *v8; // r8
  int v9; // edi
  unsigned int v10; // esi
  char v11; // r14
  int v12; // ebx
  struct _UNICODE_STRING v14; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v15[6]; // [rsp+30h] [rbp-30h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+48h] BYREF

  v6 = 0LL;
  Object = 0LL;
  v14 = 0LL;
  CIVSerializer::CIVSerializer((__int64)v15, 4);
  v15[0] = &CIVGenericSerializer::`vftable';
  if ( v15[2] )
  {
    v10 = 0;
    v11 = *((_BYTE *)*a3 + 32);
    if ( a2 )
    {
      v12 = RawInputManagerDeviceObjectResolveHandle((char *)a2, 3u, 0, &Object);
      if ( v12 < 0 )
      {
        v15[0] = &CIVGenericSerializer::`vftable';
        CIVSerializer::~CIVSerializer((CIVSerializer *)v15);
        return (unsigned int)v12;
      }
      v6 = Object;
      v14 = *(struct _UNICODE_STRING *)((char *)Object + 264);
      if ( v11 && IsTouchpadDevice(*((_QWORD *)Object + 9)) )
      {
        v10 = 2;
      }
    }
    else
    {
      v14.Length = 0;
    }
    LOBYTE(v8) = v11;
    v9 = IVRootDeliver::Mouse::Detail::SerializeContainerMouseInput((IVRootDeliver::Mouse::Detail *)v15, &v14, v8, a3);
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
    if ( v9 >= 0 )
    {
      v9 = ivrIVSend((const struct CIVSerializer *)v15, v10, this);
    }
  }
  else
  {
    v9 = -1073741801;
  }
  v15[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v15);
  return (unsigned int)v9;
}
