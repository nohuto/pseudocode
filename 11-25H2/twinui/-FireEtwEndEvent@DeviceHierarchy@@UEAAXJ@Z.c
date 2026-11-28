/*
 * XREFs of ?FireEtwEndEvent@DeviceHierarchy@@UEAAXJ@Z @ 0x1803B1A60
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

void __fastcall DeviceHierarchy::FireEtwEndEvent(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectCharm_DisplayHierarchyUI_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
}
