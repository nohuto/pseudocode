/*
 * XREFs of ?RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180260960
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180076810 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802611B0 (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 */

__int64 __fastcall CLockScreenStatics::RequestAccessAsync(__int64 a1, unsigned __int16 **a2, __int64 a3)
{
  __int64 v4; // rcx
  int CallingProcessAppId; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddInvoked_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  *a2 = 0LL;
  pv[0] = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_RequestAccessAsync(v4, pv[0], a2);
    CoTaskMemFree(pv[0]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&LockScreen_AddInvoked_Stop,
      (unsigned int)CallingProcessAppId);
  return (unsigned int)CallingProcessAppId;
}
