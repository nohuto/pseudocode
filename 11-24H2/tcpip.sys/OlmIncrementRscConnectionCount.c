/*
 * XREFs of OlmIncrementRscConnectionCount
 * Callers:
 *     TcpTcbExtractDatagram
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 */

char __fastcall OlmIncrementRscConnectionCount(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  int v3; // eax
  int v5; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v6[3]; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  void *v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+6Ch] [rbp+23h]
  int *v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  _DWORD *v15; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+88h] [rbp+3Fh]
  int v17; // [rsp+8Ch] [rbp+43h]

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
            v14 = 0;
            v17 = 0;
            v5 = v3;
            v12 = &v5;
            v6[0] = *(unsigned __int16 *)(v2 + 90);
            v15 = v6;
            *(_DWORD *)&EventDescriptor.Level = 5;
            UserData.Ptr = (ULONGLONG)off_140229450;
            v13 = 4;
            v16 = 4;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            EventDescriptor.Keyword = 0x200000000000LL;
            UserData.Size = *(unsigned __int16 *)off_140229450;
            v9 = &unk_1401F8658;
            v11 = 1;
            UserData.Reserved = 2;
            v10 = 41;
            v6[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            LOBYTE(v1) = EtwWriteTransfer(qword_140229468, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
          }
        }
      }
    }
  }
  return v1;
}
