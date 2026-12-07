/*
 * XREFs of WmiLogStreamPosition
 * Callers:
 *     PropertyGetAudioPosition
 *     PropertyGetAudioPositionEx
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall WmiLogStreamPosition(_QWORD *a1, int a2)
{
  _WORD WnodeEventItem[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v4; // [rsp+24h] [rbp-74h]
  _BYTE v5[44]; // [rsp+34h] [rbp-64h] BYREF
  _DWORD v6[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-30h]
  __int64 v8; // [rsp+70h] [rbp-28h]
  __int64 v9; // [rsp+78h] [rbp-20h]
  __int64 v10; // [rsp+80h] [rbp-18h]

  WnodeEventItem[1] = 0;
  v4 = 0LL;
  memset(v5, 0, sizeof(v5));
  if ( !ExBusWmiLogEnable || !ExBusWmiLoggerHandle || (unsigned int)ExBusWmiLogLevel < 5 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v7 = a1[2];
  v8 = a1[3];
  v9 = a1[1];
  v10 = a1[4];
  *(_QWORD *)&v5[28] = v6;
  WnodeEventItem[0] = 64;
  v6[0] = 48;
  v6[1] = a2;
  *(_DWORD *)&v5[36] = 40;
  *(_DWORD *)&v5[24] = 1179648;
  LOWORD(v4) = 1328;
  *(_OWORD *)&v5[4] = ExBus_Position_GUID;
  *(_QWORD *)((char *)&v4 + 4) = ExBusWmiLoggerHandle;
  return IoWMIWriteEvent(WnodeEventItem);
}
