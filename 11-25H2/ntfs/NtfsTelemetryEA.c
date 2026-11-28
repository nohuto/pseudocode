/*
 * XREFs of NtfsTelemetryEA @ 0x1402323A0
 * Callers:
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, unsigned __int8 a2)
{
  int v2; // r8d
  bool v3; // zf
  __int64 v4; // rax
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp-69h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-65h] BYREF
  __int64 v9; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  void *UserData; // [rsp+60h] [rbp-39h] BYREF
  int v12; // [rsp+68h] [rbp-31h]
  int v13; // [rsp+6Ch] [rbp-2Dh]
  void *v14; // [rsp+70h] [rbp-29h]
  int v15; // [rsp+78h] [rbp-21h]
  int v16; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v17; // [rsp+80h] [rbp-19h]
  __int64 v18; // [rsp+88h] [rbp-11h]
  __int64 v19; // [rsp+90h] [rbp-9h]
  __int64 v20; // [rsp+98h] [rbp-1h]
  int *v21; // [rsp+A0h] [rbp+7h]
  __int64 v22; // [rsp+A8h] [rbp+Fh]
  __int64 v23; // [rsp+B0h] [rbp+17h]
  __int64 v24; // [rsp+B8h] [rbp+1Fh]
  __int64 v25; // [rsp+C0h] [rbp+27h]
  __int64 v26; // [rsp+C8h] [rbp+2Fh]
  _DWORD *v27; // [rsp+D0h] [rbp+37h]
  __int64 v28; // [rsp+D8h] [rbp+3Fh]

  v2 = a2;
  v3 = a2 == 0;
  v4 = MEMORY[0xFFFFF78000000014];
  v5 = MEMORY[0xFFFFF78000000014];
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8544));
    if ( v5 - *(_QWORD *)(a1 + 8856) <= qword_140099520 )
      return v4;
    *(_QWORD *)(a1 + 8856) = v4;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8548));
    if ( v5 - *(_QWORD *)(a1 + 8864) <= qword_140099520 )
      return v4;
    *(_QWORD *)(a1 + 8864) = v4;
  }
  if ( (unsigned int)dword_1400961B8 > 4 )
  {
    LOBYTE(v4) = (qword_1400961C8 & 0x400000000000LL) != 0 && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0;
    if ( (_BYTE)v4 )
    {
      v8[0] = v2;
      v17 = &v9;
      EventDescriptor.Keyword = 0x400000000000LL;
      v19 = a1 + 7824;
      v7 = *(_DWORD *)(a1 + 8536);
      v21 = &v7;
      v23 = a1 + 8512;
      v25 = a1 + 8528;
      v27 = v8;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData = off_1400961C0;
      v9 = 0x1000000LL;
      v18 = 8LL;
      v20 = 16LL;
      v22 = 4LL;
      v24 = 16LL;
      v26 = 8LL;
      v28 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v12 = *(unsigned __int16 *)off_1400961C0;
      v14 = &unk_140072829;
      v13 = 2;
      v15 = 84;
      v16 = 1;
      v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LOBYTE(v4) = EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v4;
}
