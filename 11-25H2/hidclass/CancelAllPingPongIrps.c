/*
 * XREFs of CancelAllPingPongIrps @ 0x180013E4C
 * Callers:
 *     HidpFdoPower @ 0x1800135CC (HidpFdoPower.c)
 *     DestroyPingPongs @ 0x180013D74 (DestroyPingPongs.c)
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019C7C (WPP_RECORDER_AND_TRACE_SF_qq.c)
 */

void __fastcall CancelAllPingPongIrps(__int64 a1)
{
  unsigned int v2; // ebp
  __int64 v3; // rsi
  int v4; // r8d
  unsigned int v5; // eax
  PDEVICE_OBJECT *v6; // rdx
  unsigned int v7; // ebp
  char v8; // r8
  unsigned int v9; // esi
  __int64 v10; // rbp
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rsi
  BOOLEAN v14; // al
  char v15; // dl
  __int64 v16; // [rsp+48h] [rbp-30h]

  v2 = 0;
  if ( *(_DWORD *)(a1 + 232) )
  {
    do
    {
      v3 = *(_QWORD *)(a1 + 240) + 224LL * v2;
      _InterlockedAdd((volatile signed __int32 *)(v3 + 24), 1u);
      if ( KeCancelTimer((PKTIMER)(v3 + 88)) == 1 )
      {
        KeSetEvent((PRKEVENT)(v3 + 32), 0, 0);
        KeSetEvent((PRKEVENT)(v3 + 56), 0, 0);
      }
      v5 = *(_DWORD *)(a1 + 232);
      ++v2;
    }
    while ( v2 < v5 );
    v6 = &WPP_GLOBAL_Control;
    v7 = 0;
    if ( v5 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)(a1 + 240) + 224LL * v7;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
          || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          LOBYTE(v6) = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (LOBYTE(v4) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
        {
          LOBYTE(v4) = 0;
        }
        if ( (_BYTE)v6 || (_BYTE)v4 )
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v6,
            v4,
            *(_QWORD *)(a1 + 688),
            5,
            5,
            39,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(v13 + 8));
        KeWaitForSingleObject((PVOID)(v13 + 32), Executive, 0, 0, 0LL);
        v14 = IoCancelIrp(*(PIRP *)(v13 + 8));
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
          || (v15 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          v15 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v8 = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
        {
          v8 = 0;
        }
        if ( v15 || v8 )
        {
          LODWORD(v16) = v14;
          WPP_RECORDER_AND_TRACE_SF_qdq(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v15,
            v8,
            *(_QWORD *)(a1 + 688),
            5u,
            5u,
            0x28u,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
            *(_QWORD *)a1,
            v16,
            *(_QWORD *)(v13 + 8));
        }
        v5 = *(_DWORD *)(a1 + 232);
        if ( ++v7 >= v5 )
          break;
        v6 = &WPP_GLOBAL_Control;
      }
    }
    v9 = 0;
    if ( v5 )
    {
      do
      {
        v10 = *(_QWORD *)(a1 + 240) + 224LL * v9;
        KeWaitForSingleObject((PVOID)(v10 + 56), Executive, 0, 0, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 24));
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
          || (LOBYTE(v11) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          LOBYTE(v11) = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (LOBYTE(v12) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
        {
          LOBYTE(v12) = 0;
        }
        if ( (_BYTE)v11 || (_BYTE)v12 )
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->AttachedDevice,
            v11,
            v12,
            *(_QWORD *)(a1 + 688),
            5,
            5,
            41,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(v10 + 8));
        ++v9;
      }
      while ( v9 < *(_DWORD *)(a1 + 232) );
    }
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 280), 1);
}
