/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x140247FC4
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 v2; // rax
  char result; // al
  _DWORD v4[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v5; // [rsp+38h] [rbp-61h] BYREF
  signed __int64 v6; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  void *UserData; // [rsp+60h] [rbp-39h] BYREF
  int v9; // [rsp+68h] [rbp-31h]
  int v10; // [rsp+6Ch] [rbp-2Dh]
  void *v11; // [rsp+70h] [rbp-29h]
  int v12; // [rsp+78h] [rbp-21h]
  int v13; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v14; // [rsp+80h] [rbp-19h]
  __int64 v15; // [rsp+88h] [rbp-11h]
  __int64 v16; // [rsp+90h] [rbp-9h]
  __int64 v17; // [rsp+98h] [rbp-1h]
  _DWORD *v18; // [rsp+A0h] [rbp+7h]
  __int64 v19; // [rsp+A8h] [rbp+Fh]
  __int64 v20; // [rsp+B0h] [rbp+17h]
  __int64 v21; // [rsp+B8h] [rbp+1Fh]
  __int64 v22; // [rsp+C0h] [rbp+27h]
  __int64 v23; // [rsp+C8h] [rbp+2Fh]
  signed __int64 *v24; // [rsp+D0h] [rbp+37h]
  __int64 v25; // [rsp+D8h] [rbp+3Fh]

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 8568);
    if ( a2 <= v2 )
      break;
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8568), a2, v2);
  }
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8840) > qword_140099560 )
  {
    *(_QWORD *)(a1 + 8840) = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      if ( (qword_1400961C8 & 0x400000000000LL) == 0
        || (result = 1, (qword_1400961D0 & 0x400000000000LL) != qword_1400961D0) )
      {
        result = 0;
      }
      if ( result )
      {
        v6 = a2;
        v15 = 8LL;
        v14 = &v5;
        v23 = 8LL;
        v16 = a1 + 7824;
        v4[0] = *(_DWORD *)(a1 + 8536);
        v18 = v4;
        v20 = a1 + 8512;
        v22 = a1 + 8528;
        v25 = 8LL;
        v24 = &v6;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData = off_1400961C0;
        v5 = 0x1000000LL;
        v17 = 16LL;
        v19 = 4LL;
        v21 = 16LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v9 = *(unsigned __int16 *)off_1400961C0;
        v11 = &unk_140072889;
        v10 = 2;
        v12 = 96;
        v13 = 1;
        v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        return EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  return result;
}
