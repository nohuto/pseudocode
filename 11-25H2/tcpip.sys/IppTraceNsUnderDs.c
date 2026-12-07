/*
 * XREFs of IppTraceNsUnderDs
 * Callers:
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppSendDadSolicitation
 *     IppSendNeighborProbe
 *     IppSendUnsolicitedNeighborAdvertisement
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     McTemplateK0qq_EtwWriteTransfer
 */

void __fastcall IppTraceNsUnderDs(char a1, unsigned __int16 a2)
{
  char v3; // bl
  __int64 v4; // r8
  PEVENT_DATA_DESCRIPTOR v5; // [rsp+20h] [rbp-49h]
  char v6; // [rsp+30h] [rbp-39h] BYREF
  char v7; // [rsp+31h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  __int64 *v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]
  char *v15; // [rsp+90h] [rbp+27h]
  __int64 v16; // [rsp+98h] [rbp+2Fh]
  char *v17; // [rsp+A0h] [rbp+37h]
  __int64 v18; // [rsp+A8h] [rbp+3Fh]

  v3 = a2;
  if ( (unk_1402338A5 & 0x20) != 0 )
  {
    LODWORD(v5) = a2;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_DS_DETECT_TRAFFIC,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      (__int64)v5);
  }
  if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
  {
    v12 = 8LL;
    v8 = 1LL;
    v11 = &v8;
    v16 = 1LL;
    v13 = &v9;
    v18 = 1LL;
    v15 = &v6;
    v9 = 0x1000000LL;
    v17 = &v7;
    v14 = 8LL;
    v6 = a1;
    v7 = v3;
    tlgWriteAgg((__int64)&dword_140229448, (unsigned __int8 *)dword_1401F9672, v4, 6u, (unsigned __int8 *)&v10);
  }
}
