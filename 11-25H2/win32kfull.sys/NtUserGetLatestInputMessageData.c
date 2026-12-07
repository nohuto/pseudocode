/*
 * XREFs of NtUserGetLatestInputMessageData
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLatestInputMessageData@Win32k@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_DATA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetLatestInputMessageData(volatile void *Source)
{
  int v2; // ebx
  struct tagTHREADINFO *v3; // rax
  __int128 Sourcea; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  __int128 v8; // [rsp+70h] [rbp-A8h]
  __int128 v9; // [rsp+80h] [rbp-98h]
  __int128 v10; // [rsp+90h] [rbp-88h]
  _OWORD Destination[6]; // [rsp+B0h] [rbp-68h] BYREF

  memset_0(&Sourcea, 0, 0x60uLL);
  v2 = 0;
  if ( !Source )
  {
    goto LABEL_2;
  }
  memset_0(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0x60uLL);
  Sourcea = Destination[0];
  v6 = Destination[1];
  v7 = Destination[2];
  v8 = Destination[3];
  v9 = Destination[4];
  v10 = Destination[5];
  if ( LODWORD(Destination[0]) == 96 )
  {
    v3 = PtiCurrent();
    Sourcea = *(_OWORD *)((char *)v3 + 1400);
    v6 = *(_OWORD *)((char *)v3 + 1416);
    v7 = *(_OWORD *)((char *)v3 + 1432);
    v8 = *(_OWORD *)((char *)v3 + 1448);
    v9 = *(_OWORD *)((char *)v3 + 1464);
    v10 = *(_OWORD *)((char *)v3 + 1480);
    InputTraceLogging::Win32k::GetLatestInputMessageData((const struct tagINPUT_MESSAGE_DATA *)&Sourcea);
    if ( (unsigned __int64)Source >= MmUserProbeAddress )
    {
      Source = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Source, &Sourcea, 0x60uLL);
    return 1;
  }
  else
  {
LABEL_2:
    UserSetLastError(87);
  }
  return v2;
}
