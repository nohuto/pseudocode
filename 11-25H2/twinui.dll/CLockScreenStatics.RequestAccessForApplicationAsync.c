/*
 * XREFs of ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CLockScreenStatics::RequestAccessForApplicationAsync(__int64 a1, HSTRING a2, __int64 *a3)
{
  unsigned __int16 **v5; // rdx
  const unsigned __int16 *StringRawBuffer; // rsi
  void **v7; // r8
  int CallingProcessPackageFamilyName; // ebx
  __int64 v9; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddInvoked_Start,
      (__int64)a3,
      1u,
      &v12);
  }
  *a3 = 0LL;
  if ( a2 && (StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    v12.Ptr = 0LL;
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((PWSTR *)&v12, v5, v7);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      pv = 0LL;
      CallingProcessPackageFamilyName = GenerateAppUserModelId(
                                          (const unsigned __int16 *)v12.Ptr,
                                          StringRawBuffer,
                                          (unsigned __int16 **)&pv);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = CLockScreenStatics::_RequestAccessAsync(v9, (unsigned __int16 **)pv, a3);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree((LPVOID)v12.Ptr);
    }
  }
  else
  {
    CallingProcessPackageFamilyName = -2147024809;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddInvoked_Stop,
      (unsigned int)CallingProcessPackageFamilyName);
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
