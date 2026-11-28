/*
 * XREFs of CreateSetupLaunchClaimEvent @ 0x1400A8BA0
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x1400A8AE0 (-ClaimSetupLaunch@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateSetupLaunchClaimEvent(int a1)
{
  NTSTATUS v2; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+18h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  EventHandle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SETUP_LAUNCH_CLAIMED");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 32;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a1 )
  {
    v2 = NtOpenEvent(&EventHandle, 0x100000u, &ObjectAttributes);
    if ( v2 >= 0 )
      NtClose(EventHandle);
  }
  else
  {
    v2 = NtCreateEvent(&EventHandle, 0, &ObjectAttributes, NotificationEvent, 0);
    if ( v2 >= 0 )
      qword_1400E4C68 = (__int64)EventHandle;
  }
  return (unsigned int)v2;
}
