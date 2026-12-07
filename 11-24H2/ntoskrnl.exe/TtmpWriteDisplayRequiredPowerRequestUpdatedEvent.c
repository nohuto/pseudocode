/*
 * XREFs of TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 * Callers:
 *     TtmpPublishDisplayRequiredPowerRequestEvents
 *     TtmpUpdateDisplayRequiredPowerRequest
 * Callees:
 *     memset_0
 *     TtmiLogError
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 */

void __fastcall TtmpWriteDisplayRequiredPowerRequestUpdatedEvent(__int64 a1, __int64 a2, __int64 a3)
{
  bool v6; // zf
  int v7; // eax
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-228h] BYREF
  __int64 v10; // [rsp+30h] [rbp-218h]
  bool v11; // [rsp+38h] [rbp-210h]

  memset_0(&v9, 0, 0x220uLL);
  v6 = *(_DWORD *)(a3 + 40) == 0;
  DWORD2(v9) = *(_DWORD *)(a3 + 16);
  v7 = *(_DWORD *)(a3 + 20);
  v11 = !v6;
  HIDWORD(v9) = v7;
  v10 = *(_QWORD *)(a3 + 32);
  LODWORD(v9) = 6;
  if ( a2 )
  {
    v8 = TtmiWriteEventToSingleQueue(a2, &v9);
    if ( v8 < 0 )
    {
      TtmiLogError("TtmpWriteDisplayRequiredPowerRequestUpdatedEvent", 556, v8, -1);
    }
  }
  else
  {
    TtmiWriteEventToAllQueues(a1, &v9);
  }
}
