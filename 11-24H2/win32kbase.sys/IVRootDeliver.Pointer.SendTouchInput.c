/*
 * XREFs of ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 * Callers:
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?IVSerializeRimCompleteFrameForTouchInputPacket@@YAJPEAURIMCOMPLETEFRAME@@PEAUCPointerInputFrame@@U_UNICODE_STRING@@HAEAVCIVTouchSerializer@@@Z
 *     ?SendFrameToContainer@Pointer@InputTraceLogging@@SAXQEAURIMDEV@@PEBUCPointerInputFrame@@@Z
 *     ?Serialize@CIVSerializer@@IEAAJAEAU_UNICODE_STRING@@AEBU2@_N@Z
 *     ?Serialize@CIVTouchSerializer@@QEAAJPEAPEAU_IVRIMPOINTERRAWDATA@@PEBUCPointerRawData@@K_N@Z
 *     RawInputManagerDeviceObjectResolveHandle
 */

__int64 __fastcall IVRootDeliver::Pointer::SendTouchInput(
        IVRootDeliver::Pointer *this,
        struct CContainerPointerInput *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  PVOID v4; // rdi
  __int64 v5; // r15
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 result; // rax
  char *v11; // rcx
  int v12; // r13d
  struct _UNICODE_STRING v13; // xmm6
  struct _UNICODE_STRING *v14; // r14
  int v15; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  struct _UNICODE_STRING v17; // [rsp+30h] [rbp-50h] BYREF
  void **v18; // [rsp+40h] [rbp-40h] BYREF
  int v19; // [rsp+48h] [rbp-38h]
  struct _UNICODE_STRING *v20; // [rsp+50h] [rbp-30h]
  PVOID Object; // [rsp+B0h] [rbp+30h] BYREF

  v3 = *(_QWORD *)this;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 1);
  Object = 0LL;
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  if ( !CIVChannel::ContainerConnected(*(unsigned int *)(*(_QWORD *)(UserSessionState + 17896) + 1272LL), v8, v9) )
  {
    return 0LL;
  }
  v11 = *(char **)(v3 + 32);
  v12 = 0;
  v13 = 0LL;
  if ( v11 )
  {
    result = RawInputManagerDeviceObjectResolveHandle(v11, 3u, *(_DWORD *)(v3 + 192) == 0, &Object);
    if ( (int)result < 0 )
    {
      return result;
    }
    v4 = Object;
    v13 = *(struct _UNICODE_STRING *)((char *)Object + 264);
  }
  else
  {
    v12 = 1;
  }
  CIVSerializer::CIVSerializer((__int64)&v18, 3);
  v14 = v20;
  v18 = &CIVGenericSerializer::`vftable';
  if ( v20 )
  {
    v17 = v13;
    v15 = CIVSerializer::Serialize((CIVSerializer *)&v18, v20, &v17, 1);
    if ( v15 >= 0 )
    {
      v15 = CIVTouchSerializer::Serialize(
              (CIVTouchSerializer *)&v18,
              (struct _IVRIMPOINTERRAWDATA **)&v14[13],
              *(const struct CPointerRawData **)(v5 + 232),
              *(_DWORD *)(v3 + 28),
              1);
      if ( v15 >= 0 )
      {
        v19 += 176 * *(_DWORD *)(v3 + 24);
        v15 = CIVSerializer::ExtendByMeasuredExtra((CIVSerializer *)&v18);
        if ( v15 >= 0 )
        {
          *(LARGE_INTEGER *)(v3 + 184) = gliQpcFreq;
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v17 = v13;
          *(LARGE_INTEGER *)(v3 + 112) = PerformanceCounter;
          v15 = IVSerializeRimCompleteFrameForTouchInputPacket(
                  (struct RIMCOMPLETEFRAME *)v3,
                  (struct CPointerInputFrame *)v5,
                  &v17,
                  v12,
                  (struct CIVTouchSerializer *)&v18);
          if ( v15 >= 0 )
          {
            InputTraceLogging::Pointer::SendFrameToContainer(
              *(struct RIMDEV *const *)(*(_QWORD *)(v5 + 256) + 16LL),
              (const struct CPointerInputFrame *)v5);
            v15 = ivrIVSend((const struct CIVSerializer *)&v18, 2LL, (IVRootDeliver::Pointer *)((char *)this + 16));
          }
        }
      }
    }
  }
  else
  {
    v15 = -1073741801;
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  v18 = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)&v18);
  return (unsigned int)v15;
}
