/*
 * XREFs of SmscMain
 * Callers:
 *     wmain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpLogFailure
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystemsForMuSession
 *     SmscpNotifySmOfFailure
 *     SmscpParseArgs
 */

char __fastcall SmscMain(unsigned int a1, __int64 a2, int a3)
{
  int SubSystemsForMuSession; // eax
  void *v6; // rcx
  int i; // edi
  __int64 v8; // rdx
  _BYTE *v9; // rax
  char v10; // cl
  _BYTE *v11; // rcx
  _OWORD *v12; // rdx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rax
  unsigned int v27; // ebx
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  int v30; // edx
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v37[2]; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v40[12]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v41; // [rsp+170h] [rbp+70h]
  __int128 v42; // [rsp+180h] [rbp+80h]
  _BYTE KeyValueInformation[4]; // [rsp+190h] [rbp+90h] BYREF
  int v44; // [rsp+194h] [rbp+94h]
  int v45; // [rsp+19Ch] [rbp+9Ch]

  v32 = 0;
  DestinationString = 0LL;
  if ( a3 )
  {
    SmpDebug = a3;
  }
  SmpDefaultEnvironment = 0LL;
  RtlCreateTagHeap(*(HANDLE *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PWSTR)L"SMSC!", (PWSTR)L"PARS");
  RtlInitUnicodeString(&DestinationString, 0LL);
  SubSystemsForMuSession = SmscpParseArgs(a1, a2, &v32, &DestinationString);
  if ( SubSystemsForMuSession >= 0 )
  {
    v6 = *(void **)SmscpSharedWindow;
    *(_OWORD *)SmscpSharedWindow = 0LL;
    *(_DWORD *)SmscpSharedWindow = 0;
    NtSetEvent(v6, 0LL);
    Interval.QuadPart = -50000000LL;
    for ( i = RtlConnectToSm(0LL, 0LL, 0LL, (__int64)&SmpApiConnectionPort);
          i < 0;
          i = RtlConnectToSm(0LL, 0LL, 0LL, (__int64)&SmpApiConnectionPort) )
    {
      memset_0(v40, 0, 0xE0uLL);
      v8 = 64LL;
      LODWORD(v41) = i;
      v9 = v40;
      DWORD2(v42) = 283;
      do
      {
        if ( v8 == -2147483582 )
        {
          break;
        }
        v10 = v9["SmscMain" - (char *)v40];
        if ( !v10 )
        {
          break;
        }
        *v9++ = v10;
        --v8;
      }
      while ( v8 );
      v11 = v9 - 1;
      if ( v8 )
      {
        v11 = v9;
      }
      *v11 = 0;
      v12 = (_OWORD *)((char *)&SmpBlackboxBuffer + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
      v13 = v40[1];
      *(_OWORD *)((char *)v12 + 8) = v40[0];
      v14 = v40[2];
      *(_OWORD *)((char *)v12 + 24) = v13;
      v15 = v40[3];
      *(_OWORD *)((char *)v12 + 40) = v14;
      v16 = v40[4];
      *(_OWORD *)((char *)v12 + 56) = v15;
      v17 = v40[5];
      *(_OWORD *)((char *)v12 + 72) = v16;
      v18 = v40[6];
      *(_OWORD *)((char *)v12 + 88) = v17;
      v19 = v40[7];
      *(_OWORD *)((char *)v12 + 104) = v18;
      v12 = (_OWORD *)((char *)v12 + 136);
      v20 = v40[8];
      *(v12 - 1) = v19;
      v21 = v40[9];
      *v12 = v20;
      v22 = v40[10];
      v12[1] = v21;
      v23 = v40[11];
      v12[2] = v22;
      v24 = v41;
      v12[3] = v23;
      v25 = v42;
      v12[4] = v24;
      v12[5] = v25;
      NtDelayExecution(0, &Interval);
      Interval.QuadPart = -50000000LL;
    }
    v26 = *(_QWORD *)&KeGetPcr()->MajorVersion;
    v37[0] = 7209068LL;
    *(_QWORD *)&ValueName.Length = 1572886LL;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    v27 = *(_DWORD *)(v26 + 704);
    v37[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP";
    ValueName.Buffer = L"BootOptions";
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)v37;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    ResultLength = 0;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    KeyHandle = 0LL;
    v28 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v28 >= 0 )
    {
      v29 = NtQueryValueKey(
              KeyHandle,
              &ValueName,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x14u,
              &ResultLength);
      if ( v29 >= 0 )
      {
        if ( v44 == 4 )
        {
          SmpSerializeBoot = v45;
        }
      }
      else
      {
        SmpInitProgressByLine = 1449;
        SmpInitReturnStatus = v29;
        SmpInitLastCall = (__int64)NtQueryValueKey;
      }
    }
    else
    {
      SmpInitProgressByLine = 1431;
      SmpInitReturnStatus = v28;
      SmpInitLastCall = (__int64)NtOpenKey;
    }
    if ( KeyHandle )
    {
      NtClose(KeyHandle);
    }
    SubSystemsForMuSession = SmscpLoadSubSystemsForMuSession(v27, (v32 & 0x10) != 0);
    if ( SubSystemsForMuSession >= 0 )
    {
      SubSystemsForMuSession = SmscpExecuteInitialCommand(v27, &v32, (__int64)&DestinationString);
      if ( SubSystemsForMuSession >= 0 )
      {
        return SubSystemsForMuSession;
      }
      v30 = 323;
    }
    else
    {
      v30 = 309;
    }
    SmpLogFailure((__int64)"SmscMain", v30, SubSystemsForMuSession);
    SmscpNotifySmOfFailure();
  }
  if ( DestinationString.Buffer )
  {
    LOBYTE(SubSystemsForMuSession) = RtlFreeHeap(
                                       *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                                       0,
                                       DestinationString.Buffer);
  }
  return SubSystemsForMuSession;
}
