/*
 * XREFs of USBMIDIInReQueueUrb
 * Callers:
 *     <none>
 * Callees:
 *     USBMidiInAddEventToPinQueue
 *     USBMidiInInitializeUrbAndIrp
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 */

void __fastcall USBMIDIInReQueueUrb(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KSPIN_LOCK *v2; // rbp
  _DEVICE_OBJECT *v3; // r12
  KIRQL v5; // al
  unsigned __int64 v6; // rdi
  KIRQL v7; // si
  bool v8; // zf
  __int64 v9; // rdi
  unsigned int v10; // r15d
  int v11; // r14d
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned int v15; // edx
  unsigned int v16; // r15d
  unsigned __int64 v17; // r12
  int v18; // r14d
  char v19; // r11
  char v20; // dl
  KIRQL v21; // al
  KIRQL v22; // al
  unsigned int v23; // ecx
  __int64 v24; // [rsp+20h] [rbp-78h]
  __int64 v25; // [rsp+28h] [rbp-70h]
  __int64 v26; // [rsp+30h] [rbp-68h]
  unsigned int v28; // [rsp+A8h] [rbp+10h]
  __int64 v29; // [rsp+B0h] [rbp+18h]

  v2 = (KSPIN_LOCK *)(Context + 104);
  v3 = DeviceObject;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 13);
  v6 = (unsigned __int64)*((unsigned int *)Context + 17) << 6;
  v7 = v5;
  v8 = *((_QWORD *)Context + 20) + v6 == 0;
  v9 = *((_QWORD *)Context + 20) + v6;
  v29 = v9;
  if ( !v8 )
  {
    v10 = 16 * *((_DWORD *)Context + 6);
    v28 = v10;
    do
    {
      if ( Context[41] )
      {
        break;
      }
      *(_BYTE *)(v9 + 48) = 0;
      v11 = *((_DWORD *)Context + 17);
      v12 = *((_QWORD *)Context + 20);
      KeReleaseSpinLock(v2, v7);
      if ( *(int *)(*(_QWORD *)(v9 + 24) + 48LL) >= 0 )
      {
        v13 = *(_QWORD *)(v9 + 32);
        if ( *(int *)(v13 + 4) >= 0 )
        {
          v14 = *(_QWORD *)(v9 + 40);
          v15 = (v11 + 1) % v10;
          v16 = *(_DWORD *)(v13 + 36);
          v17 = (unsigned __int64)v15 << 6;
          if ( v16 >= 4 )
          {
            do
            {
              v18 = 0;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
                || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v19 = 0;
              }
              if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v20 = 0;
              }
              if ( v19 || v20 )
              {
                WPP_RECORDER_AND_TRACE_SF_DDDD(
                  WPP_GLOBAL_Control->Logger,
                  v19,
                  v20,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v24,
                  v25,
                  v26,
                  (GUID *)&WPP_99ba1146391b3dae533b87a5bab50736_Traceguids);
              }
              if ( (unsigned __int64)v16 - 4 < 4 )
              {
                if ( *(_BYTE *)(v17 + v12 + 48)
                  && *(_DWORD *)(*(_QWORD *)(v17 + v12 + 32) + 36LL) >= 4u
                  && **(_BYTE **)(v17 + v12 + 40) >> 4 == *(_BYTE *)v14 >> 4 )
                {
                  v18 = 1;
                }
              }
              else if ( *(_BYTE *)(v14 + 4) >> 4 == *(_BYTE *)v14 >> 4 )
              {
                v18 = 1;
              }
              USBMidiInAddEventToPinQueue((__int64)Context, (_DWORD *)v14, v18);
              v14 += 4LL;
              v16 -= 4;
            }
            while ( v16 >= 4 );
            v9 = v29;
            v2 = (KSPIN_LOCK *)(Context + 104);
          }
          v3 = DeviceObject;
          v10 = v28;
        }
      }
      if ( !Context[41] )
      {
        USBMidiInInitializeUrbAndIrp(v9);
        v21 = KeAcquireSpinLockRaiseToDpc(v2);
        _InterlockedIncrement((volatile signed __int32 *)Context + 16);
        KeReleaseSpinLock(v2, v21);
        IofCallDriver(v3, *(PIRP *)(v9 + 24));
      }
      v22 = KeAcquireSpinLockRaiseToDpc(v2);
      ++*((_DWORD *)Context + 17);
      v7 = v22;
      v23 = *((_DWORD *)Context + 17);
      if ( 16 * *((_DWORD *)Context + 6) == v23 )
      {
        *((_DWORD *)Context + 17) = 0;
        v23 = 0;
      }
      v9 = *((_QWORD *)Context + 20) + ((unsigned __int64)v23 << 6);
      v29 = v9;
      if ( !*(_BYTE *)(v9 + 48) )
      {
        break;
      }
    }
    while ( v9 );
  }
  Context[72] = 0;
  KeSetEvent((PRKEVENT)(Context + 112), 0, 0);
  KeReleaseSpinLock(v2, v7);
}
