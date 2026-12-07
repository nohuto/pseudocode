/*
 * XREFs of TtmpUpdateDisplayRequiredPowerRequest
 * Callers:
 *     TtmNotifySessionDisplayRequiredChange
 * Callees:
 *     TtmiLogError
 *     TtmiLogSessionDisplayRequiredPowerRequestUpdated
 *     TtmpFindPowerRequestEntryById
 *     TtmpSetDisplayRequestEnded
 *     TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 */

void __fastcall TtmpUpdateDisplayRequiredPowerRequest(unsigned int *a1, unsigned int a2, char a3)
{
  char v4; // bl
  __int64 v7; // r8
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v13 = 0LL;
  if ( TtmpFindPowerRequestEntryById((__int64)a1, a2, &v13) )
  {
    v7 = v13;
    v8 = *(_DWORD *)(v13 + 40);
    if ( a3 )
    {
      if ( v8 == -1 )
      {
        v9 = 1089;
        v10 = -1073741675;
LABEL_5:
        TtmiLogError("TtmpUpdateDisplayRequiredPowerRequest", v9, v10, -1);
        goto LABEL_13;
      }
      v11 = v8 + 1;
      *(_DWORD *)(v13 + 40) = v11;
      if ( v11 == 1 )
      {
        TtmpWriteDisplayRequiredPowerRequestUpdatedEvent((__int64)a1, 0LL, v7);
      }
    }
    else
    {
      if ( !v8 )
      {
        v9 = 1114;
        v10 = -1073741811;
        goto LABEL_5;
      }
      v12 = v8 - 1;
      *(_DWORD *)(v13 + 40) = v12;
      if ( !v12 )
      {
        TtmpWriteDisplayRequiredPowerRequestUpdatedEvent((__int64)a1, 0LL, v7);
        TtmpSetDisplayRequestEnded((__int64)a1, a2);
      }
    }
    v4 = 1;
  }
LABEL_13:
  LOBYTE(v7) = v4;
  TtmiLogSessionDisplayRequiredPowerRequestUpdated(*a1, a2, v7);
}
