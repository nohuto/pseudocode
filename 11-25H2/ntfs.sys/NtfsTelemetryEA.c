/*
 * XREFs of NtfsTelemetryEA
 * Callers:
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 * Callees:
 *     __security_check_cookie
 */

char __fastcall NtfsTelemetryEA(__int64 a1, unsigned __int8 a2)
{
  char result; // al
  int v3; // [rsp+30h] [rbp-69h] BYREF
  _DWORD v4[3]; // [rsp+34h] [rbp-65h] BYREF
  __int64 v5; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v8; // [rsp+70h] [rbp-29h]
  int v9; // [rsp+78h] [rbp-21h]
  int v10; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v11; // [rsp+80h] [rbp-19h]
  __int64 v12; // [rsp+88h] [rbp-11h]
  __int64 v13; // [rsp+90h] [rbp-9h]
  __int64 v14; // [rsp+98h] [rbp-1h]
  int *v15; // [rsp+A0h] [rbp+7h]
  __int64 v16; // [rsp+A8h] [rbp+Fh]
  __int64 v17; // [rsp+B0h] [rbp+17h]
  __int64 v18; // [rsp+B8h] [rbp+1Fh]
  __int64 v19; // [rsp+C0h] [rbp+27h]
  __int64 v20; // [rsp+C8h] [rbp+2Fh]
  _DWORD *v21; // [rsp+D0h] [rbp+37h]
  __int64 v22; // [rsp+D8h] [rbp+3Fh]

  result = SharedUserData.SystemTime.LowPart;
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8548));
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8864) <= qword_140099520 )
    {
      return result;
    }
    *(_QWORD *)(a1 + 8864) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8544));
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8856) <= qword_140099520 )
    {
      return result;
    }
    *(_QWORD *)(a1 + 8856) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (unsigned int)dword_1400961B8 > 4 )
  {
    result = (qword_1400961C8 & 0x400000000000LL) != 0 && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0;
    if ( result )
    {
      v4[0] = a2;
      v11 = &v5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v13 = a1 + 7824;
      v3 = *(_DWORD *)(a1 + 8536);
      v15 = &v3;
      v17 = a1 + 8512;
      v19 = a1 + 8528;
      v21 = v4;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1400961C0;
      v5 = 0x1000000LL;
      v12 = 8LL;
      v14 = 16LL;
      v16 = 4LL;
      v18 = 16LL;
      v20 = 8LL;
      v22 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1400961C0;
      v8 = &unk_140072829;
      UserData.Reserved = 2;
      v9 = 84;
      v10 = 1;
      v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      return EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
    }
  }
  return result;
}
