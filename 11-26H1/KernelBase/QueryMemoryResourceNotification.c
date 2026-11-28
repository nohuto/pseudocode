/*
 * XREFs of QueryMemoryResourceNotification @ 0x18009E280
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryMemoryResourceNotification(HANDLE ResourceNotificationHandle, PBOOL ResourceState)
{
  int v3; // eax
  __int64 EventInformation; // [rsp+40h] [rbp+8h] BYREF

  EventInformation = 0LL;
  if ( (char *)ResourceNotificationHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && ResourceState )
  {
    v3 = NtQueryEvent(ResourceNotificationHandle, EventBasicInformation, &EventInformation, 8u, 0LL);
    if ( v3 >= 0 )
    {
      *ResourceState = HIDWORD(EventInformation) == 1;
      return 1;
    }
    BaseSetLastNTError(v3);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
