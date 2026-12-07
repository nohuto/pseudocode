/*
 * XREFs of PiUEventDequeuePendingEventWorker
 * Callers:
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventHandleVetoEvent
 *     PiUEventNotifyClient
 * Callees:
 *     ExFreePoolWithTag
 *     McTemplateK0qqzqqtjqzjzttx_EtwWriteTransfer
 *     PiUEventDereferenceEventEntry
 *     PiUEventFreeProcessImagePath
 *     PiUEventGatherEventData
 *     PiUEventGetProcessImagePath
 */

void __fastcall PiUEventDequeuePendingEventWorker(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 v6; // rcx
  __int64 **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r8
  const wchar_t *v15; // [rsp+98h] [rbp+27h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+2Fh] BYREF
  const WCHAR *v17[2]; // [rsp+A8h] [rbp+37h] BYREF
  const wchar_t *v18; // [rsp+E0h] [rbp+6Fh] BYREF

  v6 = *a2;
  v17[0] = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  if ( *(__int64 **)(v6 + 8) != a2 || (v9 = (__int64 **)a2[1], *v9 != a2) )
  {
    __fastfail(3u);
  }
  *v9 = (__int64 *)v6;
  *(_QWORD *)(v6 + 8) = v9;
  if ( !a3 )
  {
    --*(_DWORD *)(a1 + 128);
  }
  if ( byte_140EF0314 < 0 || (byte_140EF0314 & 2) != 0 )
  {
    v10 = (unsigned __int128)((*(_QWORD *)&SharedUserData.SystemTime.LowPart - a2[2]) * (__int128)0x346DC5D63886594BLL) >> 64;
    v11 = a2[3];
    v12 = ((unsigned __int64)v10 >> 63) + (v10 >> 11);
    if ( *(_BYTE *)(v11 + 76) )
    {
      if ( v12 <= (unsigned __int16)PiUEventSyncEventTimeMs )
      {
        goto LABEL_10;
      }
      PiUEventGatherEventData(v11, v17, &v16, &v15);
      PiUEventGetProcessImagePath(*(void **)(a1 + 48), &v18);
      if ( (byte_140EF0314 & 2) != 0 )
      {
        McTemplateK0qqzqqtjqzjzttx_EtwWriteTransfer(
          *(unsigned __int8 *)(a2[3] + 76),
          (const EVENT_DESCRIPTOR *)KMPnPEvt_UEvent_DequeueOldSyncEvent,
          v14,
          *(_DWORD *)(a1 + 132),
          *(_DWORD *)(a1 + 48),
          v18,
          *(_DWORD *)(a1 + 128),
          *(_DWORD *)(a1 + 136),
          a4,
          a2[3] + 80,
          *(_DWORD *)(a2[3] + 96),
          v17[0],
          v16,
          v15,
          *(_BYTE *)(a2[3] + 76),
          a3,
          v12);
      }
    }
    else
    {
      if ( v12 <= (unsigned __int16)PiUEventPendingQueueTimeMs )
      {
        goto LABEL_10;
      }
      PiUEventGatherEventData(v11, v17, &v16, &v15);
      PiUEventGetProcessImagePath(*(void **)(a1 + 48), &v18);
      if ( byte_140EF0314 < 0 )
      {
        McTemplateK0qqzqqtjqzjzttx_EtwWriteTransfer(
          *(unsigned __int8 *)(a2[3] + 76),
          (const EVENT_DESCRIPTOR *)KMPnPEvt_UEvent_DequeueOldAsyncEvent,
          v13,
          *(_DWORD *)(a1 + 132),
          *(_DWORD *)(a1 + 48),
          v18,
          *(_DWORD *)(a1 + 128),
          *(_DWORD *)(a1 + 136),
          a4,
          a2[3] + 80,
          *(_DWORD *)(a2[3] + 96),
          v17[0],
          v16,
          v15,
          *(_BYTE *)(a2[3] + 76),
          a3,
          v12);
      }
    }
    PiUEventFreeProcessImagePath((void **)&v18);
  }
LABEL_10:
  PiUEventDereferenceEventEntry((_QWORD *)a2[3]);
  ExFreePoolWithTag(a2, 'YpnP');
}
