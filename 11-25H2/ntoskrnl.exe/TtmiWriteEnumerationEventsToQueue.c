/*
 * XREFs of TtmiWriteEnumerationEventsToQueue
 * Callers:
 *     TtmpDispatchCreateEventQueue
 * Callees:
 *     memset_0
 *     TtmiLogError
 *     TtmiPublishDeviceEnumerationEvents
 *     TtmiWriteEventToSingleQueue
 *     TtmpPublishDisplayRequiredPowerRequestEvents
 */

__int64 __fastcall TtmiWriteEnumerationEventsToQueue(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edx
  _OWORD v7[34]; // [rsp+20h] [rbp-228h] BYREF

  v4 = TtmiPublishDeviceEnumerationEvents(a1, a2);
  if ( v4 < 0 )
  {
    v5 = 2113;
LABEL_3:
    TtmiLogError("TtmiWriteEnumerationEventsToQueue", v5, v4, v4);
    return (unsigned int)v4;
  }
  TtmpPublishDisplayRequiredPowerRequestEvents(a1, a2);
  memset_0((char *)v7 + 4, 0, 0x21CuLL);
  LODWORD(v7[0]) = 1;
  v4 = TtmiWriteEventToSingleQueue(a2, v7);
  if ( v4 < 0 )
  {
    v5 = 2132;
    goto LABEL_3;
  }
  return 0LL;
}
