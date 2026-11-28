/*
 * XREFs of LocalOpenCurrentUserLocalSettings @ 0x18010A360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall LocalOpenCurrentUserLocalSettings(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v5; // eax
  NTSTATUS appended; // ebx
  NTSTATUS v7; // ecx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF

  memset(&ObjectAttributes, 0, 44);
  KeyPath = 0LL;
  DestinationString = 0LL;
  v5 = RtlFormatCurrentUserKeyPath(&KeyPath);
  if ( v5 < 0 )
  {
    v7 = v5;
  }
  else
  {
    DestinationString.MaximumLength = KeyPath.MaximumLength + 48;
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                       NtCurrentPeb()->ProcessHeap,
                                       0,
                                       (unsigned __int16)(KeyPath.MaximumLength + 48));
    if ( DestinationString.Buffer )
    {
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes\\Local Settings");
      if ( appended >= 0 )
      {
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        ObjectAttributes.Attributes = 64;
        appended = NtCreateKey(a3, a2, &ObjectAttributes, 0, 0LL, 0, 0LL);
      }
    }
    else
    {
      appended = -1073741670;
    }
    RtlFreeUnicodeString(&KeyPath);
    RtlFreeUnicodeString(&DestinationString);
    v7 = appended;
  }
  return RtlNtStatusToDosError(v7);
}
