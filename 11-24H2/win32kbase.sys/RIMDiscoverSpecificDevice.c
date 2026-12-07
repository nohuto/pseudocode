/*
 * XREFs of RIMDiscoverSpecificDevice
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     RIMCreateDev
 *     RIMDoOnPnpNotification
 *     RIMFreeDev
 *     RimInputTypeToDeviceType
 */

__int64 __fastcall RIMDiscoverSpecificDevice(struct RawInputManagerObject *a1, const UNICODE_STRING *a2)
{
  unsigned int v4; // eax
  int v5; // ebx
  struct RIMDEV *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  v4 = RimInputTypeToDeviceType(*((_DWORD *)a1 + 21));
  v5 = RIMCreateDev(a1, v4, a2, 1LL, 0, 0LL, &v7);
  if ( v5 >= 0 )
  {
    *((_DWORD *)v7 + 42) |= 1u;
    v5 = RIMDoOnPnpNotification(a1, (struct _GUID *)v7);
    if ( v5 < 0 )
    {
      RIMFreeDev(a1, (struct _GUID *)v7);
    }
  }
  return (unsigned int)v5;
}
