/*
 * XREFs of ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1803AF530
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1803B0D0C (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?Provider@DisplayLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1803AEE58 (-Provider@DisplayLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DisplayTelemetry::TopologyChangeActivity::TopologyChange(__int64 a1, int a2, int a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-31h] BYREF
  int v9; // [rsp+34h] [rbp-2Dh] BYREF
  int v10; // [rsp+38h] [rbp-29h] BYREF
  int v11; // [rsp+3Ch] [rbp-25h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-21h] BYREF
  int *v13; // [rsp+60h] [rbp-1h]
  __int64 v14; // [rsp+68h] [rbp+7h]
  int *v15; // [rsp+70h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+17h]
  int *v17; // [rsp+80h] [rbp+1Fh]
  __int64 v18; // [rsp+88h] [rbp+27h]
  int *v19; // [rsp+90h] [rbp+2Fh]
  __int64 v20; // [rsp+98h] [rbp+37h]

  v5 = DisplayLogging::Provider(a1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v9 = 3;
      v8 = 4;
      v19 = &v8;
      v20 = 4LL;
      v17 = &v9;
      v18 = 4LL;
      v15 = &v10;
      v13 = &v11;
      v16 = 4LL;
      v14 = 4LL;
      v10 = a3;
      v11 = a2;
      LOBYTE(v5) = tlgWriteTransfer_EventWriteTransfer(v6, byte_180479786, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return (char)v5;
}
