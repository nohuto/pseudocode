/*
 * XREFs of RegOpenUserClassesRoot @ 0x1800D1D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LSTATUS __stdcall RegOpenUserClassesRoot(HANDLE hToken, DWORD dwOptions, REGSAM samDesired, PHKEY phkResult)
{
  int v7; // eax
  PSID *Heap; // rsi
  int inited; // ebx
  LSTATUS result; // eax
  ULONG TokenInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _BYTE TokenInformation[112]; // [rsp+A0h] [rbp-60h] BYREF

  TokenInformationLength = 0;
  UnicodeString = 0LL;
  if ( !phkResult || !hToken || dwOptions )
    return 87;
  v7 = NtQueryInformationToken(hToken, TokenUser, TokenInformation, 0x64u, &TokenInformationLength);
  if ( v7 >= 0 )
  {
    Heap = (PSID *)TokenInformation;
    goto LABEL_6;
  }
  result = RtlNtStatusToDosError(v7);
  if ( result == 122 )
  {
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
    if ( !Heap )
      return 8;
    inited = NtQueryInformationToken(hToken, TokenUser, Heap, TokenInformationLength, &TokenInformationLength);
    if ( inited < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return RtlNtStatusToDosError(inited);
    }
LABEL_6:
    inited = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
    if ( inited >= 0 )
    {
      Destination = 0LL;
      Destination.MaximumLength = UnicodeString.Length + 50;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   0,
                                   (unsigned __int16)(UnicodeString.Length + 50));
      if ( Destination.Buffer )
      {
        DestinationString = 0LL;
        inited = RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\User\\");
        if ( inited >= 0 )
        {
          RtlCopyUnicodeString(&Destination, &DestinationString);
          inited = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
          if ( inited >= 0 )
          {
            inited = RtlAppendUnicodeToString(&Destination, L"_Classes");
            if ( inited >= 0 )
            {
              *(_QWORD *)&ObjectAttributes.Length = 48LL;
              ObjectAttributes.ObjectName = &Destination;
              *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
              ObjectAttributes.RootDirectory = 0LL;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              inited = NtOpenKey((PHANDLE)phkResult, samDesired, &ObjectAttributes);
            }
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
      }
      else
      {
        inited = -1073741801;
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    if ( Heap != (PSID *)TokenInformation )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( inited >= 0 )
      *phkResult = (HKEY)((unsigned __int64)*phkResult | 2);
    return RtlNtStatusToDosError(inited);
  }
  return result;
}
