/*
 * XREFs of OlmIncrementRscConnectionCount @ 0x1400F8ED8
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbExtractDatagram @ 0x1400F8D7C (TcpTcbExtractDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

char __fastcall OlmIncrementRscConnectionCount(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  int v3; // eax
  int v5; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v6[3]; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  void *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v9; // [rsp+58h] [rbp+Fh]
  int v10; // [rsp+5Ch] [rbp+13h]
  void *v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  int *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  _DWORD *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  v1 = *(_QWORD *)(a1 + 920);
  if ( v1 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(v1 + 8) + 24LL);
    LODWORD(v1) = _InterlockedIncrement((volatile signed __int32 *)(v2 + 108));
    if ( (_DWORD)v1 == 1 )
    {
      LODWORD(v1) = *(_DWORD *)(v2 + 104);
      if ( (v1 & 4) == 0 )
      {
        LODWORD(v1) = v1 | 4;
        *(_DWORD *)(v2 + 104) = v1;
        if ( (unsigned int)dword_140229448 > 5 )
        {
          LOBYTE(v1) = (qword_140229458 & 0x200000000000LL) != 0
                    && (qword_140229460 & 0x200000000000LL) == qword_140229460;
          if ( (_BYTE)v1 )
          {
            v3 = *(_DWORD *)(v2 + 100);
            v16 = 0;
            v19 = 0;
            v5 = v3;
            v14 = &v5;
            v6[0] = *(unsigned __int16 *)(v2 + 90);
            v17 = v6;
            *(_DWORD *)&EventDescriptor.Level = 5;
            UserData = off_140229450;
            v15 = 4;
            v18 = 4;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            EventDescriptor.Keyword = 0x200000000000LL;
            v9 = *(unsigned __int16 *)off_140229450;
            v11 = &unk_1401F8658;
            v13 = 1;
            v10 = 2;
            v12 = 41;
            v6[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            LOBYTE(v1) = EtwWriteTransfer(
                           qword_140229468,
                           &EventDescriptor,
                           0LL,
                           0LL,
                           4u,
                           (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
  }
  return v1;
}
