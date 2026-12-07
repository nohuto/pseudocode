/*
 * XREFs of NtfsTelemetryNamedStreams
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 */

char __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 v2; // rax
  char result; // al
  _DWORD v4[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v5; // [rsp+38h] [rbp-61h] BYREF
  signed __int64 v6; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v9; // [rsp+70h] [rbp-29h]
  int v10; // [rsp+78h] [rbp-21h]
  int v11; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v12; // [rsp+80h] [rbp-19h]
  __int64 v13; // [rsp+88h] [rbp-11h]
  __int64 v14; // [rsp+90h] [rbp-9h]
  __int64 v15; // [rsp+98h] [rbp-1h]
  _DWORD *v16; // [rsp+A0h] [rbp+7h]
  __int64 v17; // [rsp+A8h] [rbp+Fh]
  __int64 v18; // [rsp+B0h] [rbp+17h]
  __int64 v19; // [rsp+B8h] [rbp+1Fh]
  __int64 v20; // [rsp+C0h] [rbp+27h]
  __int64 v21; // [rsp+C8h] [rbp+2Fh]
  signed __int64 *v22; // [rsp+D0h] [rbp+37h]
  __int64 v23; // [rsp+D8h] [rbp+3Fh]

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 8568);
    if ( a2 <= v2 )
    {
      break;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8568), a2, v2);
  }
  result = SharedUserData.SystemTime.LowPart;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8840) > qword_140099520 )
  {
    *(_QWORD *)(a1 + 8840) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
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
        v13 = 8LL;
        v12 = &v5;
        v21 = 8LL;
        v14 = a1 + 7824;
        v4[0] = *(_DWORD *)(a1 + 8536);
        v16 = v4;
        v18 = a1 + 8512;
        v20 = a1 + 8528;
        v23 = 8LL;
        v22 = &v6;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData.Ptr = (ULONGLONG)off_1400961C0;
        v5 = 0x1000000LL;
        v15 = 16LL;
        v17 = 4LL;
        v19 = 16LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData.Size = *(unsigned __int16 *)off_1400961C0;
        v9 = &unk_140072889;
        UserData.Reserved = 2;
        v10 = 96;
        v11 = 1;
        v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        return EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
      }
    }
  }
  return result;
}
