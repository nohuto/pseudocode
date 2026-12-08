/*
 * XREFs of ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     _lambda_143b030d059daf7702a514eda34ef046_::operator()
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall
 *     HMCreateHandleForObject
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     isRootPartition
 *     RawInputManagerDeviceObjectReference
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Created(CBaseInput *this, struct RawInputManagerDeviceObject *a2)
{
  struct RawInputManagerDeviceObject *v2; // rax
  unsigned __int64 v3; // r8
  struct RawInputManagerDeviceObject *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct CONTAINER_ID *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  int v20; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v3 = (unsigned __int64)a2 + 72;
  v5 = a2;
  v6 = 0;
  LOBYTE(a2) = 19;
  v7 = HMCreateHandleForObject(v3 & -(__int64)(v2 != 0LL), (__int64)a2);
  v8 = v7;
  if ( v7 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CBaseInput *, struct RawInputManagerDeviceObject *, __int64))(*(_QWORD *)this + 80LL))(
           this,
           v5,
           v7) )
    {
      *(_QWORD *)(v8 + 56) = **((_QWORD **)this + 155);
      **((_QWORD **)this + 155) = v8;
      RawInputManagerDeviceObjectReference(v5);
      if ( isRootPartition(v12, v11, v13) && CIVChannel::ContainerConnected(*((unsigned int *)this + 318), v14, v15) )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*((_QWORD *)v5 + 49) + 40LL) )
        {
          v20 = 0;
          IVRootDeliver::PnP::SendRootPnpCreated(v5, (struct RawInputManagerDeviceObject *)&v20, v16);
        }
        else
        {
          *((_DWORD *)v5 + 60) |= 0x80000000;
        }
      }
      return 1;
    }
    else
    {
      HMMarkObjectDestroy((int *)v8, v9, v10);
      HMRemoveHandleForObject((int *)v8, v17, v18);
    }
  }
  return v6;
}
