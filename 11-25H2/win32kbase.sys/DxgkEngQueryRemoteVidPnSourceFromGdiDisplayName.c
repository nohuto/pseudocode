/*
 * XREFs of ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DrvGetDeviceFromName
 *     EnterSharedCrit
 *     memset
 *     RtlCopyVolatileMemory
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName(
        struct _D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME *a1)
{
  struct _D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME *v2; // rdx
  unsigned int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 DeviceFromName; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  volatile void *p_VidPnSourceId; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-78h] BYREF
  WCHAR Destination[40]; // [rsp+30h] [rbp-68h] BYREF

  DestinationString = 0LL;
  memset(Destination, 0, 0x44uLL);
  v2 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (struct _D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v2, 0x44uLL);
  v3 = 0;
  Destination[31] = 0;
  EnterSharedCrit(1LL, 1LL, v4);
  RtlInitUnicodeString(&DestinationString, Destination);
  DeviceFromName = DrvGetDeviceFromName(&DestinationString, v5, v6, v7);
  v11 = DeviceFromName;
  if ( DeviceFromName && (*(_DWORD *)(DeviceFromName + 160) & 0x4000000) != 0 )
  {
    p_VidPnSourceId = &a1->VidPnSourceId;
    if ( (unsigned __int64)&a1->VidPnSourceId >= MmUserProbeAddress )
    {
      p_VidPnSourceId = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(p_VidPnSourceId, (const volatile void *)(DeviceFromName + 248), 4uLL);
  }
  else
  {
    v3 = -1073741811;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v3;
}
