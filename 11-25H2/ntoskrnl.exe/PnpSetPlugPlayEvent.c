/*
 * XREFs of PnpSetPlugPlayEvent
 * Callers:
 *     PiInitializeDevice
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 * Callees:
 *     memmove
 *     ObfReferenceObjectWithTag
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

void __fastcall PnpSetPlugPlayEvent(GUID *a1, _QWORD *a2)
{
  _QWORD *v2; // rbp
  __int64 v4; // rsi
  int v5; // r14d
  _DWORD *DeviceEventEntry; // rax
  __int64 v7; // rbx
  GUID v8; // xmm0
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = a2;
  if ( !PnpShutdownEvent.Header.SignalState )
  {
    v4 = *(_QWORD *)(a2[39] + 40LL);
    if ( v4 )
    {
      v5 = *(unsigned __int16 *)(v4 + 40) + 80;
      DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)*(unsigned __int16 *)(v4 + 40) + 200);
      v7 = (__int64)DeviceEventEntry;
      if ( DeviceEventEntry )
      {
        v8 = *a1;
        DeviceEventEntry[39] = v5;
        v9 = DeviceEventEntry + 42;
        *(GUID *)(DeviceEventEntry + 30) = v8;
        v10 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_DEVICE_ENUMERATED.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_DEVICE_ENUMERATED.Data1 )
        {
          v10 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_DEVICE_ENUMERATED.Data4;
        }
        if ( v10 )
        {
          *(_DWORD *)(v7 + 136) = 1;
        }
        else
        {
          *(_DWORD *)(v7 + 136) = 4;
        }
        memmove(v9, *(const void **)(v4 + 48), *(unsigned __int16 *)(v4 + 40));
        *(_WORD *)(v7 + 2 * ((unsigned __int64)*(unsigned __int16 *)(v4 + 40) >> 1) + 168) = 0;
        v11 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_DEVICE_ENUMERATED.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_DEVICE_ENUMERATED.Data1 )
        {
          v11 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_DEVICE_ENUMERATED.Data4;
        }
        if ( !v11 )
        {
          goto LABEL_11;
        }
        v12 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_DEVICE_ARRIVAL.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_DEVICE_ARRIVAL.Data1 )
        {
          v12 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_DEVICE_ARRIVAL.Data4;
        }
        if ( v12 )
        {
          ObfReferenceObjectWithTag(v2, 'VpnP');
        }
        else
        {
LABEL_11:
          v2 = 0LL;
        }
        *(_QWORD *)(v7 + 160) = v2;
        PnpInsertEventInQueue(v7);
      }
    }
  }
}
