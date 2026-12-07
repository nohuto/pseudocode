/*
 * XREFs of NtUserOpenWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     _OpenWindowStation
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastStatus
 */

HWINSTA NtUserOpenWindowStation(POBJECT_ATTRIBUTES ObjectAttributes, ACCESS_MASK DesiredAccess)
{
  HWINSTA v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  PUNICODE_STRING v8; // rdx
  ULONG64 v9; // rcx
  UNICODE_STRING *v10; // r15
  NTSTATUS ProcessLuid; // eax
  bool v13; // [rsp+30h] [rbp-A8h]
  volatile void *Address[2]; // [rsp+38h] [rbp-A0h]
  __int128 Destination; // [rsp+58h] [rbp-80h] BYREF
  PUNICODE_STRING DestinationString[2]; // [rsp+68h] [rbp-70h]
  __int128 v17; // [rsp+78h] [rbp-60h]
  __int128 v18; // [rsp+90h] [rbp-48h]
  __int128 v19; // [rsp+A0h] [rbp-38h]
  __int128 v20; // [rsp+B0h] [rbp-28h]
  __int64 v21; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+F8h] [rbp+20h]

  v4 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v13 = 1;
  EnterCrit(0LL, 0LL);
  Destination = 0LL;
  *(_OWORD *)DestinationString = 0LL;
  v17 = 0LL;
  RtlCopyFromUser(&Destination, ObjectAttributes, 0x30uLL);
  v18 = Destination;
  v19 = *(_OWORD *)DestinationString;
  v20 = v17;
  if ( PsGetCurrentProcessWow64Process(v5) )
  {
    v22 = 1LL;
    v7 = 0LL;
  }
  else
  {
    v22 = 4LL;
    v7 = 3LL;
  }
  v8 = DestinationString[0];
  if ( ((unsigned __int64)DestinationString[0] & v7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v9 = MmUserProbeAddress;
  if ( DestinationString[0] >= (PUNICODE_STRING)MmUserProbeAddress )
  {
    v8 = (PUNICODE_STRING)MmUserProbeAddress;
  }
  LOBYTE(v8->Length) = v8->Length;
  HIBYTE(v8->Buffer) = HIBYTE(v8->Buffer);
  v10 = DestinationString[0];
  *(UNICODE_STRING *)Address = *DestinationString[0];
  if ( *((_QWORD *)&Destination + 1) )
  {
    if ( Address[1] )
    {
      if ( LODWORD(Address[0]) == 3801144 )
      {
        ProbeForWrite(Address[1], 0x3AuLL, 2u);
        if ( !_wcsicmp((const wchar_t *)Address[1], L"Service-0x00000000-00000000$") )
        {
          ProcessLuid = GetProcessLuid(0LL, (__int64)&v21);
          v13 = ProcessLuid >= 0;
          if ( ProcessLuid < 0 )
          {
            UserSetLastStatus(ProcessLuid, 1);
          }
          else
          {
            RtlStringCbPrintfW((unsigned __int16 *)Address[1], 0x3AuLL, L"Service-0x%x-%x$", HIDWORD(v21), v21);
            RtlInitUnicodeString(v10, (PCWSTR)Address[1]);
          }
        }
      }
    }
  }
  if ( v13 )
  {
    v4 = (HWINSTA)OpenWindowStation((__int64)ObjectAttributes, DesiredAccess, v6);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v4;
}
