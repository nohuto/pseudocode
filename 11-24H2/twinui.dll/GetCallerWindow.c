/*
 * XREFs of ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 * Callees:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 */

__int64 __fastcall GetCallerWindow(HWND *a1, unsigned __int16 **a2)
{
  HWND *v3; // rdx
  int IsCallingProcessForeground; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0;
  IsCallingProcessForeground = CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(
                                 (CallerIdentity::ApiPolicyChecker *)&v6,
                                 a2);
  if ( IsCallingProcessForeground >= 0 )
  {
    if ( v6 )
    {
      return (unsigned int)CallerIdentity::GetCoreWindowHandleForCallingThread((CallerIdentity *)a1, v3);
    }
    else
    {
      IsCallingProcessForeground = -2147024891;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2919u);
    }
  }
  return (unsigned int)IsCallingProcessForeground;
}
