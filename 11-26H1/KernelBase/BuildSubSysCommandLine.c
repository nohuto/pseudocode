/*
 * XREFs of BuildSubSysCommandLine @ 0x18011A774
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

__int64 __fastcall BuildSubSysCommandLine(
        int a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        _UNICODE_STRING *UnicodeString)
{
  NTSTATUS inited; // eax
  NTSTATUS v8; // ecx
  USHORT v9; // ax
  NTSTATUS appended; // ebx
  NTSTATUS v11; // eax
  __int64 result; // rax
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING v15; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING v16; // [rsp+50h] [rbp-28h] BYREF
  _UNICODE_STRING Source; // [rsp+60h] [rbp-18h] BYREF

  *(_QWORD *)&v15.Length = 655368LL;
  v15.Buffer = L" /C ";
  DestinationString = 0LL;
  Source = 0LL;
  v16 = 0LL;
  Destination = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited >= 0 )
  {
    inited = RtlInitUnicodeStringEx(&Source, 0LL);
    if ( inited >= 0 )
    {
      inited = RtlInitUnicodeStringEx(&v16, a4);
      if ( inited >= 0 )
      {
        Destination.Length = 0;
        if ( a1 )
        {
          if ( a1 == 2 )
            v9 = v15.Length + DestinationString.Length + v16.Length + Source.Length + 4;
          else
            v9 = DestinationString.Length + v16.Length + 4;
        }
        else
        {
          v9 = DestinationString.Length + v16.Length + 8;
        }
        Destination.MaximumLength = v9;
        Destination.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
        if ( !Destination.Buffer )
        {
          v8 = -1073741801;
          goto LABEL_25;
        }
        appended = RtlAppendUnicodeStringToString(&Destination, &DestinationString);
        if ( appended < 0 )
          goto LABEL_24;
        appended = RtlAppendUnicodeToString(&Destination, L" ");
        if ( appended < 0 )
          goto LABEL_24;
        if ( a1 )
        {
          if ( a1 != 2 )
          {
LABEL_20:
            appended = RtlAppendUnicodeStringToString(&Destination, &v16);
            if ( appended >= 0 )
            {
              if ( a1 || (appended = RtlAppendUnicodeToString(&Destination, L"\""), appended >= 0) )
              {
                RtlFreeUnicodeString(UnicodeString);
                result = 1LL;
                *UnicodeString = Destination;
                return result;
              }
            }
            goto LABEL_24;
          }
          appended = RtlAppendUnicodeStringToString(&Destination, &Source);
          if ( appended < 0 )
          {
LABEL_24:
            RtlFreeUnicodeString(&Destination);
            v8 = appended;
            goto LABEL_25;
          }
          v11 = RtlAppendUnicodeStringToString(&Destination, &v15);
        }
        else
        {
          v11 = RtlAppendUnicodeToString(&Destination, L"\"");
        }
        appended = v11;
        if ( v11 >= 0 )
          goto LABEL_20;
        goto LABEL_24;
      }
    }
  }
  v8 = inited;
LABEL_25:
  BaseSetLastNTError(v8);
  return 0LL;
}
