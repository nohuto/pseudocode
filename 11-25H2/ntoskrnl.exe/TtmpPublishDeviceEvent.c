/*
 * XREFs of TtmpPublishDeviceEvent
 * Callers:
 *     TtmiAssignDevice
 *     TtmiPublishDeviceEnumerationEvents
 *     TtmiSessionDeviceListWorker
 * Callees:
 *     memset_0
 *     RtlStringCchCopyW
 *     TtmiLogDeviceArrivedTerminalEvent
 *     TtmiLogDeviceAssignedTerminalEvent
 *     TtmiLogDeviceDepartedTerminalEvent
 *     TtmiLogDeviceEnumeratedTerminalEvent
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 */

__int64 __fastcall TtmpPublishDeviceEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // esi
  int v9; // edx
  const wchar_t *v10; // r11
  int v11; // r9d
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  __int128 v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+48h] [rbp-C0h]
  int v18; // [rsp+4Ch] [rbp-BCh]
  wchar_t pszDest[260]; // [rsp+50h] [rbp-B8h] BYREF

  memset_0((char *)&v16 + 4, 0, 0x21CuLL);
  v8 = 0;
  LODWORD(v16) = a4;
  switch ( a4 )
  {
    case 0:
    case 3:
      DWORD2(v16) = *(_DWORD *)(a3 + 32);
      HIDWORD(v16) = *(_DWORD *)(a3 + 596);
      v17 = *(_DWORD *)(a3 + 16);
      v18 = *(_DWORD *)(a3 + 72);
      RtlStringCchCopyW(pszDest, 0x104uLL, (NTSTRSAFE_PCWSTR)(a3 + 76));
      v11 = *(_DWORD *)(a3 + 72);
      v12 = *(_DWORD *)(a3 + 16);
      v13 = *(_DWORD *)(a3 + 596);
      v14 = *(_DWORD *)(a3 + 32);
      if ( a4 )
      {
        TtmiLogDeviceArrivedTerminalEvent(v14, v13, v12, v11, v10);
      }
      else
      {
        TtmiLogDeviceEnumeratedTerminalEvent(v14, v13, v12, v11, v10);
      }
      break;
    case 4:
      v9 = *(_DWORD *)(a3 + 596);
      DWORD2(v16) = *(_DWORD *)(a3 + 32);
      HIDWORD(v16) = v9;
      TtmiLogDeviceAssignedTerminalEvent(SDWORD2(v16), v9);
      break;
    case 5:
      DWORD2(v16) = *(_DWORD *)(a3 + 32);
      TtmiLogDeviceDepartedTerminalEvent(SDWORD2(v16));
      break;
  }
  if ( a2 )
  {
    return (unsigned int)TtmiWriteEventToSingleQueue(a2, &v16);
  }
  else
  {
    TtmiWriteEventToAllQueues(a1, &v16);
  }
  return v8;
}
